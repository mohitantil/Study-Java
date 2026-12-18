import React,{useEffect,useRef} from "react";
import * as THREE from "three";
import { OrbitControls,useGLTF,useTexture,useAnimations } from "@react-three/drei";
import { useThree } from "@react-three/fiber";
import { normalMap } from "three/tsl";
import gsap from "gsap";
import { useGSAP } from "@gsap/react";
import { ScrollTrigger } from "gsap/ScrollTrigger";

//tutorial : https://www.youtube.com/watch?v=qrrIbNmBWVI  3:46:57

  gsap.registerPlugin(useGSAP)
  gsap.registerPlugin(ScrollTrigger)
const Dog = () => {

    useThree(({scene,camera,gl})=>{
      camera.position.z = 0.55//setting camera position for the model
      gl.toneMapping = THREE.ReinhardToneMapping//For setting tone of colors 
      gl.outputColorSpace = THREE.SRGBColorSpace//type of colors
    })
  const model = useGLTF("/Models/dog.drc.glb")//loading the model

  //setting the animation on the model , we have recieved it in the .glb file we downloaded
  const { actions }=useAnimations(model.animations, model.scene)
  useEffect(() => {//using the animation effect
    actions["Take 001"].play()
  },[actions])
  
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

    //Dog material
    const dogMaterial = new THREE.MeshMatcapMaterial({//using capMaterial type of Mesh
        normalMap: dogNormalMap,
        matcap: dogSampleMatCap//adding the mat cap type texture 
    })
    //Branches material
    const branchesMaterial = new THREE.MeshMatcapMaterial({
    normalMap: branchesNormalMap,
    map: branchesDifusse
    })
    //selecting the components to apply the texture
    model.scene.traverse((child)=>{//tarversed over all items
        //we need to filter out the components of the dog model
        //from all the components in .glb file
        if(child.name.includes("DOG")){//mapped on the basis of names of the model components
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
        endTrigger: "#Section-3",
        start: "top top",
        end: "bottom bottom",
        scrub:true
      }
    })
    tl
      .to(doggyModel.current.scene.position, {
      z: "-=0.62",
      y: "+=0.1"
    },"First-roation")
    .to(doggyModel.current.scene.rotation, {
      x :`+= ${Math.PI/14}`  
    },"Second-roation")
      .to(doggyModel.current.scene.rotation, {
        y:`-=${Math.PI}`
      },"Third-rotation")
      .to(doggyModel.current.scene.position, {
        z: "+=0.5",
        y: "-=0.05",
        x: "-=0.5"
      },"Third-rotation")
  },[])
    return(
         <>
            <primitive object={model.scene} position ={[0.2,-0.55,0]} rotation={[0,Math.PI/4,0]}/>
            <directionalLight color ={0xFFFFFF} position = {[0,5,5]} intensity={10}/>
 
         </>
    )
}
export default Dog
