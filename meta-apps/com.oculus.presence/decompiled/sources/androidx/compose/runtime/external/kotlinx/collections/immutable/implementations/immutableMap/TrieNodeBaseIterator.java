package androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableMap;

import X.AnonymousClass000;
import X.AnonymousClass001;
import java.util.Iterator;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.markers.KMappedMarker;

/* loaded from: classes2.dex */
public abstract class TrieNodeBaseIterator implements Iterator, KMappedMarker {
    public Object[] buffer = TrieNode.EMPTY.buffer;
    public int dataSize;
    public int index;

    public final boolean hasNextNode() {
        return this.index < this.buffer.length;
    }

    public final void reset(Object[] objArr, int i) {
        Intrinsics.A03(objArr, 0);
        reset(objArr, i, 0);
    }

    public final Object currentKey() {
        return this.buffer[this.index];
    }

    public final TrieNode currentNode() {
        Object obj = this.buffer[this.index];
        if (obj != null) {
            return (TrieNode) obj;
        }
        throw AnonymousClass001.A0l("null cannot be cast to non-null type androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableMap.TrieNode<K of androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableMap.TrieNodeBaseIterator, V of androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableMap.TrieNodeBaseIterator>");
    }

    public final Object[] getBuffer() {
        return this.buffer;
    }

    public final int getIndex() {
        return this.index;
    }

    public final boolean hasNextKey() {
        return AnonymousClass001.A1U(this.index, this.dataSize);
    }

    public final void moveToNextKey() {
        this.index += 2;
    }

    public final void moveToNextNode() {
        this.index++;
    }

    @Override // java.util.Iterator
    public boolean hasNext() {
        return hasNextKey();
    }

    @Override // java.util.Iterator
    public void remove() {
        throw AnonymousClass000.A0p();
    }

    public final void setIndex(int i) {
        this.index = i;
    }

    public final void reset(Object[] objArr, int i, int i2) {
        Intrinsics.A03(objArr, 0);
        this.buffer = objArr;
        this.dataSize = i;
        this.index = i2;
    }
}
