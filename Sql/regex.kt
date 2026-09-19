fun main(){
    var str:String = "Hell@348943o Wor(()&55ld"
    var result = str.replace("[^A-Za-z]","")
    println(result)
}