import React from "react";
import './App.css'
import Dog from './Components/DOG';
import Section_1 from './Section1'
import { Canvas } from "@react-three/fiber";
import Section_2 from "./Section2";
import Section_3 from "./Section3";

function App() {
 

  return (
    <>
      <main>
        <Canvas style={{
          height: "100vh", width: "100vw",
          position: "fixed",
          top: 0, left: 0, zIndex: 1,
          backgroundImage: "url(/background/background-m.png)",
          backgroundSize: "cover",
          backgroundRepeat:"no-repeat"
     }}>
      <Dog/>
        </Canvas>
        <Section_1/>
        <Section_2 />
        <Section_3/>
      </main>
      </>
  )
}

export default App
