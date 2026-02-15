func eventualSafeNodes(graph [][]int) []int {
    totalNodes := len(graph)
    reverseGraph := make([][]int, totalNodes)
    indegree := make([]int, totalNodes)

    for node:=0;node<totalNodes;node++{
        for _,connectedNode := range graph[node]{
            reverseGraph[connectedNode] = append(reverseGraph[connectedNode],node)
            indegree[node]++
        }
    }

    queueOfTerminalNode := []int{}
    for node:=0;node<totalNodes;node++{
        if indegree[node] == 0 {
			queueOfTerminalNode = append(queueOfTerminalNode, node)
		}
    }

    safeNodes := []int{}
    for len(queueOfTerminalNode) > 0{
        node := queueOfTerminalNode[0]
        queueOfTerminalNode = queueOfTerminalNode[1:]
        safeNodes = append(safeNodes,node)

        for _,connectedNode := range reverseGraph[node]{
            indegree[connectedNode]--
            if indegree[connectedNode] == 0{
                queueOfTerminalNode = append(queueOfTerminalNode,connectedNode)
            }
        }
    }

    sort.Ints(safeNodes)
    return safeNodes
}