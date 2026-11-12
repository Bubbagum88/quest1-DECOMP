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
import java.util.Comparator;
import java.util.Iterator;
import kotlin.AnonymousClass000;
import kotlin.C04040iZ;
import kotlin.C04130io;
import kotlin.C04140ip;
import kotlin.C04170it;
import kotlin.C04240j1;
import kotlin.C04250j2;
import kotlin.C04320jB;
import kotlin.C04470ja;
import kotlin.C07L;
import kotlin.C0B0;
import kotlin.C0B2;
import kotlin.C0RD;
import kotlin.C0k8;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible(emulated = true)
/* loaded from: classes.dex */
public final class TreeMultiset<E> extends C07L<E> implements Serializable {

    @GwtIncompatible
    public static final long serialVersionUID = 1;
    public final transient GeneralRange<E> A00;
    public final transient C04140ip<E> A01;
    public final transient C04130io<C04140ip<E>> A02;

    public TreeMultiset(Comparator<? super E> comparator) {
        super(comparator);
        BoundType boundType = BoundType.OPEN;
        this.A00 = new GeneralRange<>(boundType, boundType, null, null, comparator, false, false);
        C04140ip<E> c04140ip = new C04140ip<>(null, 1);
        this.A01 = c04140ip;
        c04140ip.A07 = c04140ip;
        c04140ip.A05 = c04140ip;
        this.A02 = new C04130io<>();
    }

    @Override // kotlin.InterfaceC04330jC
    public final int A1m(@NullableDecl Object obj) {
        try {
            C04140ip<E> c04140ip = this.A02.A00;
            if (this.A00.A03(obj) && c04140ip != null) {
                return c04140ip.A0A(obj, this.comparator);
            }
        } catch (ClassCastException | NullPointerException unused) {
        }
        return 0;
    }

    private long A00(Aggregate aggregate, @NullableDecl C04140ip<E> c04140ip) {
        long jTreeAggregate;
        long jA00;
        if (c04140ip == null) {
            return 0L;
        }
        int iCompare = this.comparator.compare(this.A00.upperEndpoint, c04140ip.A08);
        if (iCompare > 0) {
            return A00(aggregate, c04140ip.A06);
        }
        if (iCompare == 0) {
            switch (r2.upperBoundType) {
                case OPEN:
                    jTreeAggregate = aggregate.nodeAggregate(c04140ip);
                    jA00 = aggregate.treeAggregate(c04140ip.A06);
                    break;
                case CLOSED:
                    return aggregate.treeAggregate(c04140ip.A06);
                default:
                    throw AnonymousClass000.A0E();
            }
        } else {
            jTreeAggregate = aggregate.treeAggregate(c04140ip.A06) + aggregate.nodeAggregate(c04140ip);
            jA00 = A00(aggregate, c04140ip.A04);
        }
        return jTreeAggregate + jA00;
    }

    private long A01(Aggregate aggregate, @NullableDecl C04140ip<E> c04140ip) {
        long jTreeAggregate;
        long jA01;
        if (c04140ip == null) {
            return 0L;
        }
        int iCompare = this.comparator.compare(this.A00.lowerEndpoint, c04140ip.A08);
        if (iCompare < 0) {
            return A01(aggregate, c04140ip.A04);
        }
        if (iCompare == 0) {
            switch (r2.lowerBoundType) {
                case OPEN:
                    jTreeAggregate = aggregate.nodeAggregate(c04140ip);
                    jA01 = aggregate.treeAggregate(c04140ip.A04);
                    break;
                case CLOSED:
                    return aggregate.treeAggregate(c04140ip.A04);
                default:
                    throw AnonymousClass000.A0E();
            }
        } else {
            jTreeAggregate = aggregate.treeAggregate(c04140ip.A04) + aggregate.nodeAggregate(c04140ip);
            jA01 = A01(aggregate, c04140ip.A06);
        }
        return jTreeAggregate + jA01;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @GwtIncompatible
    private void readObject(ObjectInputStream objectInputStream) throws IllegalAccessException, ClassNotFoundException, IOException, IllegalArgumentException {
        objectInputStream.defaultReadObject();
        Comparator comparator = (Comparator) objectInputStream.readObject();
        C04240j1.A00(C07L.class, "comparator").A00(this, comparator);
        C04250j2 c04250j2A00 = C04240j1.A00(TreeMultiset.class, "range");
        BoundType boundType = BoundType.OPEN;
        c04250j2A00.A00(this, new GeneralRange(boundType, boundType, null, null, comparator, false, false));
        C04240j1.A00(TreeMultiset.class, "rootReference").A00(this, new C04130io());
        C04140ip<E> c04140ip = new C04140ip<>(null, 1);
        C04240j1.A00(TreeMultiset.class, "header").A00(this, c04140ip);
        c04140ip.A07 = c04140ip;
        c04140ip.A05 = c04140ip;
        int i = objectInputStream.readInt();
        for (int i2 = 0; i2 < i; i2++) {
            A15(objectInputStream.readObject(), objectInputStream.readInt());
        }
    }

    @Override // kotlin.C0SR
    public final int A03() {
        Aggregate aggregate = Aggregate.DISTINCT;
        C04140ip<E> c04140ip = this.A02.A00;
        long jTreeAggregate = aggregate.treeAggregate(c04140ip);
        GeneralRange<E> generalRange = this.A00;
        if (generalRange.hasLowerBound) {
            jTreeAggregate -= A01(aggregate, c04140ip);
        }
        if (generalRange.hasUpperBound) {
            jTreeAggregate -= A00(aggregate, c04140ip);
        }
        return C04040iZ.A00(jTreeAggregate);
    }

    @Override // kotlin.C0SR
    public final Iterator<E> A04() {
        return new C0RD(new C04170it(this));
    }

    @Override // kotlin.C0SR
    public final Iterator<Multiset.Entry<E>> A05() {
        return new C04170it(this);
    }

    @Override // kotlin.C0SR, kotlin.InterfaceC04330jC
    @CanIgnoreReturnValue
    public final int A15(@NullableDecl E e, int i) {
        C0k8.A01("occurrences", i);
        if (i == 0) {
            return A1m(e);
        }
        Preconditions.checkArgument(this.A00.A03(e));
        C04130io<C04140ip<E>> c04130io = this.A02;
        C04140ip<E> c04140ip = c04130io.A00;
        if (c04140ip != null) {
            int[] iArr = new int[1];
            c04130io.A00(c04140ip, c04140ip.A0B(e, this.comparator, iArr, i));
            return iArr[0];
        }
        this.comparator.compare(e, e);
        C04140ip<E> c04140ip2 = new C04140ip<>(e, i);
        C04140ip<E> c04140ip3 = this.A01;
        c04140ip3.A07 = c04140ip2;
        c04140ip2.A05 = c04140ip3;
        c04140ip2.A07 = c04140ip3;
        c04140ip3.A05 = c04140ip2;
        c04130io.A00(c04140ip, c04140ip2);
        return 0;
    }

    @Override // kotlin.C0B2
    public final C0B2<E> A3j(@NullableDecl E e, BoundType boundType) {
        return new TreeMultiset(this.A00.A00(new GeneralRange<>(BoundType.OPEN, boundType, null, e, this.comparator, false, true)), this.A01, this.A02);
    }

    @Override // kotlin.C0SR, kotlin.InterfaceC04330jC
    @CanIgnoreReturnValue
    public final int A5f(@NullableDecl Object obj, int i) {
        C0k8.A01("occurrences", i);
        if (i == 0) {
            return A1m(obj);
        }
        C04130io<C04140ip<E>> c04130io = this.A02;
        C04140ip<E> c04140ip = c04130io.A00;
        int[] iArr = new int[1];
        try {
            if (this.A00.A03(obj) && c04140ip != null) {
                c04130io.A00(c04140ip, c04140ip.A0C(obj, this.comparator, iArr, i));
                return iArr[0];
            }
        } catch (ClassCastException | NullPointerException unused) {
        }
        return 0;
    }

    @Override // kotlin.C0SR, kotlin.InterfaceC04330jC
    @CanIgnoreReturnValue
    public final int A68(@NullableDecl E e, int i) {
        C0k8.A01("count", i);
        if (this.A00.A03(e)) {
            C04130io<C04140ip<E>> c04130io = this.A02;
            C04140ip<E> c04140ip = c04130io.A00;
            if (c04140ip != null) {
                int[] iArr = new int[1];
                c04130io.A00(c04140ip, c04140ip.A0D(e, this.comparator, iArr, i));
                return iArr[0];
            }
            if (i > 0) {
                A15(e, i);
                return 0;
            }
        } else {
            Preconditions.checkArgument(i == 0);
        }
        return 0;
    }

    @Override // kotlin.C0SR, kotlin.InterfaceC04330jC
    @CanIgnoreReturnValue
    public final boolean A69(@NullableDecl E e, int i, int i2) {
        C0k8.A01("newCount", i2);
        C0k8.A01("oldCount", i);
        Preconditions.checkArgument(this.A00.A03(e));
        C04130io<C04140ip<E>> c04130io = this.A02;
        C04140ip<E> c04140ip = c04130io.A00;
        if (c04140ip != null) {
            int[] iArr = new int[1];
            c04130io.A00(c04140ip, c04140ip.A0E(e, this.comparator, iArr, i, i2));
            return iArr[0] == i;
        }
        if (i != 0) {
            return false;
        }
        if (i2 > 0) {
            A15(e, i2);
        }
        return true;
    }

    @Override // kotlin.C0B2
    public final C0B2<E> A6l(@NullableDecl E e, BoundType boundType) {
        return new TreeMultiset(this.A00.A00(new GeneralRange<>(boundType, BoundType.OPEN, e, null, this.comparator, true, false)), this.A01, this.A02);
    }

    @Override // kotlin.C0SR, java.util.AbstractCollection, java.util.Collection
    public final void clear() {
        GeneralRange<E> generalRange = this.A00;
        if (generalRange.hasLowerBound || generalRange.hasUpperBound) {
            C04470ja.A01(new C04170it(this));
            return;
        }
        C04140ip<E> c04140ip = this.A01;
        C04140ip<E> c04140ip2 = c04140ip.A07;
        while (true) {
            C04140ip<E> c04140ip3 = c04140ip2;
            if (c04140ip2 == c04140ip) {
                c04140ip.A07 = c04140ip;
                c04140ip.A05 = c04140ip;
                this.A02.A00 = null;
                return;
            } else {
                c04140ip2 = c04140ip2.A07;
                c04140ip3.A01 = 0;
                c04140ip3.A04 = null;
                c04140ip3.A06 = null;
                c04140ip3.A05 = null;
                c04140ip3.A07 = null;
            }
        }
    }

    @Override // java.util.AbstractCollection, java.util.Collection, kotlin.InterfaceC04330jC
    public final int size() {
        Aggregate aggregate = Aggregate.SIZE;
        C04140ip<E> c04140ip = this.A02.A00;
        long jTreeAggregate = aggregate.treeAggregate(c04140ip);
        GeneralRange<E> generalRange = this.A00;
        if (generalRange.hasLowerBound) {
            jTreeAggregate -= A01(aggregate, c04140ip);
        }
        if (generalRange.hasUpperBound) {
            jTreeAggregate -= A00(aggregate, c04140ip);
        }
        return C04040iZ.A00(jTreeAggregate);
    }

    @GwtIncompatible
    private void writeObject(ObjectOutputStream objectOutputStream) throws IOException {
        objectOutputStream.defaultWriteObject();
        objectOutputStream.writeObject(A24().comparator());
        C04240j1.A02(this, objectOutputStream);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
    public final Iterator<E> iterator() {
        return new C04320jB(this, entrySet().iterator());
    }

    public enum Aggregate {
        SIZE { // from class: com.google.common.collect.TreeMultiset.Aggregate.1
            @Override // com.google.common.collect.TreeMultiset.Aggregate
            public long treeAggregate(@NullableDecl C04140ip<?> c04140ip) {
                if (c04140ip == null) {
                    return 0L;
                }
                return c04140ip.A03;
            }

            @Override // com.google.common.collect.TreeMultiset.Aggregate
            public int nodeAggregate(C04140ip<?> c04140ip) {
                return c04140ip.A01;
            }
        },
        DISTINCT { // from class: com.google.common.collect.TreeMultiset.Aggregate.2
            @Override // com.google.common.collect.TreeMultiset.Aggregate
            public int nodeAggregate(C04140ip<?> c04140ip) {
                return 1;
            }

            @Override // com.google.common.collect.TreeMultiset.Aggregate
            public long treeAggregate(@NullableDecl C04140ip<?> c04140ip) {
                if (c04140ip == null) {
                    return 0L;
                }
                return c04140ip.A00;
            }
        };

        public abstract int nodeAggregate(C04140ip<?> c04140ip);

        public abstract long treeAggregate(@NullableDecl C04140ip<?> c04140ip);

        /* synthetic */ Aggregate(C0B0 c0b0) {
            this();
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0io<LX/0ip<TE;>;>;Lcom/google/common/collect/GeneralRange<TE;>;LX/0ip<TE;>;)V */
    public TreeMultiset(GeneralRange generalRange, C04140ip c04140ip, C04130io c04130io) {
        super(generalRange.comparator);
        this.A02 = c04130io;
        this.A00 = generalRange;
        this.A01 = c04140ip;
    }
}
