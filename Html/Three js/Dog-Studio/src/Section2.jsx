import './App.css'
 
class Titles{
  constructor(date, event,bgimg,id,bgcolor) {
    this.date = date
    this.event = event
    this.bgimg = bgimg
    this.id = id
    this.bgcolor = bgcolor
  }
}
const titles = [
  new Titles("2020-ONGOING","Tomorrowland","/background/tommorowland.png","Tomorrowland","rgb(4, 7, 24)"),
  new Titles("2018-TODAY","Navy Pier","/background/navy-pier.png","Navy Pier","rgb(4,7,24)"),
  new Titles("2015-Today","MSI Chicago","/background/msi-chicago.png","MSI Chicago","rgb(4,7,24)"),
  new Titles("2016","This Was Louise's Phone","/background/phone.png","Phone","rgb(4,7,24)"),
  new Titles("2012-Today","KIKK Festival 2018","/background/kikk.png","Kikk","#0f2b8eb2"),
  new Titles("2017","The Kenedy Center","/background/kennedy.png","Keneddy","rgb(4,7,24)"),
  new Titles("2016-ONGOING","Royal Opera Of Wallonia","/background/opera.png","Opera","#ac0909d4"),
]

const Section_2 = ({ hoveredTitleId, onTitleHover }) => {
  return (
    
    <section id="Section-2">
      <div
        className="images"
        aria-hidden="true"
        style={{
          "--hover-color":
            titles.find((item) => item.id === hoveredTitleId)?.bgcolor ?? "transparent",
        }}
      >
         {titles.map((item) => (
          <img  
          key={item.id}
          className={hoveredTitleId === item.id ? "active" : ""}
           src={item.bgimg} 
           alt="" />
        ))}
      </div>
      <div className="titles" >
        {titles.map((item) => (
          <div className="title-card"
                key={item.id}
                onMouseEnter={() => onTitleHover(item.id)}
                onMouseLeave={() => onTitleHover(null)}
                >
                  <small>{item.date}</small>
                  <h1>{item.event}</h1>
             </div>
        ))}
      </div>
    </section>
  )
}
export default Section_2