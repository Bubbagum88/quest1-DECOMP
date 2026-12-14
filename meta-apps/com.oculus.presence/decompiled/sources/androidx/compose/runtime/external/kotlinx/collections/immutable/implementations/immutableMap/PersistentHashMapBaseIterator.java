package androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableMap;

import X.AnonymousClass000;
import X.C02000zV;
import java.util.Iterator;
import java.util.NoSuchElementException;
import kotlin.jvm.internal.markers.KMappedMarker;

/* loaded from: classes2.dex */
public abstract class PersistentHashMapBaseIterator implements Iterator, KMappedMarker {
    public boolean hasNext;
    public final TrieNodeBaseIterator[] path;
    public int pathLastIndex;

    public PersistentHashMapBaseIterator(TrieNode trieNode, TrieNodeBaseIterator[] trieNodeBaseIteratorArr) {
        C02000zV.A1M(trieNode, 1, trieNodeBaseIteratorArr);
        this.path = trieNodeBaseIteratorArr;
        this.hasNext = true;
        trieNodeBaseIteratorArr[0].reset(trieNode.buffer, Integer.bitCount(trieNode.dataMap) << 1);
        this.pathLastIndex = 0;
        ensureNextEntryIsReady();
    }

    public static /* synthetic */ void getHasNext$annotations() {
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x002f  */
    /* JADX WARN: Removed duplicated region for block: B:16:0x0038 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void ensureNextEntryIsReady() {
        /*
            r5 = this;
            androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableMap.TrieNodeBaseIterator[] r0 = r5.path
            int r4 = r5.pathLastIndex
            r0 = r0[r4]
            boolean r0 = r0.hasNextKey()
            if (r0 == 0) goto Ld
            return
        Ld:
            r3 = 0
            r2 = -1
            if (r2 >= r4) goto L46
            int r0 = r5.moveToNextNodeWithData(r4)
            if (r0 != r2) goto L28
            androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableMap.TrieNodeBaseIterator[] r0 = r5.path
            r1 = r0[r4]
            boolean r0 = r1.hasNextNode()
            if (r0 == 0) goto L2d
            r1.moveToNextNode()
            int r0 = r5.moveToNextNodeWithData(r4)
        L28:
            if (r0 == r2) goto L2d
            r5.pathLastIndex = r0
            return
        L2d:
            if (r4 <= 0) goto L38
            androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableMap.TrieNodeBaseIterator[] r1 = r5.path
            int r0 = r4 + (-1)
            r0 = r1[r0]
            r0.moveToNextNode()
        L38:
            androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableMap.TrieNodeBaseIterator[] r0 = r5.path
            r1 = r0[r4]
            androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableMap.TrieNode r0 = androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableMap.TrieNode.EMPTY
            java.lang.Object[] r0 = r0.buffer
            r1.reset(r0, r3)
            int r4 = r4 + (-1)
            goto Ld
        L46:
            r5.hasNext = r3
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableMap.PersistentHashMapBaseIterator.ensureNextEntryIsReady():void");
    }

    private final int moveToNextNodeWithData(int i) {
        TrieNodeBaseIterator trieNodeBaseIterator;
        Object[] objArr;
        int bitCount;
        TrieNodeBaseIterator[] trieNodeBaseIteratorArr = this.path;
        TrieNodeBaseIterator trieNodeBaseIterator2 = trieNodeBaseIteratorArr[i];
        if (trieNodeBaseIterator2.hasNextKey()) {
            return i;
        }
        if (!trieNodeBaseIterator2.hasNextNode()) {
            return -1;
        }
        TrieNode currentNode = trieNodeBaseIterator2.currentNode();
        if (i == 6) {
            trieNodeBaseIterator = trieNodeBaseIteratorArr[7];
            objArr = currentNode.buffer;
            bitCount = objArr.length;
        } else {
            trieNodeBaseIterator = trieNodeBaseIteratorArr[i + 1];
            objArr = currentNode.buffer;
            bitCount = Integer.bitCount(currentNode.dataMap) << 1;
        }
        trieNodeBaseIterator.reset(objArr, bitCount);
        return moveToNextNodeWithData(i + 1);
    }

    public final TrieNodeBaseIterator[] getPath() {
        return this.path;
    }

    public final int getPathLastIndex() {
        return this.pathLastIndex;
    }

    @Override // java.util.Iterator
    public boolean hasNext() {
        return this.hasNext;
    }

    private final void checkHasNext() {
        if (!hasNext()) {
            throw new NoSuchElementException();
        }
    }

    public final Object currentKey() {
        checkHasNext();
        TrieNodeBaseIterator trieNodeBaseIterator = this.path[this.pathLastIndex];
        return trieNodeBaseIterator.buffer[trieNodeBaseIterator.index];
    }

    @Override // java.util.Iterator
    public Object next() {
        checkHasNext();
        Object next = this.path[this.pathLastIndex].next();
        ensureNextEntryIsReady();
        return next;
    }

    @Override // java.util.Iterator
    public void remove() {
        throw AnonymousClass000.A0p();
    }

    public final void setPathLastIndex(int i) {
        this.pathLastIndex = i;
    }
}
