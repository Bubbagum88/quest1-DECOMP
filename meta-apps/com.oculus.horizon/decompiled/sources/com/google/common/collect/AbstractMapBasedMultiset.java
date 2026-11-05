package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.google.common.annotations.GwtIncompatible;
import com.google.common.base.Preconditions;
import com.google.common.base.Strings;
import com.google.common.collect.Multiset;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import com.oculus.horizon.push.FbnsPushNotificationHandler;
import java.io.IOException;
import java.io.ObjectInputStream;
import java.io.ObjectOutputStream;
import java.io.Serializable;
import java.util.Iterator;
import kotlin.AbstractC02180Ng;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C03630cX;
import kotlin.C03690co;
import kotlin.C03720cs;
import kotlin.C04190eH;
import kotlin.C04550ex;
import kotlin.C0YR;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible(emulated = true)
/* loaded from: classes.dex */
public abstract class AbstractMapBasedMultiset<E> extends AbstractC02180Ng<E> implements Serializable {

    @GwtIncompatible
    public static final long serialVersionUID = 0;
    public transient long A00;
    public transient C03690co<E> A01;

    public AbstractMapBasedMultiset() {
        A06(3);
    }

    public abstract void A06(int i);

    @Override // kotlin.AbstractC02180Ng
    public final int A03() {
        return this.A01.A02;
    }

    @Override // kotlin.AbstractC02180Ng
    public final Iterator<E> A04() {
        return new AbstractMapBasedMultiset<E>.Itr<E>() { // from class: X.0Nl
            {
                super(this.A00);
            }

            public final E A00(int i) {
                C03690co<E> c03690co = this.A00.A01;
                Preconditions.checkElementIndex(i, c03690co.A02);
                return (E) c03690co.A07[i];
            }
        };
    }

    @Override // kotlin.AbstractC02180Ng
    public final Iterator<Multiset.Entry<E>> A05() {
        return new AbstractMapBasedMultiset<E>.Itr<Multiset.Entry<E>>() { // from class: X.0Nk
            {
                super(this.A00);
            }

            public final /* bridge */ /* synthetic */ Object A00(int i) {
                C03690co<E> c03690co = this.A00.A01;
                Preconditions.checkElementIndex(i, c03690co.A02);
                return new C07Q(c03690co, i);
            }
        };
    }

    @Override // kotlin.AbstractC02180Ng, kotlin.InterfaceC03730cu
    @CanIgnoreReturnValue
    public final int A10(@NullableDecl E e, int i) {
        if (i == 0) {
            return A1r(e);
        }
        Preconditions.checkArgument(AnonymousClass000.A1P(i), "occurrences cannot be negative: %s", i);
        int iA05 = this.A01.A05(e);
        if (iA05 == -1) {
            this.A01.A06(e, i);
            this.A00 += i;
            return 0;
        }
        C03690co<E> c03690co = this.A01;
        Preconditions.checkElementIndex(iA05, c03690co.A02);
        int i2 = c03690co.A05[iA05];
        long j = i;
        long j2 = i2 + j;
        if (!(j2 <= 2147483647L)) {
            Object[] objArrA08 = AnonymousClass001.A08();
            AnonymousClass000.A1H(objArrA08, 0, j2);
            throw AnonymousClass000.A0H(Strings.lenientFormat("too many occurrences: %s", objArrA08));
        }
        C03690co<E> c03690co2 = this.A01;
        Preconditions.checkElementIndex(iA05, c03690co2.A02);
        c03690co2.A05[iA05] = (int) j2;
        this.A00 += j;
        return i2;
    }

    @Override // kotlin.InterfaceC03730cu
    public final int A1r(@NullableDecl Object obj) {
        C03690co<E> c03690co = this.A01;
        int iA05 = c03690co.A05(obj);
        if (iA05 == -1) {
            return 0;
        }
        return c03690co.A05[iA05];
    }

    @Override // kotlin.AbstractC02180Ng, kotlin.InterfaceC03730cu
    @CanIgnoreReturnValue
    public final int A73(@NullableDecl Object obj, int i) {
        if (i == 0) {
            return A1r(obj);
        }
        Preconditions.checkArgument(AnonymousClass000.A1P(i), "occurrences cannot be negative: %s", i);
        int iA05 = this.A01.A05(obj);
        if (iA05 == -1) {
            return 0;
        }
        C03690co<E> c03690co = this.A01;
        Preconditions.checkElementIndex(iA05, c03690co.A02);
        int i2 = c03690co.A05[iA05];
        if (i2 > i) {
            C03690co<E> c03690co2 = this.A01;
            Preconditions.checkElementIndex(iA05, c03690co2.A02);
            c03690co2.A05[iA05] = i2 - i;
        } else {
            C03690co<E> c03690co3 = this.A01;
            C03690co.A01(c03690co3, c03690co3.A07[iA05], (int) (c03690co3.A06[iA05] >>> 32));
            i = i2;
        }
        this.A00 -= i;
        return i2;
    }

    @Override // kotlin.AbstractC02180Ng, kotlin.InterfaceC03730cu
    @CanIgnoreReturnValue
    public final int A7c(@NullableDecl E e, int i) {
        C04550ex.A00(i, FbnsPushNotificationHandler.EXTRA_PUSH_DELETE_COUNT);
        C03690co<E> c03690co = this.A01;
        int iA01 = i == 0 ? C03690co.A01(c03690co, e, C04190eH.A01(AnonymousClass000.A02(e))) : c03690co.A06(e, i);
        this.A00 += i - iA01;
        return iA01;
    }

    @Override // kotlin.AbstractC02180Ng, kotlin.InterfaceC03730cu
    public final boolean A7d(@NullableDecl E e, int i, int i2) {
        long j;
        long j2;
        C04550ex.A00(i, "oldCount");
        C04550ex.A00(i2, "newCount");
        int iA05 = this.A01.A05(e);
        if (iA05 == -1) {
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
        C03690co<E> c03690co = this.A01;
        Preconditions.checkElementIndex(iA05, c03690co.A02);
        if (c03690co.A05[iA05] == i) {
            C03690co<E> c03690co2 = this.A01;
            if (i2 == 0) {
                C03690co.A01(c03690co2, c03690co2.A07[iA05], (int) (c03690co2.A06[iA05] >>> 32));
                j2 = this.A00 - i;
            } else {
                Preconditions.checkElementIndex(iA05, c03690co2.A02);
                c03690co2.A05[iA05] = i2;
                j = this.A00;
                i2 -= i;
                j2 = j + i2;
            }
        }
        return false;
        this.A00 = j2;
        return true;
    }

    @Override // kotlin.AbstractC02180Ng, java.util.AbstractCollection, java.util.Collection
    public final void clear() {
        this.A01.A07();
        this.A00 = 0L;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, kotlin.InterfaceC03730cu
    public final int size() {
        return C0YR.A00(this.A00);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @GwtIncompatible
    private void readObject(ObjectInputStream objectInputStream) throws ClassNotFoundException, IOException {
        objectInputStream.defaultReadObject();
        int i = objectInputStream.readInt();
        A06(3);
        for (int i2 = 0; i2 < i; i2++) {
            A10(objectInputStream.readObject(), objectInputStream.readInt());
        }
    }

    @GwtIncompatible
    private void writeObject(ObjectOutputStream objectOutputStream) throws IOException {
        objectOutputStream.defaultWriteObject();
        C03630cX.A03(this, objectOutputStream);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
    public final Iterator<E> iterator() {
        return new C03720cs(this, entrySet().iterator());
    }
}
