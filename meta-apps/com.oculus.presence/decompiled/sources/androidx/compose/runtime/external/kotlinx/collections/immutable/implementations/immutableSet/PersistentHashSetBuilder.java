package androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet;

import X.AnonymousClass001;
import androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentSet;
import androidx.compose.runtime.external.kotlinx.collections.immutable.internal.DeltaCounter;
import androidx.compose.runtime.external.kotlinx.collections.immutable.internal.MutabilityOwnership;
import java.util.Collection;
import java.util.Iterator;
import kotlin.collections.AbstractMutableSet;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class PersistentHashSetBuilder<E> extends AbstractMutableSet<E> implements PersistentSet.Builder<E> {
    public int modCount;
    public TrieNode node;
    public MutabilityOwnership ownership;
    public PersistentHashSet set;
    public int size;

    public PersistentHashSetBuilder(PersistentHashSet persistentHashSet) {
        Intrinsics.A03(persistentHashSet, 1);
        this.set = persistentHashSet;
        this.ownership = new MutabilityOwnership();
        this.node = persistentHashSet.node;
        this.size = persistentHashSet.size();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public boolean addAll(Collection collection) {
        PersistentHashSetBuilder persistentHashSetBuilder;
        PersistentHashSet build;
        Intrinsics.A03(collection, 0);
        if ((!(collection instanceof PersistentHashSet) || (build = (PersistentHashSet) collection) == null) && (!(collection instanceof PersistentHashSetBuilder) || (persistentHashSetBuilder = (PersistentHashSetBuilder) collection) == null || (build = persistentHashSetBuilder.build()) == null)) {
            return super.addAll(collection);
        }
        DeltaCounter deltaCounter = new DeltaCounter(0);
        int size = size();
        TrieNode mutableAddAll = this.node.mutableAddAll(build.node, 0, deltaCounter, this);
        int size2 = (collection.size() + size) - deltaCounter.count;
        if (size != size2) {
            this.node = mutableAddAll;
            setSize(size2);
        }
        return size != size();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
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

    @Override // java.util.AbstractSet, java.util.AbstractCollection, java.util.Collection, java.util.Set
    public boolean removeAll(Collection collection) {
        PersistentHashSetBuilder persistentHashSetBuilder;
        PersistentHashSet build;
        Intrinsics.A03(collection, 0);
        if ((!(collection instanceof PersistentHashSet) || (build = (PersistentHashSet) collection) == null) && (!(collection instanceof PersistentHashSetBuilder) || (persistentHashSetBuilder = (PersistentHashSetBuilder) collection) == null || (build = persistentHashSetBuilder.build()) == null)) {
            return super.removeAll(collection);
        }
        DeltaCounter deltaCounter = new DeltaCounter(0);
        int size = size();
        Object mutableRemoveAll = this.node.mutableRemoveAll(build.node, 0, deltaCounter, this);
        int i = size - deltaCounter.count;
        if (i == 0) {
            clear();
        } else if (i != size) {
            if (mutableRemoveAll == null) {
                throw AnonymousClass001.A0l("null cannot be cast to non-null type androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.TrieNode<E of androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.PersistentHashSetBuilder>");
            }
            this.node = (TrieNode) mutableRemoveAll;
            setSize(i);
        }
        return size != size();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public boolean retainAll(Collection collection) {
        PersistentHashSetBuilder persistentHashSetBuilder;
        PersistentHashSet build;
        Intrinsics.A03(collection, 0);
        if ((!(collection instanceof PersistentHashSet) || (build = (PersistentHashSet) collection) == null) && (!(collection instanceof PersistentHashSetBuilder) || (persistentHashSetBuilder = (PersistentHashSetBuilder) collection) == null || (build = persistentHashSetBuilder.build()) == null)) {
            return super.retainAll(collection);
        }
        DeltaCounter deltaCounter = new DeltaCounter(0);
        int size = size();
        Object mutableRetainAll = this.node.mutableRetainAll(build.node, 0, deltaCounter, this);
        int i = deltaCounter.count;
        if (i == 0) {
            clear();
        } else if (i != size) {
            if (mutableRetainAll == null) {
                throw AnonymousClass001.A0l("null cannot be cast to non-null type androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.TrieNode<E of androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.PersistentHashSetBuilder>");
            }
            this.node = (TrieNode) mutableRetainAll;
            setSize(i);
        }
        return size != size();
    }

    @Override // androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentSet.Builder, androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentCollection.Builder
    public PersistentHashSet build() {
        TrieNode trieNode = this.node;
        PersistentHashSet persistentHashSet = this.set;
        if (trieNode != persistentHashSet.node) {
            this.ownership = new MutabilityOwnership();
            persistentHashSet = new PersistentHashSet(trieNode, size());
        }
        this.set = persistentHashSet;
        return persistentHashSet;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public void clear() {
        this.node = TrieNode.EMPTY;
        setSize(0);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public boolean contains(Object obj) {
        return this.node.contains(AnonymousClass001.A08(obj), obj, 0);
    }

    public final int getModCount$runtime_release() {
        return this.modCount;
    }

    public final TrieNode getNode$runtime_release() {
        return this.node;
    }

    public final MutabilityOwnership getOwnership$runtime_release() {
        return this.ownership;
    }

    @Override // kotlin.collections.AbstractMutableSet
    public int getSize() {
        return this.size;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
    public Iterator iterator() {
        return new PersistentHashSetMutableIterator(this);
    }

    public void setSize(int i) {
        this.size = i;
        this.modCount++;
    }

    @Override // kotlin.collections.AbstractMutableSet, java.util.AbstractCollection, java.util.Collection, java.util.Set
    public boolean add(Object obj) {
        int size = size();
        this.node = this.node.mutableAdd(AnonymousClass001.A08(obj), obj, 0, this);
        return size != size();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public boolean remove(Object obj) {
        int size = size();
        this.node = this.node.mutableRemove(AnonymousClass001.A08(obj), obj, 0, this);
        return size != size();
    }
}
