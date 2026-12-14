package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.google.common.annotations.GwtIncompatible;
import com.google.common.base.Preconditions;
import com.google.common.collect.Multiset;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.io.IOException;
import java.io.ObjectInputStream;
import java.io.ObjectOutputStream;
import java.io.Serializable;
import java.lang.reflect.Field;
import java.util.Comparator;
import java.util.Iterator;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass070;
import kotlin.AnonymousClass076;
import kotlin.C02450Mv;
import kotlin.C04900oI;
import kotlin.C07w;
import kotlin.C0BD;
import kotlin.C0FS;
import kotlin.C0FU;
import kotlin.C0IN;
import kotlin.C0sU;
import kotlin.C1FD;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible(emulated = true)
/* loaded from: classes.dex */
public final class TreeMultiset<E> extends AnonymousClass070<E> implements Serializable {

    @GwtIncompatible
    public static final long serialVersionUID = 1;
    public final transient GeneralRange<E> A00;
    public final transient C07w<E> A01;
    public final transient AnonymousClass076<C07w<E>> A02;

    public TreeMultiset(Comparator<? super E> comparator) {
        super(comparator);
        BoundType boundType = BoundType.OPEN;
        this.A00 = new GeneralRange<>(boundType, boundType, null, null, comparator, false, false);
        C07w<E> c07w = new C07w<>(null, 1);
        this.A01 = c07w;
        c07w.A07 = c07w;
        c07w.A05 = c07w;
        this.A02 = new AnonymousClass076<>();
    }

    @Override // kotlin.C0vI
    public final int A25(@NullableDecl Object obj) {
        try {
            C07w<E> c07w = this.A02.A00;
            if (this.A00.A03(obj) && c07w != null) {
                return c07w.A0A(obj, this.comparator);
            }
        } catch (ClassCastException | NullPointerException unused) {
        }
        return 0;
    }

    private long A00(Aggregate aggregate, @NullableDecl C07w<E> c07w) {
        long treeAggregate;
        long A00;
        if (c07w == null) {
            return 0L;
        }
        int compare = this.comparator.compare(this.A00.upperEndpoint, c07w.A08);
        if (compare > 0) {
            return A00(aggregate, c07w.A06);
        }
        if (compare == 0) {
            switch (r2.upperBoundType) {
                case OPEN:
                    treeAggregate = aggregate.nodeAggregate(c07w);
                    A00 = aggregate.treeAggregate(c07w.A06);
                    break;
                case CLOSED:
                    return aggregate.treeAggregate(c07w.A06);
                default:
                    throw AnonymousClass001.A0K();
            }
        } else {
            treeAggregate = aggregate.treeAggregate(c07w.A06) + aggregate.nodeAggregate(c07w);
            A00 = A00(aggregate, c07w.A04);
        }
        return treeAggregate + A00;
    }

    private long A01(Aggregate aggregate, @NullableDecl C07w<E> c07w) {
        long treeAggregate;
        long A01;
        if (c07w == null) {
            return 0L;
        }
        int compare = this.comparator.compare(this.A00.lowerEndpoint, c07w.A08);
        if (compare < 0) {
            return A01(aggregate, c07w.A04);
        }
        if (compare == 0) {
            switch (r2.lowerBoundType) {
                case OPEN:
                    treeAggregate = aggregate.nodeAggregate(c07w);
                    A01 = aggregate.treeAggregate(c07w.A04);
                    break;
                case CLOSED:
                    return aggregate.treeAggregate(c07w.A04);
                default:
                    throw AnonymousClass001.A0K();
            }
        } else {
            treeAggregate = aggregate.treeAggregate(c07w.A04) + aggregate.nodeAggregate(c07w);
            A01 = A01(aggregate, c07w.A06);
        }
        return treeAggregate + A01;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @GwtIncompatible
    private void readObject(ObjectInputStream objectInputStream) throws IOException, ClassNotFoundException {
        objectInputStream.defaultReadObject();
        Comparator comparator = (Comparator) objectInputStream.readObject();
        try {
            Field declaredField = AnonymousClass070.class.getDeclaredField("comparator");
            declaredField.setAccessible(true);
            declaredField.set(this, comparator);
            Field declaredField2 = TreeMultiset.class.getDeclaredField("range");
            declaredField2.setAccessible(true);
            BoundType boundType = BoundType.OPEN;
            declaredField2.set(this, new GeneralRange(boundType, boundType, null, null, comparator, false, false));
            Field declaredField3 = TreeMultiset.class.getDeclaredField("rootReference");
            declaredField3.setAccessible(true);
            declaredField3.set(this, new AnonymousClass076());
            C07w<E> c07w = new C07w<>(null, 1);
            Field declaredField4 = TreeMultiset.class.getDeclaredField("header");
            declaredField4.setAccessible(true);
            declaredField4.set(this, c07w);
            c07w.A07 = c07w;
            c07w.A05 = c07w;
            int readInt = objectInputStream.readInt();
            for (int i = 0; i < readInt; i++) {
                A19(objectInputStream.readObject(), objectInputStream.readInt());
            }
        } catch (IllegalAccessException | NoSuchFieldException e) {
            throw AnonymousClass001.A0L(e);
        }
    }

    @Override // kotlin.C0pR
    public final int A03() {
        Aggregate aggregate = Aggregate.DISTINCT;
        C07w<E> c07w = this.A02.A00;
        long treeAggregate = aggregate.treeAggregate(c07w);
        GeneralRange<E> generalRange = this.A00;
        if (generalRange.hasLowerBound) {
            treeAggregate -= A01(aggregate, c07w);
        }
        if (generalRange.hasUpperBound) {
            treeAggregate -= A00(aggregate, c07w);
        }
        return C0IN.A00(treeAggregate);
    }

    @Override // kotlin.C0pR
    public final Iterator<E> A04() {
        return new C04900oI(new C0BD(this));
    }

    @Override // kotlin.C0pR
    public final Iterator<Multiset.Entry<E>> A05() {
        return new C0BD(this);
    }

    @Override // kotlin.C0pR, kotlin.C0vI
    @CanIgnoreReturnValue
    public final int A19(@NullableDecl E e, int i) {
        C1FD.A00(i, "occurrences");
        if (i == 0) {
            return A25(e);
        }
        Preconditions.checkArgument(this.A00.A03(e));
        AnonymousClass076<C07w<E>> anonymousClass076 = this.A02;
        C07w<E> c07w = anonymousClass076.A00;
        if (c07w != null) {
            int[] iArr = new int[1];
            anonymousClass076.A00(c07w, c07w.A0B(e, this.comparator, iArr, i));
            return iArr[0];
        }
        this.comparator.compare(e, e);
        C07w<E> c07w2 = new C07w<>(e, i);
        C07w<E> c07w3 = this.A01;
        c07w3.A07 = c07w2;
        c07w2.A05 = c07w3;
        c07w2.A07 = c07w3;
        c07w3.A05 = c07w2;
        anonymousClass076.A00(c07w, c07w2);
        return 0;
    }

    @Override // kotlin.C0FU
    public final C0FU<E> A4s(@NullableDecl E e, BoundType boundType) {
        return new TreeMultiset(this.A00.A00(new GeneralRange<>(BoundType.OPEN, boundType, null, e, this.comparator, false, true)), this.A01, this.A02);
    }

    @Override // kotlin.C0pR, kotlin.C0vI
    @CanIgnoreReturnValue
    public final int A7q(@NullableDecl Object obj, int i) {
        C1FD.A00(i, "occurrences");
        if (i == 0) {
            return A25(obj);
        }
        AnonymousClass076<C07w<E>> anonymousClass076 = this.A02;
        C07w<E> c07w = anonymousClass076.A00;
        int[] iArr = new int[1];
        try {
            if (this.A00.A03(obj) && c07w != null) {
                anonymousClass076.A00(c07w, c07w.A0C(obj, this.comparator, iArr, i));
                return iArr[0];
            }
        } catch (ClassCastException | NullPointerException unused) {
        }
        return 0;
    }

    @Override // kotlin.C0pR, kotlin.C0vI
    @CanIgnoreReturnValue
    public final int A8c(@NullableDecl E e, int i) {
        C1FD.A00(i, "count");
        if (this.A00.A03(e)) {
            AnonymousClass076<C07w<E>> anonymousClass076 = this.A02;
            C07w<E> c07w = anonymousClass076.A00;
            if (c07w != null) {
                int[] iArr = new int[1];
                anonymousClass076.A00(c07w, c07w.A0D(e, this.comparator, iArr, i));
                return iArr[0];
            }
            if (i > 0) {
                A19(e, i);
                return 0;
            }
        } else {
            Preconditions.checkArgument(i == 0);
        }
        return 0;
    }

    @Override // kotlin.C0pR, kotlin.C0vI
    @CanIgnoreReturnValue
    public final boolean A8d(@NullableDecl E e, int i, int i2) {
        C1FD.A00(i2, "newCount");
        C1FD.A00(i, "oldCount");
        Preconditions.checkArgument(this.A00.A03(e));
        AnonymousClass076<C07w<E>> anonymousClass076 = this.A02;
        C07w<E> c07w = anonymousClass076.A00;
        if (c07w != null) {
            int[] iArr = new int[1];
            anonymousClass076.A00(c07w, c07w.A0E(e, this.comparator, iArr, i, i2));
            return iArr[0] == i;
        }
        if (i != 0) {
            return false;
        }
        if (i2 > 0) {
            A19(e, i2);
        }
        return true;
    }

    @Override // kotlin.C0FU
    public final C0FU<E> A9Y(@NullableDecl E e, BoundType boundType) {
        return new TreeMultiset(this.A00.A00(new GeneralRange<>(boundType, BoundType.OPEN, e, null, this.comparator, true, false)), this.A01, this.A02);
    }

    @Override // kotlin.C0pR, java.util.AbstractCollection, java.util.Collection
    public final void clear() {
        GeneralRange<E> generalRange = this.A00;
        if (generalRange.hasLowerBound || generalRange.hasUpperBound) {
            C0BD c0bd = new C0BD(this);
            while (c0bd.hasNext()) {
                c0bd.next();
                c0bd.remove();
            }
            return;
        }
        C07w<E> c07w = this.A01;
        C07w<E> c07w2 = c07w.A07;
        while (true) {
            C07w<E> c07w3 = c07w2;
            if (c07w2 == c07w) {
                c07w.A07 = c07w;
                c07w.A05 = c07w;
                this.A02.A00 = null;
                return;
            } else {
                c07w2 = c07w2.A07;
                c07w3.A01 = 0;
                c07w3.A04 = null;
                c07w3.A06 = null;
                c07w3.A05 = null;
                c07w3.A07 = null;
            }
        }
    }

    @Override // java.util.AbstractCollection, java.util.Collection, kotlin.C0vI
    public final int size() {
        Aggregate aggregate = Aggregate.SIZE;
        C07w<E> c07w = this.A02.A00;
        long treeAggregate = aggregate.treeAggregate(c07w);
        GeneralRange<E> generalRange = this.A00;
        if (generalRange.hasLowerBound) {
            treeAggregate -= A01(aggregate, c07w);
        }
        if (generalRange.hasUpperBound) {
            treeAggregate -= A00(aggregate, c07w);
        }
        return C0IN.A00(treeAggregate);
    }

    @GwtIncompatible
    private void writeObject(ObjectOutputStream objectOutputStream) throws IOException {
        objectOutputStream.defaultWriteObject();
        objectOutputStream.writeObject(A2M().comparator());
        C02450Mv.A00(this, objectOutputStream);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
    public final Iterator<E> iterator() {
        return new C0sU(this, entrySet().iterator());
    }

    public enum Aggregate {
        SIZE { // from class: com.google.common.collect.TreeMultiset.Aggregate.1
            @Override // com.google.common.collect.TreeMultiset.Aggregate
            public long treeAggregate(@NullableDecl C07w<?> c07w) {
                if (c07w == null) {
                    return 0L;
                }
                return c07w.A03;
            }

            @Override // com.google.common.collect.TreeMultiset.Aggregate
            public int nodeAggregate(C07w<?> c07w) {
                return c07w.A01;
            }
        },
        DISTINCT { // from class: com.google.common.collect.TreeMultiset.Aggregate.2
            @Override // com.google.common.collect.TreeMultiset.Aggregate
            public int nodeAggregate(C07w<?> c07w) {
                return 1;
            }

            @Override // com.google.common.collect.TreeMultiset.Aggregate
            public long treeAggregate(@NullableDecl C07w<?> c07w) {
                if (c07w == null) {
                    return 0L;
                }
                return c07w.A00;
            }
        };

        public abstract int nodeAggregate(C07w<?> c07w);

        public abstract long treeAggregate(@NullableDecl C07w<?> c07w);

        /* synthetic */ Aggregate(C0FS c0fs) {
            this();
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/076<LX/07w<TE;>;>;Lcom/google/common/collect/GeneralRange<TE;>;LX/07w<TE;>;)V */
    public TreeMultiset(GeneralRange generalRange, C07w c07w, AnonymousClass076 anonymousClass076) {
        super(generalRange.comparator);
        this.A02 = anonymousClass076;
        this.A00 = generalRange;
        this.A01 = c07w;
    }
}
