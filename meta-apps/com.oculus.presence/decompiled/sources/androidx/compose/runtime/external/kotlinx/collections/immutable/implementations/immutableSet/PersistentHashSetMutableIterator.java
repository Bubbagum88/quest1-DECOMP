package androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C02010zW;
import java.util.ConcurrentModificationException;
import java.util.Iterator;
import kotlin.collections.ArraysKt___ArraysKt;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.TypeIntrinsics;
import kotlin.jvm.internal.markers.KMutableIterator;

/* loaded from: classes2.dex */
public final class PersistentHashSetMutableIterator extends PersistentHashSetIterator implements Iterator, KMutableIterator {
    public final PersistentHashSetBuilder builder;
    public int expectedModCount;
    public Object lastIteratedElement;
    public boolean nextWasInvoked;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public PersistentHashSetMutableIterator(PersistentHashSetBuilder persistentHashSetBuilder) {
        super(persistentHashSetBuilder.node);
        Intrinsics.A03(persistentHashSetBuilder, 1);
        this.builder = persistentHashSetBuilder;
        this.expectedModCount = persistentHashSetBuilder.modCount;
    }

    private final void checkForComodification() {
        if (this.builder.modCount != this.expectedModCount) {
            throw new ConcurrentModificationException();
        }
    }

    private final void checkNextWasInvoked() {
        if (!this.nextWasInvoked) {
            throw new IllegalStateException();
        }
    }

    private final boolean isCollision(TrieNode trieNode) {
        return AnonymousClass000.A1T(trieNode.bitmap);
    }

    private final void resetPath(int i, TrieNode trieNode, Object obj, int i2) {
        if (trieNode.bitmap == 0) {
            C02010zW.A03(this, i2).reset(trieNode.buffer, ArraysKt___ArraysKt.indexOf(trieNode.buffer, obj));
        } else {
            int indexOfCellAt$runtime_release = trieNode.indexOfCellAt$runtime_release(1 << ((i >> (i2 * 5)) & 31));
            C02010zW.A03(this, i2).reset(trieNode.buffer, indexOfCellAt$runtime_release);
            Object obj2 = trieNode.buffer[indexOfCellAt$runtime_release];
            if (obj2 instanceof TrieNode) {
                resetPath(i, (TrieNode) obj2, obj, i2 + 1);
                return;
            }
        }
        this.pathLastIndex = i2;
    }

    @Override // androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.PersistentHashSetIterator, java.util.Iterator
    public Object next() {
        checkForComodification();
        Object next = super.next();
        this.lastIteratedElement = next;
        this.nextWasInvoked = true;
        return next;
    }

    @Override // androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.PersistentHashSetIterator, java.util.Iterator
    public void remove() {
        checkNextWasInvoked();
        if (hasNext()) {
            Object currentElement = currentElement();
            PersistentHashSetBuilder persistentHashSetBuilder = this.builder;
            TypeIntrinsics.asMutableCollection(persistentHashSetBuilder).remove(this.lastIteratedElement);
            resetPath(AnonymousClass001.A08(currentElement), this.builder.node, currentElement, 0);
        } else {
            PersistentHashSetBuilder persistentHashSetBuilder2 = this.builder;
            TypeIntrinsics.asMutableCollection(persistentHashSetBuilder2).remove(this.lastIteratedElement);
        }
        this.lastIteratedElement = null;
        this.nextWasInvoked = false;
        this.expectedModCount = this.builder.modCount;
    }
}
