package androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet;

import X.AnonymousClass001;
import androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentSet;
import java.util.Collection;
import java.util.Iterator;
import kotlin.collections.AbstractSet;
import kotlin.collections.CollectionsKt__MutableCollectionsKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class PersistentHashSet<E> extends AbstractSet<E> implements PersistentSet<E> {
    public static final Companion Companion = new Companion();
    public static final PersistentHashSet EMPTY = new PersistentHashSet(TrieNode.EMPTY, 0);
    public final TrieNode node;
    public final int size;

    public final class Companion {
        public final PersistentSet emptyOf$runtime_release() {
            return PersistentHashSet.EMPTY;
        }

        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Companion() {
        }
    }

    public PersistentHashSet(TrieNode trieNode, int i) {
        Intrinsics.A03(trieNode, 1);
        this.node = trieNode;
        this.size = i;
    }

    @Override // java.util.Collection, java.util.Set, androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentCollection
    public PersistentSet addAll(Collection collection) {
        Intrinsics.A03(collection, 0);
        PersistentSet.Builder builder = builder();
        builder.addAll(collection);
        return builder.build();
    }

    @Override // kotlin.collections.AbstractCollection, java.util.Collection, java.util.List
    public boolean containsAll(Collection collection) {
        TrieNode trieNode;
        TrieNode trieNode2;
        Intrinsics.A03(collection, 0);
        if (collection instanceof PersistentHashSet) {
            trieNode = this.node;
            trieNode2 = ((PersistentHashSet) collection).node;
        } else {
            if (!(collection instanceof PersistentHashSetBuilder)) {
                return super.containsAll(collection);
            }
            trieNode = this.node;
            trieNode2 = ((PersistentHashSetBuilder) collection).node;
        }
        return trieNode.containsAll(trieNode2, 0);
    }

    @Override // java.util.Collection, java.util.Set, androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentCollection
    public PersistentSet removeAll(Collection collection) {
        Intrinsics.A03(collection, 0);
        PersistentSet.Builder builder = builder();
        builder.removeAll(collection);
        return builder.build();
    }

    @Override // java.util.Collection, java.util.Set, androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentCollection
    public PersistentSet retainAll(Collection collection) {
        Intrinsics.A03(collection, 0);
        PersistentSet.Builder builder = builder();
        builder.retainAll(collection);
        return builder.build();
    }

    @Override // java.util.Collection, java.util.Set, androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentCollection
    public PersistentSet add(Object obj) {
        TrieNode add = this.node.add(AnonymousClass001.A08(obj), obj, 0);
        return this.node == add ? this : new PersistentHashSet(add, size() + 1);
    }

    @Override // androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentCollection
    public PersistentSet.Builder builder() {
        return new PersistentHashSetBuilder(this);
    }

    @Override // kotlin.collections.AbstractCollection, java.util.Collection, java.util.List
    public boolean contains(Object obj) {
        return this.node.contains(AnonymousClass001.A08(obj), obj, 0);
    }

    public final TrieNode getNode$runtime_release() {
        return this.node;
    }

    @Override // kotlin.collections.AbstractCollection
    public int getSize() {
        return this.size;
    }

    @Override // kotlin.collections.AbstractSet, kotlin.collections.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.List
    public Iterator iterator() {
        return new PersistentHashSetIterator(this.node);
    }

    @Override // java.util.Collection, java.util.Set, androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentCollection
    public PersistentSet remove(Object obj) {
        TrieNode remove = this.node.remove(AnonymousClass001.A08(obj), obj, 0);
        return this.node == remove ? this : new PersistentHashSet(remove, size() - 1);
    }

    @Override // java.util.Collection, java.util.Set, androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentCollection
    public PersistentSet clear() {
        return EMPTY;
    }

    @Override // androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentCollection
    public PersistentSet removeAll(Function1 function1) {
        Intrinsics.A03(function1, 0);
        PersistentSet.Builder builder = builder();
        CollectionsKt__MutableCollectionsKt.removeAll(builder, function1);
        return builder.build();
    }
}
