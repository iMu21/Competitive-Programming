func floodFill(image [][]int, sr int, sc int, color int) [][]int {
    var original  int = image[sr][sc]

    if original == color{
        return image
    }

    image[sr][sc] = color
    
    if sr-1>=0 && image[sr-1][sc] == original{
        image = floodFill(image,sr-1,sc,color)
    }
    if sr+1<len(image) && image[sr+1][sc] == original{
        image = floodFill(image,sr+1,sc,color)
    }
    if sc-1>=0 && image[sr][sc-1] == original{
        image = floodFill(image,sr,sc-1,color)
    }
    if sc+1<len(image[0]) && image[sr][sc+1] == original{
        image = floodFill(image,sr,sc+1,color)
    }

    return image
}
