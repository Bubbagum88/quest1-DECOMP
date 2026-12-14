package androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet;

import X.AnonymousClass001;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class TrieNodeIterator {
    public Object[] buffer = TrieNode.EMPTY.buffer;
    public int index;

    public final void reset(Object[] objArr, int i) {
        Intrinsics.A03(objArr, 0);
        this.buffer = objArr;
        this.index = i;
    }

    public static /* synthetic */ void reset$default(TrieNodeIterator trieNodeIterator, Object[] objArr, int i, int i2, Object obj) {
        if ((i2 & 2) != 0) {
            i = 0;
        }
        trieNodeIterator.reset(objArr, i);
    }

    public final Object currentElement() {
        return this.buffer[this.index];
    }

    public final TrieNode currentNode() {
        Object obj = this.buffer[this.index];
        if (obj != null) {
            return (TrieNode) obj;
        }
        throw AnonymousClass001.A0l("null cannot be cast to non-null type androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.TrieNode<E of androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.TrieNodeIterator>");
    }

    public final boolean hasNextCell() {
        return AnonymousClass001.A1U(this.index, this.buffer.length);
    }

    public final void moveToNextCell() {
        this.index++;
    }

    public final Object nextElement() {
        Object[] objArr = this.buffer;
        int i = this.index;
        this.index = i + 1;
        return objArr[i];
    }

    public final boolean hasNextElement() {
        return hasNextCell() && !(this.buffer[this.index] instanceof TrieNode);
    }

    public final boolean hasNextNode() {
        return hasNextCell() && (this.buffer[this.index] instanceof TrieNode);
    }
}
