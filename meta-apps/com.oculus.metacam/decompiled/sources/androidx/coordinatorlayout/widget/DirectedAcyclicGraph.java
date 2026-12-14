package androidx.coordinatorlayout.widget;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import androidx.collection.SimpleArrayMap;
import androidx.core.util.Pools;
import java.util.ArrayList;
import java.util.HashSet;

@RestrictTo
/* loaded from: classes.dex */
public final class DirectedAcyclicGraph<T> {
    public final Pools.Pool<ArrayList<T>> mListPool = new Pools.SimplePool(10);
    public final SimpleArrayMap<T, ArrayList<T>> mGraph = new SimpleArrayMap<>();
    public final ArrayList<T> mSortResult = new ArrayList<>();
    public final HashSet<T> mSortTmpMarked = new HashSet<>();

    public void addEdge(@NonNull T t, @NonNull T t2) {
        SimpleArrayMap<T, ArrayList<T>> simpleArrayMap = this.mGraph;
        if (simpleArrayMap.containsKey(t) && simpleArrayMap.containsKey(t2)) {
            ArrayList<T> arrayList = simpleArrayMap.get(t);
            if (arrayList == null) {
                arrayList = (ArrayList) this.mListPool.acquire();
                if (arrayList == null) {
                    arrayList = new ArrayList<>();
                }
                simpleArrayMap.put(t, arrayList);
            }
            arrayList.add(t2);
            return;
        }
        throw new IllegalArgumentException("All nodes must be present in the graph before being added as an edge");
    }

    public void addNode(@NonNull T t) {
        SimpleArrayMap<T, ArrayList<T>> simpleArrayMap = this.mGraph;
        if (simpleArrayMap.containsKey(t)) {
            return;
        }
        simpleArrayMap.put(t, null);
    }

    public void clear() {
        SimpleArrayMap<T, ArrayList<T>> simpleArrayMap = this.mGraph;
        int size = simpleArrayMap.size();
        for (int i = 0; i < size; i++) {
            ArrayList arrayList = (ArrayList) simpleArrayMap.mArray[(i << 1) + 1];
            if (arrayList != null) {
                arrayList.clear();
                this.mListPool.release(arrayList);
            }
        }
        simpleArrayMap.clear();
    }

    public boolean contains(@NonNull T t) {
        return this.mGraph.containsKey(t);
    }

    private void dfs(T t, ArrayList<T> arrayList, HashSet<T> hashSet) {
        if (arrayList.contains(t)) {
            return;
        }
        if (!hashSet.contains(t)) {
            hashSet.add(t);
            ArrayList<T> arrayList2 = this.mGraph.get(t);
            if (arrayList2 != null) {
                int size = arrayList2.size();
                for (int i = 0; i < size; i++) {
                    dfs(arrayList2.get(i), arrayList, hashSet);
                }
            }
            hashSet.remove(t);
            arrayList.add(t);
            return;
        }
        throw new RuntimeException("This graph contains cyclic dependencies");
    }

    /* JADX WARN: Multi-variable type inference failed */
    @NonNull
    public ArrayList<T> getSortedList() {
        ArrayList<T> arrayList = this.mSortResult;
        arrayList.clear();
        HashSet<T> hashSet = this.mSortTmpMarked;
        hashSet.clear();
        SimpleArrayMap<T, ArrayList<T>> simpleArrayMap = this.mGraph;
        int size = simpleArrayMap.size();
        for (int i = 0; i < size; i++) {
            dfs(simpleArrayMap.mArray[i << 1], arrayList, hashSet);
        }
        return arrayList;
    }

    public boolean hasOutgoingEdges(@NonNull T t) {
        SimpleArrayMap<T, ArrayList<T>> simpleArrayMap = this.mGraph;
        int size = simpleArrayMap.size();
        for (int i = 0; i < size; i++) {
            ArrayList arrayList = (ArrayList) simpleArrayMap.mArray[(i << 1) + 1];
            if (arrayList != null && arrayList.contains(t)) {
                return true;
            }
        }
        return false;
    }
}
