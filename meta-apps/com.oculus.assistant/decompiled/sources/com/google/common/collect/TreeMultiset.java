package com.google.common.collect;

import X.AnonymousClass005;
import X.AnonymousClass022;
import X.AnonymousClass024;
import X.C003002b;
import X.C009007k;
import X.C02i;
import X.C03F;
import X.C03J;
import X.InterfaceC006904o;
import com.facebook.redex.IDxIteratorShape0S0300000;
import com.google.common.base.Preconditions;
import java.io.ObjectInputStream;
import java.io.ObjectOutputStream;
import java.io.Serializable;
import java.util.Comparator;
import java.util.Iterator;

/* loaded from: classes.dex */
public final class TreeMultiset<E> extends C03F<E> implements Serializable {
    public static final long serialVersionUID = 1;
    public final transient GeneralRange A00;
    public final transient AnonymousClass024 A01;
    public final transient AnonymousClass022 A02;

    public enum Aggregate {
        SIZE { // from class: com.google.common.collect.TreeMultiset.Aggregate.1
            @Override // com.google.common.collect.TreeMultiset.Aggregate
            public long treeAggregate(AnonymousClass024 anonymousClass024) {
                if (anonymousClass024 == null) {
                    return 0L;
                }
                return anonymousClass024.A03;
            }

            @Override // com.google.common.collect.TreeMultiset.Aggregate
            public int nodeAggregate(AnonymousClass024 anonymousClass024) {
                return anonymousClass024.A01;
            }
        },
        DISTINCT { // from class: com.google.common.collect.TreeMultiset.Aggregate.2
            @Override // com.google.common.collect.TreeMultiset.Aggregate
            public int nodeAggregate(AnonymousClass024 anonymousClass024) {
                return 1;
            }

            @Override // com.google.common.collect.TreeMultiset.Aggregate
            public long treeAggregate(AnonymousClass024 anonymousClass024) {
                if (anonymousClass024 == null) {
                    return 0L;
                }
                return anonymousClass024.A00;
            }
        };

        public abstract int nodeAggregate(AnonymousClass024 anonymousClass024);

        public abstract long treeAggregate(AnonymousClass024 anonymousClass024);
    }

    public TreeMultiset(Comparator comparator) {
        super(comparator);
        BoundType boundType = BoundType.OPEN;
        this.A00 = new GeneralRange(boundType, boundType, null, null, comparator, false, false);
        AnonymousClass024 anonymousClass024 = new AnonymousClass024(null, 1);
        this.A01 = anonymousClass024;
        anonymousClass024.A07 = anonymousClass024;
        anonymousClass024.A05 = anonymousClass024;
        this.A02 = new AnonymousClass022();
    }

    @Override // X.AbstractC01680Cq
    public final Iterator A04() {
        return new IDxTIteratorShape1S0000000(new IDxIteratorShape0S0300000(this, 1), 2);
    }

    @Override // X.AbstractC01680Cq
    public final Iterator A05() {
        return new IDxIteratorShape0S0300000(this, 1);
    }

    @Override // X.C03L
    public final int A1f(Object obj) {
        try {
            AnonymousClass024 anonymousClass024 = (AnonymousClass024) this.A02.A00;
            if (this.A00.A01(obj) && anonymousClass024 != null) {
                return anonymousClass024.A0A(obj, this.comparator);
            }
        } catch (ClassCastException | NullPointerException unused) {
        }
        return 0;
    }

    private long A00(Aggregate aggregate, AnonymousClass024 anonymousClass024) {
        long treeAggregate;
        long A00;
        if (anonymousClass024 == null) {
            return 0L;
        }
        int compare = this.comparator.compare(this.A00.upperEndpoint, anonymousClass024.A08);
        if (compare > 0) {
            return A00(aggregate, anonymousClass024.A06);
        }
        if (compare == 0) {
            switch (r2.upperBoundType) {
                case OPEN:
                    treeAggregate = aggregate.nodeAggregate(anonymousClass024);
                    A00 = aggregate.treeAggregate(anonymousClass024.A06);
                    break;
                case CLOSED:
                    return aggregate.treeAggregate(anonymousClass024.A06);
                default:
                    throw new AssertionError();
            }
        } else {
            treeAggregate = aggregate.treeAggregate(anonymousClass024.A06) + aggregate.nodeAggregate(anonymousClass024);
            A00 = A00(aggregate, anonymousClass024.A04);
        }
        return treeAggregate + A00;
    }

    private long A01(Aggregate aggregate, AnonymousClass024 anonymousClass024) {
        long treeAggregate;
        long A01;
        if (anonymousClass024 == null) {
            return 0L;
        }
        int compare = this.comparator.compare(this.A00.lowerEndpoint, anonymousClass024.A08);
        if (compare < 0) {
            return A01(aggregate, anonymousClass024.A04);
        }
        if (compare == 0) {
            switch (r2.lowerBoundType) {
                case OPEN:
                    treeAggregate = aggregate.nodeAggregate(anonymousClass024);
                    A01 = aggregate.treeAggregate(anonymousClass024.A04);
                    break;
                case CLOSED:
                    return aggregate.treeAggregate(anonymousClass024.A04);
                default:
                    throw new AssertionError();
            }
        } else {
            treeAggregate = aggregate.treeAggregate(anonymousClass024.A04) + aggregate.nodeAggregate(anonymousClass024);
            A01 = A01(aggregate, anonymousClass024.A06);
        }
        return treeAggregate + A01;
    }

    private void readObject(ObjectInputStream objectInputStream) {
        objectInputStream.defaultReadObject();
        Comparator comparator = (Comparator) objectInputStream.readObject();
        C003002b.A00(C03F.class, "comparator").A00(this, comparator);
        C02i A00 = C003002b.A00(TreeMultiset.class, "range");
        BoundType boundType = BoundType.OPEN;
        A00.A00(this, new GeneralRange(boundType, boundType, null, null, comparator, false, false));
        C003002b.A00(TreeMultiset.class, "rootReference").A00(this, new AnonymousClass022());
        AnonymousClass024 anonymousClass024 = new AnonymousClass024(null, 1);
        C003002b.A00(TreeMultiset.class, "header").A00(this, anonymousClass024);
        anonymousClass024.A07 = anonymousClass024;
        anonymousClass024.A05 = anonymousClass024;
        int readInt = objectInputStream.readInt();
        for (int i = 0; i < readInt; i++) {
            A1A(objectInputStream.readObject(), objectInputStream.readInt());
        }
    }

    @Override // X.AbstractC01680Cq
    public final int A03() {
        Aggregate aggregate = Aggregate.DISTINCT;
        AnonymousClass024 anonymousClass024 = (AnonymousClass024) this.A02.A00;
        long treeAggregate = aggregate.treeAggregate(anonymousClass024);
        GeneralRange generalRange = this.A00;
        if (generalRange.hasLowerBound) {
            treeAggregate -= A01(aggregate, anonymousClass024);
        }
        if (generalRange.hasUpperBound) {
            treeAggregate -= A00(aggregate, anonymousClass024);
        }
        return AnonymousClass005.A00(treeAggregate);
    }

    @Override // X.AbstractC01680Cq, X.C03L
    public final int A1A(Object obj, int i) {
        C009007k.A01("occurrences", i);
        if (i == 0) {
            return A1f(obj);
        }
        Preconditions.checkArgument(this.A00.A01(obj));
        AnonymousClass022 anonymousClass022 = this.A02;
        AnonymousClass024 anonymousClass024 = (AnonymousClass024) anonymousClass022.A00;
        if (anonymousClass024 != null) {
            int[] iArr = new int[1];
            anonymousClass022.A00(anonymousClass024, anonymousClass024.A0B(obj, this.comparator, iArr, i));
            return iArr[0];
        }
        this.comparator.compare(obj, obj);
        AnonymousClass024 anonymousClass0242 = new AnonymousClass024(obj, i);
        AnonymousClass024 anonymousClass0243 = this.A01;
        anonymousClass0243.A07 = anonymousClass0242;
        anonymousClass0242.A05 = anonymousClass0243;
        anonymousClass0242.A07 = anonymousClass0243;
        anonymousClass0243.A05 = anonymousClass0242;
        anonymousClass022.A00(anonymousClass024, anonymousClass0242);
        return 0;
    }

    @Override // X.InterfaceC006904o
    public final InterfaceC006904o A3Q(Object obj, BoundType boundType) {
        return new TreeMultiset(this.A00.A00(new GeneralRange(BoundType.OPEN, boundType, null, obj, this.comparator, false, true)), this.A01, this.A02);
    }

    @Override // X.AbstractC01680Cq, X.C03L
    public final int A5c(Object obj, int i) {
        C009007k.A01("occurrences", i);
        if (i == 0) {
            return A1f(obj);
        }
        AnonymousClass022 anonymousClass022 = this.A02;
        AnonymousClass024 anonymousClass024 = (AnonymousClass024) anonymousClass022.A00;
        int[] iArr = new int[1];
        try {
            if (this.A00.A01(obj) && anonymousClass024 != null) {
                anonymousClass022.A00(anonymousClass024, anonymousClass024.A0C(obj, this.comparator, iArr, i));
                return iArr[0];
            }
        } catch (ClassCastException | NullPointerException unused) {
        }
        return 0;
    }

    @Override // X.AbstractC01680Cq, X.C03L
    public final int A61(Object obj, int i) {
        C009007k.A01("count", i);
        if (this.A00.A01(obj)) {
            AnonymousClass022 anonymousClass022 = this.A02;
            AnonymousClass024 anonymousClass024 = (AnonymousClass024) anonymousClass022.A00;
            if (anonymousClass024 != null) {
                int[] iArr = new int[1];
                anonymousClass022.A00(anonymousClass024, anonymousClass024.A0D(obj, this.comparator, iArr, i));
                return iArr[0];
            }
            if (i > 0) {
                A1A(obj, i);
                return 0;
            }
        } else {
            Preconditions.checkArgument(i == 0);
        }
        return 0;
    }

    @Override // X.AbstractC01680Cq, X.C03L
    public final boolean A62(Object obj, int i, int i2) {
        C009007k.A01("newCount", i2);
        C009007k.A01("oldCount", i);
        Preconditions.checkArgument(this.A00.A01(obj));
        AnonymousClass022 anonymousClass022 = this.A02;
        AnonymousClass024 anonymousClass024 = (AnonymousClass024) anonymousClass022.A00;
        if (anonymousClass024 != null) {
            int[] iArr = new int[1];
            anonymousClass022.A00(anonymousClass024, anonymousClass024.A0E(obj, this.comparator, iArr, i, i2));
            return iArr[0] == i;
        }
        if (i != 0) {
            return false;
        }
        if (i2 > 0) {
            A1A(obj, i2);
        }
        return true;
    }

    @Override // X.InterfaceC006904o
    public final InterfaceC006904o A6Y(Object obj, BoundType boundType) {
        return new TreeMultiset(this.A00.A00(new GeneralRange(boundType, BoundType.OPEN, obj, null, this.comparator, true, false)), this.A01, this.A02);
    }

    @Override // X.AbstractC01680Cq, java.util.AbstractCollection, java.util.Collection
    public final void clear() {
        GeneralRange generalRange = this.A00;
        if (generalRange.hasLowerBound || generalRange.hasUpperBound) {
            IDxIteratorShape0S0300000 iDxIteratorShape0S0300000 = new IDxIteratorShape0S0300000(this, 1);
            while (iDxIteratorShape0S0300000.hasNext()) {
                iDxIteratorShape0S0300000.next();
                iDxIteratorShape0S0300000.remove();
            }
            return;
        }
        AnonymousClass024 anonymousClass024 = this.A01;
        AnonymousClass024 anonymousClass0242 = anonymousClass024.A07;
        while (true) {
            AnonymousClass024 anonymousClass0243 = anonymousClass0242;
            if (anonymousClass0242 == anonymousClass024) {
                anonymousClass024.A07 = anonymousClass024;
                anonymousClass024.A05 = anonymousClass024;
                this.A02.A00 = null;
                return;
            } else {
                anonymousClass0242 = anonymousClass0242.A07;
                anonymousClass0243.A01 = 0;
                anonymousClass0243.A04 = null;
                anonymousClass0243.A06 = null;
                anonymousClass0243.A05 = null;
                anonymousClass0243.A07 = null;
            }
        }
    }

    @Override // java.util.AbstractCollection, java.util.Collection, X.C03L
    public final int size() {
        Aggregate aggregate = Aggregate.SIZE;
        AnonymousClass024 anonymousClass024 = (AnonymousClass024) this.A02.A00;
        long treeAggregate = aggregate.treeAggregate(anonymousClass024);
        GeneralRange generalRange = this.A00;
        if (generalRange.hasLowerBound) {
            treeAggregate -= A01(aggregate, anonymousClass024);
        }
        if (generalRange.hasUpperBound) {
            treeAggregate -= A00(aggregate, anonymousClass024);
        }
        return AnonymousClass005.A00(treeAggregate);
    }

    private void writeObject(ObjectOutputStream objectOutputStream) {
        objectOutputStream.defaultWriteObject();
        objectOutputStream.writeObject(A1u().comparator());
        C003002b.A03(this, objectOutputStream);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, X.C03L
    public final Iterator iterator() {
        return new C03J(this, entrySet().iterator());
    }

    public TreeMultiset(GeneralRange generalRange, AnonymousClass024 anonymousClass024, AnonymousClass022 anonymousClass022) {
        super(generalRange.comparator);
        this.A02 = anonymousClass022;
        this.A00 = generalRange;
        this.A01 = anonymousClass024;
    }
}
