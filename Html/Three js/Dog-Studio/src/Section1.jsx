import './App.css'

const Section_1 = () => {
  return (
    <section id="Section-1">
      <nav>
        <div className="nav-elem">
          <img src="/mohit-presents.svg" alt="Mohit Presents" width="200" />
        </div>
        <div className="nav-elem">
          <i className="ri-arrow-drop-right-line"></i>My Website
        </div>
        <div className="nav-elem"><i className="ri-menu-3-line"></i></div>
      </nav>
      <div className="MiddleDivision">
        <div className="left">
          <h1>I <br />Made<br />A Good<br /> Shit</h1>
        </div>
        <div className="right"></div>
      </div>
      <div className="BottomDivision">
        <div className="left"> </div>
        <div className="right">
          <p>
            This Website is a project,<br />
            I have built to learn THREE.js,Gsap and<br/>
            working with CSS.
            <p>
              My goal is to deliver amazing experiences that make<br/>
              people talk, and build strategic value for brands, tech,<br/>
              entertainment, arts & culture.
            </p>
          </p>
          
        </div>
      </div>
      <div className='first-line'></div>
       <div className='Second-line'></div>
    </section>
  )
}
export default Section_1