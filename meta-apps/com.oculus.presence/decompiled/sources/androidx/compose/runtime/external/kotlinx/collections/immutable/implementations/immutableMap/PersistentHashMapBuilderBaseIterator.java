package androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableMap;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C02000zV;
import java.util.ConcurrentModificationException;
import java.util.Iterator;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.TypeIntrinsics;
import kotlin.jvm.internal.markers.KMutableIterator;

/* loaded from: classes2.dex */
public class PersistentHashMapBuilderBaseIterator extends PersistentHashMapBaseIterator implements Iterator, KMutableIterator {
    public final PersistentHashMapBuilder builder;
    public int expectedModCount;
    public Object lastIteratedKey;
    public boolean nextWasInvoked;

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

    private final void resetPath(int i, TrieNode trieNode, Object obj, int i2) {
        int i3 = i2 * 5;
        if (i3 > 30) {
            TrieNodeBaseIterator trieNodeBaseIterator = this.path[i2];
            Object[] objArr = trieNode.buffer;
            trieNodeBaseIterator.reset(objArr, objArr.length, 0);
            while (true) {
                TrieNodeBaseIterator trieNodeBaseIterator2 = this.path[i2];
                if (Intrinsics.areEqual(trieNodeBaseIterator2.buffer[trieNodeBaseIterator2.index], obj)) {
                    break;
                } else {
                    this.path[i2].moveToNextKey();
                }
            }
        } else {
            int A00 = C02000zV.A00(i, i3);
            if (!AnonymousClass000.A1S(trieNode.dataMap & A00)) {
                int nodeIndex$runtime_release = trieNode.nodeIndex$runtime_release(A00);
                TrieNode nodeAtIndex$runtime_release = trieNode.nodeAtIndex$runtime_release(nodeIndex$runtime_release);
                this.path[i2].reset(trieNode.buffer, Integer.bitCount(trieNode.dataMap) << 1, nodeIndex$runtime_release);
                resetPath(i, nodeAtIndex$runtime_release, obj, i2 + 1);
                return;
            }
            this.path[i2].reset(trieNode.buffer, Integer.bitCount(trieNode.dataMap) << 1, trieNode.entryKeyIndex$runtime_release(A00));
        }
        this.pathLastIndex = i2;
    }

    public final void setValue(Object obj, Object obj2) {
        if (this.builder.containsKey(obj)) {
            if (hasNext()) {
                Object currentKey = currentKey();
                this.builder.put(obj, obj2);
                resetPath(AnonymousClass001.A08(currentKey), this.builder.node, currentKey, 0);
            } else {
                this.builder.put(obj, obj2);
            }
            this.expectedModCount = this.builder.modCount;
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public PersistentHashMapBuilderBaseIterator(PersistentHashMapBuilder persistentHashMapBuilder, TrieNodeBaseIterator[] trieNodeBaseIteratorArr) {
        super(persistentHashMapBuilder.node, trieNodeBaseIteratorArr);
        AnonymousClass000.A1N(persistentHashMapBuilder, trieNodeBaseIteratorArr);
        this.builder = persistentHashMapBuilder;
        this.expectedModCount = persistentHashMapBuilder.modCount;
    }

    @Override // androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableMap.PersistentHashMapBaseIterator, java.util.Iterator
    public Object next() {
        checkForComodification();
        this.lastIteratedKey = currentKey();
        this.nextWasInvoked = true;
        return super.next();
    }

    @Override // androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableMap.PersistentHashMapBaseIterator, java.util.Iterator
    public void remove() {
        checkNextWasInvoked();
        if (hasNext()) {
            Object currentKey = currentKey();
            PersistentHashMapBuilder persistentHashMapBuilder = this.builder;
            TypeIntrinsics.asMutableMap(persistentHashMapBuilder).remove(this.lastIteratedKey);
            resetPath(AnonymousClass001.A08(currentKey), this.builder.node, currentKey, 0);
        } else {
            PersistentHashMapBuilder persistentHashMapBuilder2 = this.builder;
            TypeIntrinsics.asMutableMap(persistentHashMapBuilder2).remove(this.lastIteratedKey);
        }
        this.lastIteratedKey = null;
        this.nextWasInvoked = false;
        this.expectedModCount = this.builder.modCount;
    }
}
