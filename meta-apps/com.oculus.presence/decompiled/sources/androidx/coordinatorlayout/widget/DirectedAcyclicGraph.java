package androidx.coordinatorlayout.widget;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import androidx.collection.SimpleArrayMap;
import androidx.core.util.Pools;
import java.util.AbstractCollection;
import java.util.AbstractList;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.List;

/* loaded from: classes.dex */
public final class DirectedAcyclicGraph {
    public final Pools.Pool mListPool = new Pools.SimplePool(10);
    public final SimpleArrayMap mGraph = new SimpleArrayMap();
    public final ArrayList mSortResult = AnonymousClass000.A0v();
    public final HashSet mSortTmpMarked = AnonymousClass002.A0w();

    private ArrayList getEmptyList() {
        ArrayList arrayList = (ArrayList) this.mListPool.acquire();
        return arrayList == null ? AnonymousClass000.A0v() : arrayList;
    }

    public void addEdge(Object obj, Object obj2) {
        if (!this.mGraph.containsKey(obj) || !this.mGraph.containsKey(obj2)) {
            throw AnonymousClass000.A0X("All nodes must be present in the graph before being added as an edge");
        }
        AbstractCollection abstractCollection = (AbstractCollection) this.mGraph.get(obj);
        if (abstractCollection == null) {
            abstractCollection = getEmptyList();
            this.mGraph.put(obj, abstractCollection);
        }
        abstractCollection.add(obj2);
    }

    public void addNode(Object obj) {
        if (this.mGraph.containsKey(obj)) {
            return;
        }
        this.mGraph.put(obj, null);
    }

    public void clear() {
        int size = this.mGraph.size();
        int i = 0;
        while (true) {
            SimpleArrayMap simpleArrayMap = this.mGraph;
            if (i >= size) {
                simpleArrayMap.clear();
                return;
            }
            ArrayList arrayList = (ArrayList) AnonymousClass001.A0m(simpleArrayMap, i);
            if (arrayList != null) {
                poolList(arrayList);
            }
            i++;
        }
    }

    public boolean contains(Object obj) {
        return this.mGraph.containsKey(obj);
    }

    public List getIncomingEdges(Object obj) {
        return (List) this.mGraph.get(obj);
    }

    public List getOutgoingEdges(Object obj) {
        int size = this.mGraph.size();
        ArrayList arrayList = null;
        for (int i = 0; i < size; i++) {
            AbstractCollection abstractCollection = (AbstractCollection) AnonymousClass001.A0m(this.mGraph, i);
            if (abstractCollection != null && abstractCollection.contains(obj)) {
                if (arrayList == null) {
                    arrayList = AnonymousClass000.A0v();
                }
                arrayList.add(this.mGraph.mArray[i << 1]);
            }
        }
        return arrayList;
    }

    public ArrayList getSortedList() {
        this.mSortResult.clear();
        this.mSortTmpMarked.clear();
        int size = this.mGraph.size();
        for (int i = 0; i < size; i++) {
            dfs(this.mGraph.mArray[i << 1], this.mSortResult, this.mSortTmpMarked);
        }
        return this.mSortResult;
    }

    public boolean hasOutgoingEdges(Object obj) {
        int size = this.mGraph.size();
        for (int i = 0; i < size; i++) {
            AbstractCollection abstractCollection = (AbstractCollection) AnonymousClass001.A0m(this.mGraph, i);
            if (abstractCollection != null && abstractCollection.contains(obj)) {
                return true;
            }
        }
        return false;
    }

    public int size() {
        return this.mGraph.size();
    }

    private void dfs(Object obj, ArrayList arrayList, HashSet hashSet) {
        if (arrayList.contains(obj)) {
            return;
        }
        if (hashSet.contains(obj)) {
            throw AnonymousClass003.A0P("This graph contains cyclic dependencies");
        }
        hashSet.add(obj);
        AbstractList abstractList = (AbstractList) this.mGraph.get(obj);
        if (abstractList != null) {
            int size = abstractList.size();
            for (int i = 0; i < size; i++) {
                dfs(abstractList.get(i), arrayList, hashSet);
            }
        }
        hashSet.remove(obj);
        arrayList.add(obj);
    }

    private void poolList(ArrayList arrayList) {
        arrayList.clear();
        this.mListPool.release(arrayList);
    }
}
