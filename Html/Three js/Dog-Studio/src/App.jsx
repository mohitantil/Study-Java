import React, { useState } from "react";
import './App.css'
import Dog from './Components/DOG';
import Section_1 from './Section1'
import { Canvas } from "@react-three/fiber";
import Section_2 from "./Section2";
import Section_3 from "./Section3";
import Section_4 from "./Section4";
function App() {
  const [hoveredTitleId, setHoveredTitleId] = useState(null);

  return (
    <>
      <main>
        <Canvas id = 'canvas-elem' style={{
          height: "100vh", width: "100vw",
          position: "fixed",
          top: 0, left: 0, zIndex: 1,
          pointerEvents: "none",
          
     }}>
      <Dog hoveredTitleId={hoveredTitleId}/>
        </Canvas>
        <Section_1/>
        <Section_2 hoveredTitleId={hoveredTitleId} onTitleHover={setHoveredTitleId}/>
        <Section_3/>
        <Section_4/>
      </main>
      </>
  )
}

export default App
