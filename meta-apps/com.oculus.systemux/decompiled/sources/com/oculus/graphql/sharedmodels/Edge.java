package com.oculus.graphql.sharedmodels;

import java.util.List;

/* loaded from: classes.dex */
public class Edge<T> {
    public List<Node<T>> nodes;

    public List<Node<T>> getNodes() {
        return this.nodes;
    }

    public static class Node<T> {
        public T node;

        public T getNode() {
            return this.node;
        }
    }
}
