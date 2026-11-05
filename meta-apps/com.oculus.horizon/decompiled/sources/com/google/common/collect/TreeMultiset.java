package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.google.common.annotations.GwtIncompatible;
import com.google.common.base.Preconditions;
import com.google.common.collect.Multiset;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import com.oculus.horizon.push.FbnsPushNotificationHandler;
import java.io.IOException;
import java.io.ObjectInputStream;
import java.io.ObjectOutputStream;
import java.io.Serializable;
import java.util.Comparator;
import java.util.Iterator;
import kotlin.AnonymousClass000;
import kotlin.C02020Lg;
import kotlin.C03430bt;
import kotlin.C03440bu;
import kotlin.C03470bz;
import kotlin.C03630cX;
import kotlin.C03640cY;
import kotlin.C03720cs;
import kotlin.C04550ex;
import kotlin.C05X;
import kotlin.C07B;
import kotlin.C07D;
import kotlin.C0YR;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible(emulated = true)
/* loaded from: classes.dex */
public final class TreeMultiset<E> extends C05X<E> implements Serializable {

    @GwtIncompatible
    public static final long serialVersionUID = 1;
    public final transient GeneralRange<E> A00;
    public final transient C03440bu<E> A01;
    public final transient C03430bt<C03440bu<E>> A02;

    public TreeMultiset(Comparator<? super E> comparator) {
        super(comparator);
        BoundType boundType = BoundType.OPEN;
        this.A00 = new GeneralRange<>(boundType, boundType, null, null, comparator, false, false);
        C03440bu<E> c03440bu = new C03440bu<>(1, null);
        this.A01 = c03440bu;
        c03440bu.A07 = c03440bu;
        c03440bu.A05 = c03440bu;
        this.A02 = new C03430bt<>();
    }

    @Override // kotlin.InterfaceC03730cu
    public final int A1r(@NullableDecl Object obj) {
        try {
            C03440bu<E> c03440bu = this.A02.A00;
            if (this.A00.A03(obj) && c03440bu != null) {
                return c03440bu.A0A(obj, this.comparator);
            }
        } catch (ClassCastException | NullPointerException unused) {
        }
        return 0;
    }

    private long A00(Aggregate aggregate, @NullableDecl C03440bu<E> c03440bu) {
        long jTreeAggregate;
        long jA00;
        if (c03440bu == null) {
            return 0L;
        }
        int iCompare = this.comparator.compare(this.A00.upperEndpoint, c03440bu.A08);
        if (iCompare > 0) {
            return A00(aggregate, c03440bu.A06);
        }
        if (iCompare == 0) {
            switch (r2.upperBoundType) {
                case OPEN:
                    jTreeAggregate = aggregate.nodeAggregate(c03440bu);
                    jA00 = aggregate.treeAggregate(c03440bu.A06);
                    break;
                case CLOSED:
                    return aggregate.treeAggregate(c03440bu.A06);
                default:
                    throw AnonymousClass000.A0F();
            }
        } else {
            jTreeAggregate = aggregate.treeAggregate(c03440bu.A06) + aggregate.nodeAggregate(c03440bu);
            jA00 = A00(aggregate, c03440bu.A04);
        }
        return jTreeAggregate + jA00;
    }

    private long A01(Aggregate aggregate, @NullableDecl C03440bu<E> c03440bu) {
        long jTreeAggregate;
        long jA01;
        if (c03440bu == null) {
            return 0L;
        }
        int iCompare = this.comparator.compare(this.A00.lowerEndpoint, c03440bu.A08);
        if (iCompare < 0) {
            return A01(aggregate, c03440bu.A04);
        }
        if (iCompare == 0) {
            switch (r2.lowerBoundType) {
                case OPEN:
                    jTreeAggregate = aggregate.nodeAggregate(c03440bu);
                    jA01 = aggregate.treeAggregate(c03440bu.A04);
                    break;
                case CLOSED:
                    return aggregate.treeAggregate(c03440bu.A04);
                default:
                    throw AnonymousClass000.A0F();
            }
        } else {
            jTreeAggregate = aggregate.treeAggregate(c03440bu.A04) + aggregate.nodeAggregate(c03440bu);
            jA01 = A01(aggregate, c03440bu.A06);
        }
        return jTreeAggregate + jA01;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @GwtIncompatible
    private void readObject(ObjectInputStream objectInputStream) throws IllegalAccessException, ClassNotFoundException, IOException, IllegalArgumentException {
        objectInputStream.defaultReadObject();
        Comparator comparator = (Comparator) objectInputStream.readObject();
        C03630cX.A00(C05X.class, "comparator").A00(this, comparator);
        C03640cY c03640cYA00 = C03630cX.A00(TreeMultiset.class, "range");
        BoundType boundType = BoundType.OPEN;
        c03640cYA00.A00(this, new GeneralRange(boundType, boundType, null, null, comparator, false, false));
        C03630cX.A00(TreeMultiset.class, "rootReference").A00(this, new C03430bt());
        C03440bu<E> c03440bu = new C03440bu<>(1, null);
        C03630cX.A00(TreeMultiset.class, "header").A00(this, c03440bu);
        c03440bu.A07 = c03440bu;
        c03440bu.A05 = c03440bu;
        int i = objectInputStream.readInt();
        for (int i2 = 0; i2 < i; i2++) {
            A10(objectInputStream.readObject(), objectInputStream.readInt());
        }
    }

    @Override // kotlin.AbstractC02180Ng
    public final int A03() {
        Aggregate aggregate = Aggregate.DISTINCT;
        C03440bu<E> c03440bu = this.A02.A00;
        long jTreeAggregate = aggregate.treeAggregate(c03440bu);
        GeneralRange<E> generalRange = this.A00;
        if (generalRange.hasLowerBound) {
            jTreeAggregate -= A01(aggregate, c03440bu);
        }
        if (generalRange.hasUpperBound) {
            jTreeAggregate -= A00(aggregate, c03440bu);
        }
        return C0YR.A00(jTreeAggregate);
    }

    @Override // kotlin.AbstractC02180Ng
    public final Iterator<E> A04() {
        return new C02020Lg(new C03470bz(this));
    }

    @Override // kotlin.AbstractC02180Ng
    public final Iterator<Multiset.Entry<E>> A05() {
        return new C03470bz(this);
    }

    @Override // kotlin.AbstractC02180Ng, kotlin.InterfaceC03730cu
    @CanIgnoreReturnValue
    public final int A10(@NullableDecl E e, int i) {
        C04550ex.A00(i, "occurrences");
        if (i == 0) {
            return A1r(e);
        }
        Preconditions.checkArgument(this.A00.A03(e));
        C03430bt<C03440bu<E>> c03430bt = this.A02;
        C03440bu<E> c03440bu = c03430bt.A00;
        if (c03440bu != null) {
            int[] iArr = new int[1];
            c03430bt.A00(c03440bu, c03440bu.A0B(e, this.comparator, iArr, i));
            return iArr[0];
        }
        this.comparator.compare(e, e);
        C03440bu<E> c03440bu2 = new C03440bu<>(i, e);
        C03440bu<E> c03440bu3 = this.A01;
        c03440bu3.A07 = c03440bu2;
        c03440bu2.A05 = c03440bu3;
        c03440bu2.A07 = c03440bu3;
        c03440bu3.A05 = c03440bu2;
        c03430bt.A00(c03440bu, c03440bu2);
        return 0;
    }

    @Override // kotlin.C07D
    public final C07D<E> A3y(@NullableDecl E e, BoundType boundType) {
        return new TreeMultiset(this.A00.A00(new GeneralRange<>(BoundType.OPEN, boundType, null, e, this.comparator, false, true)), this.A01, this.A02);
    }

    @Override // kotlin.AbstractC02180Ng, kotlin.InterfaceC03730cu
    @CanIgnoreReturnValue
    public final int A73(@NullableDecl Object obj, int i) {
        C04550ex.A00(i, "occurrences");
        if (i == 0) {
            return A1r(obj);
        }
        C03430bt<C03440bu<E>> c03430bt = this.A02;
        C03440bu<E> c03440bu = c03430bt.A00;
        int[] iArr = new int[1];
        try {
            if (this.A00.A03(obj) && c03440bu != null) {
                c03430bt.A00(c03440bu, c03440bu.A0C(obj, this.comparator, iArr, i));
                return iArr[0];
            }
        } catch (ClassCastException | NullPointerException unused) {
        }
        return 0;
    }

    @Override // kotlin.AbstractC02180Ng, kotlin.InterfaceC03730cu
    @CanIgnoreReturnValue
    public final int A7c(@NullableDecl E e, int i) {
        C04550ex.A00(i, FbnsPushNotificationHandler.EXTRA_PUSH_DELETE_COUNT);
        if (this.A00.A03(e)) {
            C03430bt<C03440bu<E>> c03430bt = this.A02;
            C03440bu<E> c03440bu = c03430bt.A00;
            if (c03440bu != null) {
                int[] iArr = new int[1];
                c03430bt.A00(c03440bu, c03440bu.A0D(e, this.comparator, iArr, i));
                return iArr[0];
            }
            if (i > 0) {
                A10(e, i);
                return 0;
            }
        } else {
            Preconditions.checkArgument(i == 0);
        }
        return 0;
    }

    @Override // kotlin.AbstractC02180Ng, kotlin.InterfaceC03730cu
    @CanIgnoreReturnValue
    public final boolean A7d(@NullableDecl E e, int i, int i2) {
        C04550ex.A00(i2, "newCount");
        C04550ex.A00(i, "oldCount");
        Preconditions.checkArgument(this.A00.A03(e));
        C03430bt<C03440bu<E>> c03430bt = this.A02;
        C03440bu<E> c03440bu = c03430bt.A00;
        if (c03440bu != null) {
            int[] iArr = new int[1];
            c03430bt.A00(c03440bu, c03440bu.A0E(e, this.comparator, iArr, i, i2));
            return iArr[0] == i;
        }
        if (i != 0) {
            return false;
        }
        if (i2 > 0) {
            A10(e, i2);
        }
        return true;
    }

    @Override // kotlin.C07D
    public final C07D<E> A8b(@NullableDecl E e, BoundType boundType) {
        return new TreeMultiset(this.A00.A00(new GeneralRange<>(boundType, BoundType.OPEN, e, null, this.comparator, true, false)), this.A01, this.A02);
    }

    @Override // kotlin.AbstractC02180Ng, java.util.AbstractCollection, java.util.Collection
    public final void clear() {
        GeneralRange<E> generalRange = this.A00;
        if (generalRange.hasLowerBound || generalRange.hasUpperBound) {
            C03470bz c03470bz = new C03470bz(this);
            while (c03470bz.hasNext()) {
                c03470bz.next();
                c03470bz.remove();
            }
            return;
        }
        C03440bu<E> c03440bu = this.A01;
        C03440bu<E> c03440bu2 = c03440bu.A07;
        while (true) {
            C03440bu<E> c03440bu3 = c03440bu2;
            if (c03440bu2 == c03440bu) {
                c03440bu.A07 = c03440bu;
                c03440bu.A05 = c03440bu;
                this.A02.A00 = null;
                return;
            } else {
                c03440bu2 = c03440bu2.A07;
                c03440bu3.A01 = 0;
                c03440bu3.A04 = null;
                c03440bu3.A06 = null;
                c03440bu3.A05 = null;
                c03440bu3.A07 = null;
            }
        }
    }

    @Override // java.util.AbstractCollection, java.util.Collection, kotlin.InterfaceC03730cu
    public final int size() {
        Aggregate aggregate = Aggregate.SIZE;
        C03440bu<E> c03440bu = this.A02.A00;
        long jTreeAggregate = aggregate.treeAggregate(c03440bu);
        GeneralRange<E> generalRange = this.A00;
        if (generalRange.hasLowerBound) {
            jTreeAggregate -= A01(aggregate, c03440bu);
        }
        if (generalRange.hasUpperBound) {
            jTreeAggregate -= A00(aggregate, c03440bu);
        }
        return C0YR.A00(jTreeAggregate);
    }

    @GwtIncompatible
    private void writeObject(ObjectOutputStream objectOutputStream) throws IOException {
        objectOutputStream.defaultWriteObject();
        objectOutputStream.writeObject(A29().comparator());
        C03630cX.A03(this, objectOutputStream);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
    public final Iterator<E> iterator() {
        return new C03720cs(this, entrySet().iterator());
    }

    public enum Aggregate {
        SIZE { // from class: com.google.common.collect.TreeMultiset.Aggregate.1
            @Override // com.google.common.collect.TreeMultiset.Aggregate
            public int nodeAggregate(C03440bu<?> c03440bu) {
                return c03440bu.A01;
            }

            @Override // com.google.common.collect.TreeMultiset.Aggregate
            public long treeAggregate(@NullableDecl C03440bu<?> c03440bu) {
                if (c03440bu == null) {
                    return 0L;
                }
                return c03440bu.A03;
            }
        },
        DISTINCT { // from class: com.google.common.collect.TreeMultiset.Aggregate.2
            @Override // com.google.common.collect.TreeMultiset.Aggregate
            public int nodeAggregate(C03440bu<?> c03440bu) {
                return 1;
            }

            @Override // com.google.common.collect.TreeMultiset.Aggregate
            public long treeAggregate(@NullableDecl C03440bu<?> c03440bu) {
                if (c03440bu == null) {
                    return 0L;
                }
                return c03440bu.A00;
            }
        };

        public abstract int nodeAggregate(C03440bu<?> c03440bu);

        public abstract long treeAggregate(@NullableDecl C03440bu<?> c03440bu);

        /* synthetic */ Aggregate(C07B c07b) {
            this();
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0bt<LX/0bu<TE;>;>;Lcom/google/common/collect/GeneralRange<TE;>;LX/0bu<TE;>;)V */
    public TreeMultiset(GeneralRange generalRange, C03440bu c03440bu, C03430bt c03430bt) {
        super(generalRange.comparator);
        this.A02 = c03430bt;
        this.A00 = generalRange;
        this.A01 = c03440bu;
    }
}
