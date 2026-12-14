package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.google.common.annotations.GwtIncompatible;
import com.google.common.base.MoreObjects;
import com.google.common.base.Preconditions;
import com.google.common.collect.Multiset;
import com.google.common.collect.Multisets;
import com.google.common.primitives.Ints;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.io.IOException;
import java.io.ObjectInputStream;
import java.io.ObjectOutputStream;
import java.io.Serializable;
import java.util.Comparator;
import java.util.ConcurrentModificationException;
import java.util.Iterator;
import java.util.NoSuchElementException;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* loaded from: classes.dex */
public final class TreeMultiset<E> extends AbstractSortedMultiset<E> implements Serializable {
    public final transient AvlNode<E> header;
    public final transient GeneralRange<E> range;
    public final transient Reference<AvlNode<E>> rootReference;

    /* renamed from: com.google.common.collect.TreeMultiset$1, reason: invalid class name */
    public class AnonymousClass1 extends Multisets.AbstractEntry<E> {
        public final /* synthetic */ AvlNode val$baseEntry;

        public AnonymousClass1(AvlNode avlNode) {
            this.val$baseEntry = avlNode;
        }

        @Override // com.google.common.collect.Multisets.AbstractEntry
        public int getCount() {
            int i = this.val$baseEntry.elemCount;
            return i == 0 ? TreeMultiset.this.count(getElement()) : i;
        }

        @Override // com.google.common.collect.Multisets.AbstractEntry
        public E getElement() {
            return this.val$baseEntry.elem;
        }
    }

    /* renamed from: com.google.common.collect.TreeMultiset$4, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass4 {
        public static final /* synthetic */ int[] $SwitchMap$com$google$common$collect$BoundType;

        static {
            int[] iArr = new int[BoundType.values().length];
            $SwitchMap$com$google$common$collect$BoundType = iArr;
            try {
                iArr[BoundType.OPEN.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[BoundType.CLOSED.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    public enum Aggregate {
        SIZE { // from class: com.google.common.collect.TreeMultiset.Aggregate.1
            @Override // com.google.common.collect.TreeMultiset.Aggregate
            public int nodeAggregate(AvlNode<?> avlNode) {
                return avlNode.elemCount;
            }

            @Override // com.google.common.collect.TreeMultiset.Aggregate
            public long treeAggregate(@NullableDecl AvlNode<?> avlNode) {
                if (avlNode == null) {
                    return 0L;
                }
                return avlNode.totalCount;
            }
        },
        DISTINCT { // from class: com.google.common.collect.TreeMultiset.Aggregate.2
            @Override // com.google.common.collect.TreeMultiset.Aggregate
            public int nodeAggregate(AvlNode<?> avlNode) {
                return 1;
            }

            @Override // com.google.common.collect.TreeMultiset.Aggregate
            public long treeAggregate(@NullableDecl AvlNode<?> avlNode) {
                if (avlNode == null) {
                    return 0L;
                }
                return avlNode.distinctElements;
            }
        };

        public abstract int nodeAggregate(AvlNode<?> avlNode);

        public abstract long treeAggregate(@NullableDecl AvlNode<?> avlNode);

        /* synthetic */ Aggregate(AnonymousClass1 anonymousClass1) {
            this();
        }
    }

    public static final class AvlNode<E> {
        public int distinctElements;

        @NullableDecl
        public final E elem;
        public int elemCount;
        public int height;

        @NullableDecl
        public AvlNode<E> left;

        @NullableDecl
        public AvlNode<E> pred;

        @NullableDecl
        public AvlNode<E> right;

        @NullableDecl
        public AvlNode<E> succ;
        public long totalCount;

        public AvlNode(@NullableDecl E e, int i) {
            Preconditions.checkArgument(i > 0);
            this.elem = e;
            this.elemCount = i;
            this.totalCount = i;
            this.distinctElements = 1;
            this.height = 1;
            this.left = null;
            this.right = null;
        }

        /* JADX WARN: Multi-variable type inference failed */
        public AvlNode<E> add(Comparator<? super E> comparator, @NullableDecl E e, int i, int[] iArr) {
            int compare = comparator.compare(e, this.elem);
            if (compare < 0) {
                AvlNode<E> avlNode = this.left;
                if (avlNode == null) {
                    iArr[0] = 0;
                    addLeftChild(e, i);
                    return this;
                }
                int i2 = avlNode.height;
                AvlNode<E> add = avlNode.add(comparator, e, i, iArr);
                this.left = add;
                if (iArr[0] == 0) {
                    this.distinctElements++;
                }
                this.totalCount += i;
                return add.height == i2 ? this : rebalance();
            }
            if (compare > 0) {
                AvlNode<E> avlNode2 = this.right;
                if (avlNode2 == null) {
                    iArr[0] = 0;
                    addRightChild(e, i);
                    return this;
                }
                int i3 = avlNode2.height;
                AvlNode<E> add2 = avlNode2.add(comparator, e, i, iArr);
                this.right = add2;
                if (iArr[0] == 0) {
                    this.distinctElements++;
                }
                this.totalCount += i;
                return add2.height == i3 ? this : rebalance();
            }
            int i4 = this.elemCount;
            iArr[0] = i4;
            long j = i;
            Preconditions.checkArgument(((long) i4) + j <= 2147483647L);
            this.elemCount += i;
            this.totalCount += j;
            return this;
        }

        private AvlNode<E> addLeftChild(E e, int i) {
            AvlNode<E> avlNode = new AvlNode<>(e, i);
            this.left = avlNode;
            TreeMultiset.successor(this.pred, avlNode, this);
            this.height = Math.max(2, this.height);
            this.distinctElements++;
            this.totalCount += i;
            return this;
        }

        private AvlNode<E> addRightChild(E e, int i) {
            AvlNode<E> avlNode = new AvlNode<>(e, i);
            this.right = avlNode;
            TreeMultiset.successor(this, avlNode, this.succ);
            this.height = Math.max(2, this.height);
            this.distinctElements++;
            this.totalCount += i;
            return this;
        }

        private int balanceFactor() {
            AvlNode<E> avlNode = this.left;
            int i = avlNode == null ? 0 : avlNode.height;
            AvlNode<E> avlNode2 = this.right;
            return i - (avlNode2 == null ? 0 : avlNode2.height);
        }

        @NullableDecl
        public static AvlNode ceiling(AvlNode avlNode, Comparator comparator, Object obj) {
            int compare = comparator.compare(obj, avlNode.elem);
            if (compare < 0) {
                AvlNode<E> avlNode2 = avlNode.left;
                return avlNode2 != null ? (AvlNode) MoreObjects.firstNonNull(ceiling(avlNode2, comparator, obj), avlNode) : avlNode;
            }
            if (compare == 0) {
                return avlNode;
            }
            AvlNode<E> avlNode3 = avlNode.right;
            if (avlNode3 == null) {
                return null;
            }
            return ceiling(avlNode3, comparator, obj);
        }

        /* JADX WARN: Multi-variable type inference failed */
        public int count(Comparator<? super E> comparator, E e) {
            int compare = comparator.compare(e, this.elem);
            if (compare < 0) {
                AvlNode<E> avlNode = this.left;
                if (avlNode != null) {
                    return avlNode.count(comparator, e);
                }
                return 0;
            }
            if (compare > 0) {
                AvlNode<E> avlNode2 = this.right;
                if (avlNode2 != null) {
                    return avlNode2.count(comparator, e);
                }
                return 0;
            }
            return this.elemCount;
        }

        private AvlNode<E> deleteMe() {
            int i = this.elemCount;
            this.elemCount = 0;
            TreeMultiset.successor(this.pred, this.succ);
            AvlNode<E> avlNode = this.left;
            if (avlNode == null) {
                return this.right;
            }
            AvlNode<E> avlNode2 = this.right;
            if (avlNode2 == null) {
                return avlNode;
            }
            if (avlNode.height >= avlNode2.height) {
                AvlNode<E> avlNode3 = this.pred;
                avlNode3.left = avlNode.removeMax(avlNode3);
                avlNode3.right = this.right;
                avlNode3.distinctElements = this.distinctElements - 1;
                avlNode3.totalCount = this.totalCount - i;
                return avlNode3.rebalance();
            }
            AvlNode<E> avlNode4 = this.succ;
            avlNode4.right = avlNode2.removeMin(avlNode4);
            avlNode4.left = this.left;
            avlNode4.distinctElements = this.distinctElements - 1;
            avlNode4.totalCount = this.totalCount - i;
            return avlNode4.rebalance();
        }

        @NullableDecl
        public static AvlNode floor(AvlNode avlNode, Comparator comparator, Object obj) {
            int compare = comparator.compare(obj, avlNode.elem);
            if (compare > 0) {
                AvlNode<E> avlNode2 = avlNode.right;
                return avlNode2 != null ? (AvlNode) MoreObjects.firstNonNull(floor(avlNode2, comparator, obj), avlNode) : avlNode;
            }
            if (compare == 0) {
                return avlNode;
            }
            AvlNode<E> avlNode3 = avlNode.left;
            if (avlNode3 == null) {
                return null;
            }
            return floor(avlNode3, comparator, obj);
        }

        private AvlNode<E> rebalance() {
            int balanceFactor = balanceFactor();
            if (balanceFactor == -2) {
                AvlNode<E> avlNode = this.right;
                if (avlNode.balanceFactor() > 0) {
                    this.right = avlNode.rotateRight();
                }
                return rotateLeft();
            }
            if (balanceFactor != 2) {
                recomputeHeight();
                return this;
            }
            AvlNode<E> avlNode2 = this.left;
            if (avlNode2.balanceFactor() < 0) {
                this.left = avlNode2.rotateLeft();
            }
            return rotateRight();
        }

        private void recompute() {
            AvlNode<E> avlNode = this.left;
            int distinctElements = TreeMultiset.distinctElements(avlNode) + 1;
            AvlNode<E> avlNode2 = this.right;
            this.distinctElements = distinctElements + TreeMultiset.distinctElements(avlNode2);
            this.totalCount = this.elemCount + (avlNode == null ? 0L : avlNode.totalCount) + (avlNode2 == null ? 0L : avlNode2.totalCount);
            recomputeHeight();
        }

        private void recomputeHeight() {
            AvlNode<E> avlNode = this.left;
            int i = avlNode == null ? 0 : avlNode.height;
            AvlNode<E> avlNode2 = this.right;
            this.height = Math.max(i, avlNode2 == null ? 0 : avlNode2.height) + 1;
        }

        /* JADX WARN: Multi-variable type inference failed */
        public AvlNode<E> remove(Comparator<? super E> comparator, @NullableDecl E e, int i, int[] iArr) {
            int compare = comparator.compare(e, this.elem);
            if (compare < 0) {
                AvlNode<E> avlNode = this.left;
                if (avlNode == null) {
                    iArr[0] = 0;
                    return this;
                }
                this.left = avlNode.remove(comparator, e, i, iArr);
                int i2 = iArr[0];
                if (i2 > 0) {
                    if (i >= i2) {
                        this.distinctElements--;
                        this.totalCount -= i2;
                    } else {
                        this.totalCount -= i;
                    }
                }
                return i2 == 0 ? this : rebalance();
            }
            if (compare > 0) {
                AvlNode<E> avlNode2 = this.right;
                if (avlNode2 == null) {
                    iArr[0] = 0;
                    return this;
                }
                this.right = avlNode2.remove(comparator, e, i, iArr);
                int i3 = iArr[0];
                if (i3 > 0) {
                    if (i >= i3) {
                        this.distinctElements--;
                        this.totalCount -= i3;
                    } else {
                        this.totalCount -= i;
                    }
                }
                return rebalance();
            }
            int i4 = this.elemCount;
            iArr[0] = i4;
            if (i >= i4) {
                return deleteMe();
            }
            this.elemCount = i4 - i;
            this.totalCount -= i;
            return this;
        }

        private AvlNode<E> removeMax(AvlNode<E> avlNode) {
            AvlNode<E> avlNode2 = this.right;
            if (avlNode2 == null) {
                return this.left;
            }
            this.right = avlNode2.removeMax(avlNode);
            this.distinctElements--;
            this.totalCount -= avlNode.elemCount;
            return rebalance();
        }

        private AvlNode<E> removeMin(AvlNode<E> avlNode) {
            AvlNode<E> avlNode2 = this.left;
            if (avlNode2 == null) {
                return this.right;
            }
            this.left = avlNode2.removeMin(avlNode);
            this.distinctElements--;
            this.totalCount -= avlNode.elemCount;
            return rebalance();
        }

        private AvlNode<E> rotateLeft() {
            AvlNode<E> avlNode = this.right;
            Preconditions.checkState(avlNode != null);
            this.right = avlNode.left;
            avlNode.left = this;
            avlNode.totalCount = this.totalCount;
            avlNode.distinctElements = this.distinctElements;
            recompute();
            avlNode.recomputeHeight();
            return avlNode;
        }

        private AvlNode<E> rotateRight() {
            AvlNode<E> avlNode = this.left;
            Preconditions.checkState(avlNode != null);
            this.left = avlNode.right;
            avlNode.right = this;
            avlNode.totalCount = this.totalCount;
            avlNode.distinctElements = this.distinctElements;
            recompute();
            avlNode.recomputeHeight();
            return avlNode;
        }

        /* JADX WARN: Multi-variable type inference failed */
        public AvlNode<E> setCount(Comparator<? super E> comparator, @NullableDecl E e, int i, int i2, int[] iArr) {
            int compare = comparator.compare(e, this.elem);
            if (compare < 0) {
                AvlNode<E> avlNode = this.left;
                if (avlNode == null) {
                    iArr[0] = 0;
                    if (i != 0 || i2 <= 0) {
                        return this;
                    }
                    addLeftChild(e, i2);
                    return this;
                }
                this.left = avlNode.setCount(comparator, e, i, i2, iArr);
                int i3 = iArr[0];
                if (i3 == i) {
                    if (i2 == 0 && i3 != 0) {
                        this.distinctElements--;
                    } else if (i2 > 0 && i3 == 0) {
                        this.distinctElements++;
                    }
                    this.totalCount += i2 - i3;
                }
                return rebalance();
            }
            if (compare > 0) {
                AvlNode<E> avlNode2 = this.right;
                if (avlNode2 == null) {
                    iArr[0] = 0;
                    if (i != 0 || i2 <= 0) {
                        return this;
                    }
                    addRightChild(e, i2);
                    return this;
                }
                this.right = avlNode2.setCount(comparator, e, i, i2, iArr);
                int i4 = iArr[0];
                if (i4 == i) {
                    if (i2 == 0 && i4 != 0) {
                        this.distinctElements--;
                    } else if (i2 > 0 && i4 == 0) {
                        this.distinctElements++;
                    }
                    this.totalCount += i2 - i4;
                }
                return rebalance();
            }
            int i5 = this.elemCount;
            iArr[0] = i5;
            if (i == i5) {
                if (i2 == 0) {
                    return deleteMe();
                }
                this.totalCount += i2 - i5;
                this.elemCount = i2;
            }
            return this;
        }

        /* JADX WARN: Multi-variable type inference failed */
        public AvlNode<E> setCount(Comparator<? super E> comparator, @NullableDecl E e, int i, int[] iArr) {
            int compare = comparator.compare(e, this.elem);
            if (compare < 0) {
                AvlNode<E> avlNode = this.left;
                if (avlNode == null) {
                    iArr[0] = 0;
                    if (i > 0) {
                        addLeftChild(e, i);
                    }
                    return this;
                }
                this.left = avlNode.setCount(comparator, e, i, iArr);
                if (i == 0 && iArr[0] != 0) {
                    this.distinctElements--;
                } else if (i > 0 && iArr[0] == 0) {
                    this.distinctElements++;
                }
                this.totalCount += i - iArr[0];
                return rebalance();
            }
            if (compare > 0) {
                AvlNode<E> avlNode2 = this.right;
                if (avlNode2 == null) {
                    iArr[0] = 0;
                    if (i > 0) {
                        addRightChild(e, i);
                    }
                    return this;
                }
                this.right = avlNode2.setCount(comparator, e, i, iArr);
                if (i == 0 && iArr[0] != 0) {
                    this.distinctElements--;
                } else if (i > 0 && iArr[0] == 0) {
                    this.distinctElements++;
                }
                this.totalCount += i - iArr[0];
                return rebalance();
            }
            iArr[0] = this.elemCount;
            if (i == 0) {
                return deleteMe();
            }
            this.totalCount += i - r0;
            this.elemCount = i;
            return this;
        }

        public String toString() {
            return new Multisets.ImmutableEntry(this.elem, this.elemCount).toString();
        }
    }

    public static final class Reference<T> {

        @NullableDecl
        public T value;

        public void checkAndSet(@NullableDecl T t, T t2) {
            if (this.value == t) {
                this.value = t2;
                return;
            }
            throw new ConcurrentModificationException();
        }
    }

    public TreeMultiset(Reference<AvlNode<E>> reference, GeneralRange<E> generalRange, AvlNode<E> avlNode) {
        super(generalRange.comparator);
        this.rootReference = reference;
        this.range = generalRange;
        this.header = avlNode;
    }

    public TreeMultiset(Comparator<? super E> comparator) {
        super(comparator);
        this.range = GeneralRange.all(comparator);
        AvlNode<E> avlNode = new AvlNode<>(null, 1);
        this.header = avlNode;
        successor(avlNode, avlNode);
        this.rootReference = new Reference<>();
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // com.google.common.collect.AbstractMultiset, com.google.common.collect.Multiset
    @CanIgnoreReturnValue
    public int add(@NullableDecl E e, int i) {
        CollectPreconditions.checkNonnegative(i, "occurrences");
        if (i == 0) {
            return count(e);
        }
        Preconditions.checkArgument(this.range.contains(e));
        Reference<AvlNode<E>> reference = this.rootReference;
        AvlNode<E> avlNode = reference.value;
        if (avlNode == null) {
            comparator().compare(e, e);
            AvlNode<E> avlNode2 = new AvlNode<>(e, i);
            AvlNode<E> avlNode3 = this.header;
            successor(avlNode3, avlNode2, avlNode3);
            reference.checkAndSet(avlNode, avlNode2);
            return 0;
        }
        int[] iArr = new int[1];
        reference.checkAndSet(avlNode, avlNode.add(comparator(), e, i, iArr));
        return iArr[0];
    }

    private long aggregateAboveRange(Aggregate aggregate, @NullableDecl AvlNode<E> avlNode) {
        long treeAggregate;
        long aggregateAboveRange;
        if (avlNode == null) {
            return 0L;
        }
        Comparator<? super E> comparator = comparator();
        GeneralRange<E> generalRange = this.range;
        int compare = comparator.compare(generalRange.upperEndpoint, avlNode.elem);
        if (compare > 0) {
            return aggregateAboveRange(aggregate, avlNode.right);
        }
        if (compare == 0) {
            int i = AnonymousClass4.$SwitchMap$com$google$common$collect$BoundType[generalRange.upperBoundType.ordinal()];
            if (i != 1) {
                if (i == 2) {
                    return aggregate.treeAggregate(avlNode.right);
                }
                throw new AssertionError();
            }
            treeAggregate = aggregate.nodeAggregate(avlNode);
            aggregateAboveRange = aggregate.treeAggregate(avlNode.right);
        } else {
            treeAggregate = aggregate.treeAggregate(avlNode.right) + aggregate.nodeAggregate(avlNode);
            aggregateAboveRange = aggregateAboveRange(aggregate, avlNode.left);
        }
        return treeAggregate + aggregateAboveRange;
    }

    private long aggregateBelowRange(Aggregate aggregate, @NullableDecl AvlNode<E> avlNode) {
        long treeAggregate;
        long aggregateBelowRange;
        if (avlNode == null) {
            return 0L;
        }
        Comparator<? super E> comparator = comparator();
        GeneralRange<E> generalRange = this.range;
        int compare = comparator.compare(generalRange.lowerEndpoint, avlNode.elem);
        if (compare < 0) {
            return aggregateBelowRange(aggregate, avlNode.left);
        }
        if (compare == 0) {
            int i = AnonymousClass4.$SwitchMap$com$google$common$collect$BoundType[generalRange.lowerBoundType.ordinal()];
            if (i != 1) {
                if (i == 2) {
                    return aggregate.treeAggregate(avlNode.left);
                }
                throw new AssertionError();
            }
            treeAggregate = aggregate.nodeAggregate(avlNode);
            aggregateBelowRange = aggregate.treeAggregate(avlNode.left);
        } else {
            treeAggregate = aggregate.treeAggregate(avlNode.left) + aggregate.nodeAggregate(avlNode);
            aggregateBelowRange = aggregateBelowRange(aggregate, avlNode.right);
        }
        return treeAggregate + aggregateBelowRange;
    }

    private long aggregateForEntries(Aggregate aggregate) {
        AvlNode<E> avlNode = this.rootReference.value;
        long treeAggregate = aggregate.treeAggregate(avlNode);
        GeneralRange<E> generalRange = this.range;
        if (generalRange.hasLowerBound) {
            treeAggregate -= aggregateBelowRange(aggregate, avlNode);
        }
        return generalRange.hasUpperBound ? treeAggregate - aggregateAboveRange(aggregate, avlNode) : treeAggregate;
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public void clear() {
        GeneralRange<E> generalRange = this.range;
        if (generalRange.hasLowerBound || generalRange.hasUpperBound) {
            Iterators.clear(entryIterator());
            return;
        }
        AvlNode<E> avlNode = this.header;
        AvlNode<E> avlNode2 = avlNode.succ;
        while (avlNode2 != avlNode) {
            AvlNode<E> avlNode3 = avlNode2.succ;
            avlNode2.elemCount = 0;
            avlNode2.left = null;
            avlNode2.right = null;
            avlNode2.pred = null;
            avlNode2.succ = null;
            avlNode2 = avlNode3;
        }
        successor(avlNode, avlNode);
        this.rootReference.value = null;
    }

    @Override // com.google.common.collect.Multiset
    public int count(@NullableDecl Object obj) {
        try {
            AvlNode<E> avlNode = this.rootReference.value;
            if (this.range.contains(obj) && avlNode != null) {
                return avlNode.count(comparator(), obj);
            }
        } catch (ClassCastException | NullPointerException unused) {
        }
        return 0;
    }

    @Override // com.google.common.collect.AbstractSortedMultiset
    public Iterator<Multiset.Entry<E>> descendingEntryIterator() {
        return new Iterator<Multiset.Entry<E>>() { // from class: com.google.common.collect.TreeMultiset.3
            public AvlNode<E> current;
            public Multiset.Entry<E> prevEntry;

            {
                AvlNode<E> avlNode;
                AvlNode<E> avlNode2 = TreeMultiset.this.rootReference.value;
                AvlNode<E> avlNode3 = null;
                if (avlNode2 != null) {
                    GeneralRange<E> generalRange = TreeMultiset.this.range;
                    if (generalRange.hasUpperBound) {
                        E e = generalRange.upperEndpoint;
                        avlNode = AvlNode.floor(avlNode2, TreeMultiset.this.comparator(), e);
                        if (avlNode != null) {
                            if (generalRange.upperBoundType == BoundType.OPEN && TreeMultiset.this.comparator().compare(e, avlNode.elem) == 0) {
                                avlNode = avlNode.pred;
                            }
                        }
                    } else {
                        avlNode = TreeMultiset.this.header.pred;
                    }
                    avlNode3 = (avlNode == TreeMultiset.this.header || !generalRange.contains(avlNode.elem)) ? null : avlNode;
                }
                this.current = avlNode3;
                this.prevEntry = null;
            }

            @Override // java.util.Iterator
            public boolean hasNext() {
                AvlNode<E> avlNode = this.current;
                if (avlNode == null) {
                    return false;
                }
                if (!TreeMultiset.this.range.tooLow(avlNode.elem)) {
                    return true;
                }
                this.current = null;
                return false;
            }

            @Override // java.util.Iterator
            public Multiset.Entry<E> next() {
                if (hasNext()) {
                    TreeMultiset treeMultiset = TreeMultiset.this;
                    AvlNode<E> avlNode = this.current;
                    AnonymousClass1 anonymousClass1 = new AnonymousClass1(avlNode);
                    this.prevEntry = anonymousClass1;
                    AvlNode<E> avlNode2 = avlNode.pred;
                    if (avlNode2 == treeMultiset.header) {
                        this.current = null;
                        return anonymousClass1;
                    }
                    this.current = avlNode2;
                    return anonymousClass1;
                }
                throw new NoSuchElementException();
            }

            /* JADX WARN: Multi-variable type inference failed */
            @Override // java.util.Iterator
            public void remove() {
                CollectPreconditions.checkRemove(this.prevEntry != null);
                TreeMultiset.this.setCount(this.prevEntry.getElement(), 0);
                this.prevEntry = null;
            }
        };
    }

    @Override // com.google.common.collect.AbstractMultiset
    public int distinctElements() {
        return Ints.saturatedCast(aggregateForEntries(Aggregate.DISTINCT));
    }

    public static int distinctElements(@NullableDecl AvlNode<?> avlNode) {
        if (avlNode == null) {
            return 0;
        }
        return avlNode.distinctElements;
    }

    @Override // com.google.common.collect.AbstractMultiset
    public Iterator<E> elementIterator() {
        return new Multisets.AnonymousClass5(entryIterator());
    }

    @Override // com.google.common.collect.AbstractMultiset
    public Iterator<Multiset.Entry<E>> entryIterator() {
        return new Iterator<Multiset.Entry<E>>() { // from class: com.google.common.collect.TreeMultiset.2
            public AvlNode<E> current;

            @NullableDecl
            public Multiset.Entry<E> prevEntry;

            {
                AvlNode<E> avlNode;
                AvlNode<E> avlNode2 = TreeMultiset.this.rootReference.value;
                AvlNode<E> avlNode3 = null;
                if (avlNode2 != null) {
                    GeneralRange<E> generalRange = TreeMultiset.this.range;
                    if (generalRange.hasLowerBound) {
                        E e = generalRange.lowerEndpoint;
                        avlNode = AvlNode.ceiling(avlNode2, TreeMultiset.this.comparator(), e);
                        if (avlNode != null) {
                            if (generalRange.lowerBoundType == BoundType.OPEN && TreeMultiset.this.comparator().compare(e, avlNode.elem) == 0) {
                                avlNode = avlNode.succ;
                            }
                        }
                    } else {
                        avlNode = TreeMultiset.this.header.succ;
                    }
                    avlNode3 = (avlNode == TreeMultiset.this.header || !generalRange.contains(avlNode.elem)) ? null : avlNode;
                }
                this.current = avlNode3;
            }

            @Override // java.util.Iterator
            public boolean hasNext() {
                AvlNode<E> avlNode = this.current;
                if (avlNode == null) {
                    return false;
                }
                if (!TreeMultiset.this.range.tooHigh(avlNode.elem)) {
                    return true;
                }
                this.current = null;
                return false;
            }

            @Override // java.util.Iterator
            public Multiset.Entry<E> next() {
                if (hasNext()) {
                    TreeMultiset treeMultiset = TreeMultiset.this;
                    AvlNode<E> avlNode = this.current;
                    AnonymousClass1 anonymousClass1 = new AnonymousClass1(avlNode);
                    this.prevEntry = anonymousClass1;
                    AvlNode<E> avlNode2 = avlNode.succ;
                    if (avlNode2 == treeMultiset.header) {
                        this.current = null;
                        return anonymousClass1;
                    }
                    this.current = avlNode2;
                    return anonymousClass1;
                }
                throw new NoSuchElementException();
            }

            /* JADX WARN: Multi-variable type inference failed */
            @Override // java.util.Iterator
            public void remove() {
                CollectPreconditions.checkRemove(this.prevEntry != null);
                TreeMultiset.this.setCount(this.prevEntry.getElement(), 0);
                this.prevEntry = null;
            }
        };
    }

    @Override // com.google.common.collect.SortedMultiset
    public SortedMultiset<E> headMultiset(@NullableDecl E e, BoundType boundType) {
        return new TreeMultiset(this.rootReference, this.range.intersect(new GeneralRange<>(comparator(), false, null, BoundType.OPEN, true, e, boundType)), this.header);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
    public Iterator<E> iterator() {
        return Multisets.iteratorImpl(this);
    }

    @GwtIncompatible
    private void readObject(ObjectInputStream objectInputStream) throws IOException, ClassNotFoundException {
        objectInputStream.defaultReadObject();
        Comparator comparator = (Comparator) objectInputStream.readObject();
        Serialization.getFieldSetter(AbstractSortedMultiset.class, "comparator").set(this, comparator);
        Serialization.getFieldSetter(TreeMultiset.class, "range").set(this, GeneralRange.all(comparator));
        Serialization.getFieldSetter(TreeMultiset.class, "rootReference").set(this, new Reference());
        AvlNode avlNode = new AvlNode(null, 1);
        Serialization.getFieldSetter(TreeMultiset.class, "header").set(this, avlNode);
        successor(avlNode, avlNode);
        Serialization.populateMultiset(this, objectInputStream, objectInputStream.readInt());
    }

    @Override // com.google.common.collect.AbstractMultiset, com.google.common.collect.Multiset
    @CanIgnoreReturnValue
    public int remove(@NullableDecl Object obj, int i) {
        CollectPreconditions.checkNonnegative(i, "occurrences");
        if (i == 0) {
            return count(obj);
        }
        Reference<AvlNode<E>> reference = this.rootReference;
        AvlNode<E> avlNode = reference.value;
        int[] iArr = new int[1];
        try {
            if (this.range.contains(obj) && avlNode != null) {
                reference.checkAndSet(avlNode, avlNode.remove(comparator(), obj, i, iArr));
                return iArr[0];
            }
        } catch (ClassCastException | NullPointerException unused) {
        }
        return 0;
    }

    @Override // com.google.common.collect.AbstractMultiset, com.google.common.collect.Multiset
    @CanIgnoreReturnValue
    public int setCount(@NullableDecl E e, int i) {
        CollectPreconditions.checkNonnegative(i, "count");
        if (!this.range.contains(e)) {
            Preconditions.checkArgument(i == 0);
            return 0;
        }
        Reference<AvlNode<E>> reference = this.rootReference;
        AvlNode<E> avlNode = reference.value;
        if (avlNode == null) {
            if (i > 0) {
                add(e, i);
            }
            return 0;
        }
        int[] iArr = new int[1];
        reference.checkAndSet(avlNode, avlNode.setCount(comparator(), e, i, iArr));
        return iArr[0];
    }

    @Override // com.google.common.collect.AbstractMultiset, com.google.common.collect.Multiset
    @CanIgnoreReturnValue
    public boolean setCount(@NullableDecl E e, int i, int i2) {
        CollectPreconditions.checkNonnegative(i2, "newCount");
        CollectPreconditions.checkNonnegative(i, "oldCount");
        Preconditions.checkArgument(this.range.contains(e));
        Reference<AvlNode<E>> reference = this.rootReference;
        AvlNode<E> avlNode = reference.value;
        if (avlNode != null) {
            int[] iArr = new int[1];
            reference.checkAndSet(avlNode, avlNode.setCount(comparator(), e, i, i2, iArr));
            return iArr[0] == i;
        }
        if (i != 0) {
            return false;
        }
        if (i2 > 0) {
            add(e, i2);
        }
        return true;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, com.google.common.collect.Multiset
    public int size() {
        return Ints.saturatedCast(aggregateForEntries(Aggregate.SIZE));
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static <T> void successor(AvlNode<T> avlNode, AvlNode<T> avlNode2) {
        avlNode.succ = avlNode2;
        avlNode2.pred = avlNode;
    }

    public static <T> void successor(AvlNode<T> avlNode, AvlNode<T> avlNode2, AvlNode<T> avlNode3) {
        successor(avlNode, avlNode2);
        successor(avlNode2, avlNode3);
    }

    @Override // com.google.common.collect.SortedMultiset
    public SortedMultiset<E> tailMultiset(@NullableDecl E e, BoundType boundType) {
        return new TreeMultiset(this.rootReference, this.range.intersect(new GeneralRange<>(comparator(), true, e, boundType, false, null, BoundType.OPEN)), this.header);
    }

    public static Multisets.AbstractEntry wrapEntry(TreeMultiset treeMultiset, AvlNode avlNode) {
        return new AnonymousClass1(avlNode);
    }

    @GwtIncompatible
    private void writeObject(ObjectOutputStream objectOutputStream) throws IOException {
        objectOutputStream.defaultWriteObject();
        objectOutputStream.writeObject(elementSet().comparator());
        Serialization.writeMultiset(this, objectOutputStream);
    }
}
