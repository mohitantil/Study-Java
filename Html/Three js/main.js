import * as THREE from 'three';

const scene = new THREE.Scene();
const camera = new THREE.PerspectiveCamera( 75, innerWidth / innerHeight, 0.1, 1000 );

scene.add(camera);
camera.position.set(1.5,-1,3)
 


/**
 * Mesh = shape + material
 */
const cubeGeometry = new THREE.BoxGeometry(1,1,1);
const cubeMaterial = new THREE.MeshBasicMaterial({
    color:0x00FF00
})
const cube = new THREE.Mesh(cubeGeometry,cubeMaterial)
scene.add(cube)

/**
 * Lighting the scene
 */
const directionLight = new THREE.DirectionalLight(0xFFFFFF,10)

scene.add(directionLight)
directionLight.position.z = 2
directionLight.position.y = 8

/**
 * Renderer : to render the scene
 */
const renderer = new THREE.WebGLRenderer()
renderer.setSize(innerWidth,innerHeight)
document.body.appendChild(renderer.domElement)

function animate(){
    cube.rotation.x +=0.1
    cube.rotation.y +=0.1
    renderer.render(scene,camera)  
}
renderer.setAnimationLoop(animate)
