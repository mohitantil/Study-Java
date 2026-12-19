import React, { useEffect, useRef } from "react";
import * as THREE from "three";
import { useGLTF, useTexture, useAnimations } from "@react-three/drei";
import { useThree } from "@react-three/fiber";

import gsap from "gsap";
import { useGSAP } from "@gsap/react";
import { ScrollTrigger } from "gsap/ScrollTrigger";


gsap.registerPlugin(useGSAP)
gsap.registerPlugin(ScrollTrigger)
const Dog = ({ hoveredTitleId }) => {

  useThree(({ scene, camera, gl, size }) => {
    camera.position.z = size.width < 768 ? 1.15 : 0.55//setting camera position for the model
    gl.toneMapping = THREE.ReinhardToneMapping//For setting tone of colors 
    gl.outputColorSpace = THREE.SRGBColorSpace//type of colors
  })
  const model = useGLTF("/Models/dog.drc.glb")//loading the model

  //setting the animation on the model , we have recieved it in the .glb file we downloaded
  const { actions } = useAnimations(model.animations, model.scene)
  useEffect(() => {//using the animation effect
    actions["Take 001"].play()
  }, [actions])

  /*Old code :
  const textures = useTexture({
    normalMap: "/Models/dog_normals.jpg",
    sampleMatCap: "/Mat_cap/mat-2.png"}
  )//loading the textures image

  //applying the texture to the dog model :
textures.normalMap.flipY = false//fliping to adjust the textures
textures.sampleMatCap.colorSpace = THREE.SRGBColorSpace//for setting color type of textures we applied.
*/
  /**New code : for dog model*/
  const [dogNormalMap, dogSampleMatCap] = (useTexture(["/Models/dog_normals.jpg", "/Mat_cap/mat-2.png",])
  )
    .map(texture => {
      texture.flipY = false
      texture.colorSpace = THREE.SRGBColorSpace
      return texture
    })
  //for branches model 
  const [branchesNormalMap, branchesDifusse] = (useTexture(["/Branches/branches_normals.jpg", "/Branches/branches_diffuse.jpg"])
  )
    .map(texture => {
      texture.flipY = true
      texture.colorSpace = THREE.SRGBColorSpace
      return texture
    })
  //loading all the materials textures
  const [mat1, mat2, mat3, mat4, mat5, mat6, mat7, mat8, mat9, mat10,
    mat11, mat12, mat13, mat14, mat15, mat16, mat17, mat18, mat19, mat20
  ] = (useTexture(["/Mat_cap/mat-1.png", "/Mat_cap/mat-2.png", "/Mat_cap/mat-3.png", "/Mat_cap/mat-4.png", "/Mat_cap/mat-5.png", "/Mat_cap/mat-6.png", "/Mat_cap/mat-7.png", "/Mat_cap/mat-8.png", "/Mat_cap/mat-9.png", "/Mat_cap/mat-10.png", "/Mat_cap/mat-11.png", "/Mat_cap/mat-12.png", "/Mat_cap/mat-13.png", "/Mat_cap/mat-14.png", "/Mat_cap/mat-15.png", "/Mat_cap/mat-16.png", "/Mat_cap/mat-17.png", "/Mat_cap/mat-18.png", "/Mat_cap/mat-19.png", "/Mat_cap/mat-20.png"])).map(texture => {
    texture.colorSpace = THREE.SRGBColorSpace
    return texture
  })
  //creating refrence 
  const refrenceMaterial = useRef({
    uMatcap1: { value: mat19 },
    uMatcap2: { value: dogSampleMatCap },
    uProgress: { value: 1.0 },
    uBranchUseMatcap1: { value: 0.0 },
    uBranchUseMatcap2: { value: 0.0 }

  })
  const matcapByTitleId = {
    Tomorrowland: mat19,
    "Navy Pier": mat8,
    "MSI Chicago": mat9,
    Phone: mat12,
    Kikk: mat10,
    Keneddy: mat8,
    Opera: mat13,
  }
  const isHovered = Boolean(matcapByTitleId[hoveredTitleId])
  const targetMatcap =
    matcapByTitleId[hoveredTitleId] ?? dogSampleMatCap

  useEffect(() => {
    const uniforms = refrenceMaterial.current
    gsap.killTweensOf(uniforms.uProgress)
    uniforms.uMatcap1.value = targetMatcap
    uniforms.uBranchUseMatcap1.value = isHovered ? 1.0 : 0.0

    const tween = gsap.to(uniforms.uProgress, {
      value: 0.0,
      duration: 0.3,
      onComplete: () => {
        uniforms.uMatcap2.value = uniforms.uMatcap1.value
        uniforms.uBranchUseMatcap2.value = uniforms.uBranchUseMatcap1.value
        uniforms.uProgress.value = 1.0
      },
    })

    return () => tween.kill()
  }, [targetMatcap, isHovered])
  //Dog material
  const dogMaterial = new THREE.MeshMatcapMaterial({
    normalMap: dogNormalMap,
    matcap: dogSampleMatCap
  })
  //Branches material
  const branchesMaterial = new THREE.MeshMatcapMaterial({
    normalMap: branchesNormalMap,
    map: branchesDifusse
  })
  //function for shaders:
  function onBeforeCompile(shader) {
    shader.uniforms.uMatcapTexture1 = refrenceMaterial.current.uMatcap1
    shader.uniforms.uMatcapTexture2 = refrenceMaterial.current.uMatcap2
    shader.uniforms.uProgress = refrenceMaterial.current.uProgress

    // Store reference to shader uniforms for GSAP animation

    shader.fragmentShader = shader.fragmentShader.replace(
      "void main() {",
      `
        uniform sampler2D uMatcapTexture1;
        uniform sampler2D uMatcapTexture2;
        uniform float uProgress;
         
      void main() {
        `
    )

    shader.fragmentShader = shader.fragmentShader.replace(
      "vec4 matcapColor = texture2D( matcap, uv );",
      `
          vec4 matcapColor1 = texture2D( uMatcapTexture1, uv );
          vec4 matcapColor2 = texture2D( uMatcapTexture2, uv );
          float transitionFactor  = 0.2;
          
          float progress = smoothstep(uProgress - transitionFactor,uProgress, (vViewPosition.x+vViewPosition.y)*0.5 + 0.5);

          vec4 matcapColor = mix(matcapColor2, matcapColor1, progress );
        `
    )
  }

  dogMaterial.onBeforeCompile = onBeforeCompile
  function onBranchesBeforeCompile(shader) {
    shader.uniforms.uMatcapTexture1 = refrenceMaterial.current.uMatcap1
    shader.uniforms.uMatcapTexture2 = refrenceMaterial.current.uMatcap2
    shader.uniforms.uProgress = refrenceMaterial.current.uProgress
    shader.uniforms.uBranchUseMatcap1 = refrenceMaterial.current.uBranchUseMatcap1
    shader.uniforms.uBranchUseMatcap2 = refrenceMaterial.current.uBranchUseMatcap2

    shader.fragmentShader = shader.fragmentShader.replace(
      "void main() {",
      `
      uniform sampler2D uMatcapTexture1;
      uniform sampler2D uMatcapTexture2;
      uniform float uProgress;
      uniform float uBranchUseMatcap1;
      uniform float uBranchUseMatcap2;
    void main() {
    `
    )

    shader.fragmentShader = shader.fragmentShader.replace(
      "vec3 outgoingLight = diffuseColor.rgb * matcapColor.rgb;",
      `
      vec3 defaultBranchColor = diffuseColor.rgb * matcapColor.rgb;
      vec3 branchMatcap1 = texture2D( uMatcapTexture1, uv ).rgb;
      vec3 branchMatcap2 = texture2D( uMatcapTexture2, uv ).rgb;
      vec3 branchColor1 = mix( defaultBranchColor, branchMatcap1, uBranchUseMatcap1 );
      vec3 branchColor2 = mix( defaultBranchColor, branchMatcap2, uBranchUseMatcap2 );
      float transitionFactor = 0.2;

      float progress = smoothstep( uProgress - transitionFactor, uProgress, ( vViewPosition.x + vViewPosition.y ) * 0.5 + 0.5 );

      vec3 outgoingLight = mix( branchColor2, branchColor1, progress );
    `
    )
  }
  branchesMaterial.onBeforeCompile = onBranchesBeforeCompile

  //selecting the components to apply the texture
  model.scene.traverse((child) => {//tarversed over all items
    //we need to filter out the components of the dog model
    //from all the components in .glb file
    if (child.name.includes("DOG")) {//mapped on the basis of names of the model components
      child.material = dogMaterial
    } else {
      child.material = branchesMaterial
    }
  })
  const doggyModel = useRef(model)
  useGSAP(() => {
    const tl = gsap.timeline({
      scrollTrigger: {
        trigger: "#Section-1",
        endTrigger: "#Section-4",
        start: "top top",
        end: "bottom bottom",
        scrub: true
      }
    })
    tl
      .to(doggyModel.current.scene.position, {
        z: "-=0.62",
        y: "+=0.1"
      }, "First-roation")
      .to(doggyModel.current.scene.rotation, {
        x: `+= ${Math.PI / 14}`
      }, "Second-roation")
      .to(doggyModel.current.scene.rotation, {
        y: `-=${Math.PI}`
      }, "Third-rotation")
      .to(doggyModel.current.scene.position, {
        z: "+=0.5",
        y: "-=0.05",
        x: "-=0.5"
      }, "Third-rotation")
  }, [])
  return (
    <>
      <primitive object={model.scene} position={[0.2, -0.55, 0]} rotation={[0, Math.PI / 4, 0]} />
      <directionalLight color={0xFFFFFF} position={[0, 5, 5]} intensity={10} />

    </>
  )
}
export default Dog
