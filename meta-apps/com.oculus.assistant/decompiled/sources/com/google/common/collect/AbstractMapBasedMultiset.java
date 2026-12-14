package com.google.common.collect;

import X.AbstractC01680Cq;
import X.AnonymousClass000;
import X.AnonymousClass005;
import X.AnonymousClass034;
import X.AnonymousClass060;
import X.C003002b;
import X.C009007k;
import X.C03J;
import X.C07q;
import com.google.common.base.Strings;
import com.google.common.collect.AbstractMapBasedMultiset;
import java.io.ObjectInputStream;
import java.io.ObjectOutputStream;
import java.io.Serializable;
import java.util.Iterator;

/* loaded from: classes.dex */
public abstract class AbstractMapBasedMultiset<E> extends AbstractC01680Cq<E> implements Serializable {
    public static final long serialVersionUID = 0;
    public transient long A00;
    public transient AnonymousClass034 A01;

    public AbstractMapBasedMultiset() {
        A06(3);
    }

    public abstract void A06(int i);

    @Override // X.AbstractC01680Cq
    public final int A03() {
        return this.A01.A01;
    }

    @Override // X.AbstractC01680Cq
    public final Iterator A04() {
        return new C07q() { // from class: X.0Cu
            {
                super(AbstractMapBasedMultiset.this);
            }

            @Override // X.C07q
            public final Object A00(int i) {
                AnonymousClass034 anonymousClass034 = AbstractMapBasedMultiset.this.A01;
                AnonymousClass034.A01(anonymousClass034, i);
                return anonymousClass034.A06[i];
            }
        };
    }

    @Override // X.AbstractC01680Cq
    public final Iterator A05() {
        return new C07q() { // from class: X.0Ct
            {
                super(AbstractMapBasedMultiset.this);
            }

            @Override // X.C07q
            public final /* bridge */ /* synthetic */ Object A00(int i) {
                AnonymousClass034 anonymousClass034 = AbstractMapBasedMultiset.this.A01;
                AnonymousClass034.A01(anonymousClass034, i);
                return new AnonymousClass051(anonymousClass034, i);
            }
        };
    }

    @Override // X.AbstractC01680Cq, X.C03L
    public final int A1A(Object obj, int i) {
        if (i == 0) {
            return A1f(obj);
        }
        if (!AnonymousClass000.A0j(i)) {
            throw AnonymousClass000.A09(Strings.lenientFormat("occurrences cannot be negative: %s", Integer.valueOf(i)));
        }
        int A04 = this.A01.A04(obj);
        if (A04 == -1) {
            this.A01.A05(obj, i);
            this.A00 += i;
            return 0;
        }
        AnonymousClass034 anonymousClass034 = this.A01;
        AnonymousClass034.A01(anonymousClass034, A04);
        int i2 = anonymousClass034.A04[A04];
        long j = i;
        long j2 = i2 + j;
        if (!(j2 <= 2147483647L)) {
            throw AnonymousClass000.A09(Strings.lenientFormat("too many occurrences: %s", Long.valueOf(j2)));
        }
        AnonymousClass034 anonymousClass0342 = this.A01;
        AnonymousClass034.A01(anonymousClass0342, A04);
        anonymousClass0342.A04[A04] = (int) j2;
        this.A00 += j;
        return i2;
    }

    @Override // X.C03L
    public final int A1f(Object obj) {
        AnonymousClass034 anonymousClass034 = this.A01;
        int A04 = anonymousClass034.A04(obj);
        if (A04 == -1) {
            return 0;
        }
        return anonymousClass034.A04[A04];
    }

    @Override // X.AbstractC01680Cq, X.C03L
    public final int A5c(Object obj, int i) {
        if (i == 0) {
            return A1f(obj);
        }
        if (!AnonymousClass000.A0j(i)) {
            throw AnonymousClass000.A09(Strings.lenientFormat("occurrences cannot be negative: %s", Integer.valueOf(i)));
        }
        int A04 = this.A01.A04(obj);
        if (A04 == -1) {
            return 0;
        }
        AnonymousClass034 anonymousClass034 = this.A01;
        AnonymousClass034.A01(anonymousClass034, A04);
        int i2 = anonymousClass034.A04[A04];
        if (i2 > i) {
            AnonymousClass034 anonymousClass0342 = this.A01;
            AnonymousClass034.A01(anonymousClass0342, A04);
            anonymousClass0342.A04[A04] = i2 - i;
        } else {
            AnonymousClass034 anonymousClass0343 = this.A01;
            AnonymousClass034.A00(anonymousClass0343, anonymousClass0343.A06[A04], AnonymousClass000.A05(anonymousClass0343.A05, A04));
            i = i2;
        }
        this.A00 -= i;
        return i2;
    }

    @Override // X.AbstractC01680Cq, X.C03L
    public final int A61(Object obj, int i) {
        C009007k.A01("count", i);
        AnonymousClass034 anonymousClass034 = this.A01;
        int A00 = i == 0 ? AnonymousClass034.A00(anonymousClass034, obj, AnonymousClass060.A01(AnonymousClass000.A02(obj))) : anonymousClass034.A05(obj, i);
        this.A00 += i - A00;
        return A00;
    }

    @Override // X.AbstractC01680Cq, X.C03L
    public final boolean A62(Object obj, int i, int i2) {
        long j;
        long j2;
        C009007k.A01("oldCount", i);
        C009007k.A01("newCount", i2);
        int A04 = this.A01.A04(obj);
        if (A04 == -1) {
            if (i == 0) {
                if (i2 > 0) {
                    this.A01.A05(obj, i2);
                    j = this.A00;
                    j2 = j + i2;
                }
                return true;
            }
            return false;
        }
        AnonymousClass034 anonymousClass034 = this.A01;
        AnonymousClass034.A01(anonymousClass034, A04);
        if (anonymousClass034.A04[A04] == i) {
            AnonymousClass034 anonymousClass0342 = this.A01;
            if (i2 == 0) {
                AnonymousClass034.A00(anonymousClass0342, anonymousClass0342.A06[A04], AnonymousClass000.A05(anonymousClass0342.A05, A04));
                j2 = this.A00 - i;
            } else {
                AnonymousClass034.A01(anonymousClass0342, A04);
                anonymousClass0342.A04[A04] = i2;
                j = this.A00;
                i2 -= i;
                j2 = j + i2;
            }
        }
        return false;
        this.A00 = j2;
        return true;
    }

    @Override // X.AbstractC01680Cq, java.util.AbstractCollection, java.util.Collection
    public final void clear() {
        this.A01.A09();
        this.A00 = 0L;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, X.C03L
    public final int size() {
        return AnonymousClass005.A00(this.A00);
    }

    private void readObject(ObjectInputStream objectInputStream) {
        objectInputStream.defaultReadObject();
        int readInt = objectInputStream.readInt();
        A06(3);
        for (int i = 0; i < readInt; i++) {
            A1A(objectInputStream.readObject(), objectInputStream.readInt());
        }
    }

    private void writeObject(ObjectOutputStream objectOutputStream) {
        objectOutputStream.defaultWriteObject();
        C003002b.A03(this, objectOutputStream);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, X.C03L
    public final Iterator iterator() {
        return new C03J(this, entrySet().iterator());
    }
}
