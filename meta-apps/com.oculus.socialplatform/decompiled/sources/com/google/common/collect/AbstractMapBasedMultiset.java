package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.google.common.annotations.GwtIncompatible;
import com.google.common.base.Preconditions;
import com.google.common.base.Strings;
import com.google.common.collect.AbstractMapBasedMultiset;
import com.google.common.collect.Multiset;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.io.IOException;
import java.io.ObjectInputStream;
import java.io.ObjectOutputStream;
import java.io.Serializable;
import java.util.Iterator;
import kotlin.AnonymousClass001;
import kotlin.C02450Mv;
import kotlin.C05450qt;
import kotlin.C0IN;
import kotlin.C0pR;
import kotlin.C0sU;
import kotlin.C1FD;
import kotlin.C1Fq;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible(emulated = true)
/* loaded from: classes.dex */
public abstract class AbstractMapBasedMultiset<E> extends C0pR<E> implements Serializable {

    @GwtIncompatible
    public static final long serialVersionUID = 0;
    public transient long A00;
    public transient C05450qt<E> A01;

    public AbstractMapBasedMultiset() {
        A06(3);
    }

    public abstract void A06(int i);

    @Override // kotlin.C0pR
    public final int A03() {
        return this.A01.A02;
    }

    @Override // kotlin.C0pR
    public final Iterator<E> A04() {
        return new AbstractMapBasedMultiset<E>.Itr<E>() { // from class: X.0pU
            {
                super(AbstractMapBasedMultiset.this);
            }

            public final E A00(int i) {
                C05450qt<E> c05450qt = AbstractMapBasedMultiset.this.A01;
                Preconditions.checkElementIndex(i, c05450qt.A02);
                return (E) c05450qt.A07[i];
            }
        };
    }

    @Override // kotlin.C0pR
    public final Iterator<Multiset.Entry<E>> A05() {
        return new AbstractMapBasedMultiset<E>.Itr<Multiset.Entry<E>>() { // from class: X.0pT
            {
                super(AbstractMapBasedMultiset.this);
            }

            public final /* bridge */ /* synthetic */ Object A00(int i) {
                C05450qt<E> c05450qt = AbstractMapBasedMultiset.this.A01;
                Preconditions.checkElementIndex(i, c05450qt.A02);
                return new C0Fd(c05450qt, i);
            }
        };
    }

    @Override // kotlin.C0pR, kotlin.C0vI
    @CanIgnoreReturnValue
    public final int A19(@NullableDecl E e, int i) {
        Object[] A1a;
        if (i == 0) {
            return A25(e);
        }
        String str = "occurrences cannot be negative: %s";
        if (AnonymousClass001.A1R(i)) {
            int A05 = this.A01.A05(e);
            if (A05 == -1) {
                this.A01.A06(e, i);
                this.A00 += i;
                return 0;
            }
            C05450qt<E> c05450qt = this.A01;
            Preconditions.checkElementIndex(A05, c05450qt.A02);
            int i2 = c05450qt.A05[A05];
            long j = i;
            long j2 = i2 + j;
            str = "too many occurrences: %s";
            if (j2 <= 2147483647L) {
                C05450qt<E> c05450qt2 = this.A01;
                Preconditions.checkElementIndex(A05, c05450qt2.A02);
                c05450qt2.A05[A05] = (int) j2;
                this.A00 += j;
                return i2;
            }
            A1a = new Object[]{Long.valueOf(j2)};
        } else {
            A1a = AnonymousClass001.A1a(i);
        }
        throw AnonymousClass001.A0M(Strings.lenientFormat(str, A1a));
    }

    @Override // kotlin.C0vI
    public final int A25(@NullableDecl Object obj) {
        C05450qt<E> c05450qt = this.A01;
        int A05 = c05450qt.A05(obj);
        if (A05 == -1) {
            return 0;
        }
        return c05450qt.A05[A05];
    }

    @Override // kotlin.C0pR, kotlin.C0vI
    @CanIgnoreReturnValue
    public final int A7q(@NullableDecl Object obj, int i) {
        if (i == 0) {
            return A25(obj);
        }
        if (!AnonymousClass001.A1R(i)) {
            throw AnonymousClass001.A0M(Strings.lenientFormat("occurrences cannot be negative: %s", AnonymousClass001.A1a(i)));
        }
        int A05 = this.A01.A05(obj);
        if (A05 == -1) {
            return 0;
        }
        C05450qt<E> c05450qt = this.A01;
        Preconditions.checkElementIndex(A05, c05450qt.A02);
        int i2 = c05450qt.A05[A05];
        if (i2 > i) {
            C05450qt<E> c05450qt2 = this.A01;
            Preconditions.checkElementIndex(A05, c05450qt2.A02);
            c05450qt2.A05[A05] = i2 - i;
        } else {
            C05450qt<E> c05450qt3 = this.A01;
            C05450qt.A01(c05450qt3, c05450qt3.A07[A05], (int) (c05450qt3.A06[A05] >>> 32));
            i = i2;
        }
        this.A00 -= i;
        return i2;
    }

    @Override // kotlin.C0pR, kotlin.C0vI
    @CanIgnoreReturnValue
    public final int A8c(@NullableDecl E e, int i) {
        C1FD.A00(i, "count");
        C05450qt<E> c05450qt = this.A01;
        int A01 = i == 0 ? C05450qt.A01(c05450qt, e, C1Fq.A00(AnonymousClass001.A03(e))) : c05450qt.A06(e, i);
        this.A00 += i - A01;
        return A01;
    }

    @Override // kotlin.C0pR, kotlin.C0vI
    public final boolean A8d(@NullableDecl E e, int i, int i2) {
        long j;
        long j2;
        C1FD.A00(i, "oldCount");
        C1FD.A00(i2, "newCount");
        int A05 = this.A01.A05(e);
        if (A05 == -1) {
            if (i == 0) {
                if (i2 > 0) {
                    this.A01.A06(e, i2);
                    j = this.A00;
                    j2 = j + i2;
                }
                return true;
            }
            return false;
        }
        C05450qt<E> c05450qt = this.A01;
        Preconditions.checkElementIndex(A05, c05450qt.A02);
        if (c05450qt.A05[A05] == i) {
            C05450qt<E> c05450qt2 = this.A01;
            if (i2 == 0) {
                C05450qt.A01(c05450qt2, c05450qt2.A07[A05], (int) (c05450qt2.A06[A05] >>> 32));
                j2 = this.A00 - i;
            } else {
                Preconditions.checkElementIndex(A05, c05450qt2.A02);
                c05450qt2.A05[A05] = i2;
                j = this.A00;
                i2 -= i;
                j2 = j + i2;
            }
        }
        return false;
        this.A00 = j2;
        return true;
    }

    @Override // kotlin.C0pR, java.util.AbstractCollection, java.util.Collection
    public final void clear() {
        this.A01.A07();
        this.A00 = 0L;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, kotlin.C0vI
    public final int size() {
        return C0IN.A00(this.A00);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @GwtIncompatible
    private void readObject(ObjectInputStream objectInputStream) throws IOException, ClassNotFoundException {
        objectInputStream.defaultReadObject();
        int readInt = objectInputStream.readInt();
        A06(3);
        for (int i = 0; i < readInt; i++) {
            A19(objectInputStream.readObject(), objectInputStream.readInt());
        }
    }

    @GwtIncompatible
    private void writeObject(ObjectOutputStream objectOutputStream) throws IOException {
        objectOutputStream.defaultWriteObject();
        C02450Mv.A00(this, objectOutputStream);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
    public final Iterator<E> iterator() {
        return new C0sU(this, entrySet().iterator());
    }
}
