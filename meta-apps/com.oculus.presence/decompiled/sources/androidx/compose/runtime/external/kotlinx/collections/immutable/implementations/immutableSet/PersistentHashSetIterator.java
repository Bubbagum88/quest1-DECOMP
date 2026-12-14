package androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet;

import X.AnonymousClass000;
import X.C02010zW;
import java.util.Iterator;
import java.util.List;
import java.util.NoSuchElementException;
import kotlin.collections.CollectionsKt__CollectionsKt;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.markers.KMappedMarker;

/* loaded from: classes2.dex */
public class PersistentHashSetIterator implements Iterator, KMappedMarker {
    public boolean hasNext;
    public final List path;
    public int pathLastIndex;

    public PersistentHashSetIterator(TrieNode trieNode) {
        Intrinsics.A03(trieNode, 1);
        List mutableListOf = CollectionsKt__CollectionsKt.mutableListOf(new TrieNodeIterator());
        this.path = mutableListOf;
        this.hasNext = true;
        ((TrieNodeIterator) mutableListOf.get(0)).reset(trieNode.buffer, 0);
        this.pathLastIndex = 0;
        ensureNextElementIsReady();
    }

    public static /* synthetic */ void getHasNext$annotations() {
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0038  */
    /* JADX WARN: Removed duplicated region for block: B:15:0x0045 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void ensureNextElementIsReady() {
        /*
            r4 = this;
            java.util.List r1 = r4.path
            int r0 = r4.pathLastIndex
            java.lang.Object r0 = r1.get(r0)
            androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.TrieNodeIterator r0 = (androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.TrieNodeIterator) r0
            boolean r0 = r0.hasNextElement()
            if (r0 != 0) goto L35
            int r3 = r4.pathLastIndex
        L12:
            r2 = 0
            r1 = -1
            if (r1 >= r3) goto L53
            int r0 = r4.moveToNextNodeWithData(r3)
            if (r0 != r1) goto L31
            androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.TrieNodeIterator r0 = X.C02010zW.A03(r4, r3)
            boolean r0 = r0.hasNextCell()
            if (r0 == 0) goto L36
            androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.TrieNodeIterator r0 = X.C02010zW.A03(r4, r3)
            r0.moveToNextCell()
            int r0 = r4.moveToNextNodeWithData(r3)
        L31:
            if (r0 == r1) goto L36
            r4.pathLastIndex = r0
        L35:
            return
        L36:
            if (r3 <= 0) goto L45
            java.util.List r1 = r4.path
            int r0 = r3 + (-1)
            java.lang.Object r0 = r1.get(r0)
            androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.TrieNodeIterator r0 = (androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.TrieNodeIterator) r0
            r0.moveToNextCell()
        L45:
            androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.TrieNodeIterator r1 = X.C02010zW.A03(r4, r3)
            androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.TrieNode r0 = androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.TrieNode.EMPTY
            java.lang.Object[] r0 = r0.buffer
            r1.reset(r0, r2)
            int r3 = r3 + (-1)
            goto L12
        L53:
            r4.hasNext = r2
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.PersistentHashSetIterator.ensureNextElementIsReady():void");
    }

    public final Object currentElement() {
        TrieNodeIterator trieNodeIterator = (TrieNodeIterator) this.path.get(this.pathLastIndex);
        return trieNodeIterator.buffer[trieNodeIterator.index];
    }

    public final List getPath() {
        return this.path;
    }

    public final int getPathLastIndex() {
        return this.pathLastIndex;
    }

    @Override // java.util.Iterator
    public boolean hasNext() {
        return this.hasNext;
    }

    @Override // java.util.Iterator
    public Object next() {
        if (!this.hasNext) {
            throw new NoSuchElementException();
        }
        Object nextElement = ((TrieNodeIterator) this.path.get(this.pathLastIndex)).nextElement();
        ensureNextElementIsReady();
        return nextElement;
    }

    private final int moveToNextNodeWithData(int i) {
        if (C02010zW.A03(this, i).hasNextElement()) {
            return i;
        }
        if (!C02010zW.A03(this, i).hasNextNode()) {
            return -1;
        }
        TrieNode currentNode = C02010zW.A03(this, i).currentNode();
        int i2 = i + 1;
        if (i2 == this.path.size()) {
            this.path.add(new TrieNodeIterator());
        }
        C02010zW.A03(this, i2).reset(currentNode.buffer, 0);
        return moveToNextNodeWithData(i2);
    }

    @Override // java.util.Iterator
    public void remove() {
        throw AnonymousClass000.A0p();
    }

    public final void setPathLastIndex(int i) {
        this.pathLastIndex = i;
    }
}
