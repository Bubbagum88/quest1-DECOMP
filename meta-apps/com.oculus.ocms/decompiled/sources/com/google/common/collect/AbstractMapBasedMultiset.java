package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.google.common.annotations.GwtIncompatible;
import com.google.common.base.Preconditions;
import com.google.common.base.Strings;
import com.google.common.collect.Multiset;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.io.IOException;
import java.io.ObjectInputStream;
import java.io.ObjectOutputStream;
import java.io.Serializable;
import java.util.Iterator;
import kotlin.AnonymousClass000;
import kotlin.C04040iZ;
import kotlin.C04240j1;
import kotlin.C04290j8;
import kotlin.C04320jB;
import kotlin.C04530jr;
import kotlin.C0SR;
import kotlin.C0k8;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible(emulated = true)
/* loaded from: classes.dex */
public abstract class AbstractMapBasedMultiset<E> extends C0SR<E> implements Serializable {

    @GwtIncompatible
    public static final long serialVersionUID = 0;
    public transient long A00;
    public transient C04290j8<E> A01;

    public AbstractMapBasedMultiset() {
        A06(3);
    }

    public abstract void A06(int i);

    @Override // kotlin.C0SR
    public final int A03() {
        return this.A01.A02;
    }

    @Override // kotlin.C0SR
    public final Iterator<E> A04() {
        return new AbstractMapBasedMultiset<E>.Itr<E>() { // from class: X.0SV
            {
                super(this.A00);
            }

            public final E A00(int i) {
                C04290j8<E> c04290j8 = this.A00.A01;
                Preconditions.checkElementIndex(i, c04290j8.A02);
                return (E) c04290j8.A07[i];
            }
        };
    }

    @Override // kotlin.C0SR
    public final Iterator<Multiset.Entry<E>> A05() {
        return new AbstractMapBasedMultiset<E>.Itr<Multiset.Entry<E>>() { // from class: X.0SU
            {
                super(this.A00);
            }

            public final /* bridge */ /* synthetic */ Object A00(int i) {
                C04290j8<E> c04290j8 = this.A00.A01;
                Preconditions.checkElementIndex(i, c04290j8.A02);
                return new C0BE(c04290j8, i);
            }
        };
    }

    @Override // kotlin.C0SR, kotlin.InterfaceC04330jC
    @CanIgnoreReturnValue
    public final int A15(@NullableDecl E e, int i) {
        String strLenientFormat;
        if (i == 0) {
            return A1m(e);
        }
        if (AnonymousClass000.A1D(i)) {
            int iA05 = this.A01.A05(e);
            if (iA05 == -1) {
                this.A01.A06(e, i);
                this.A00 += i;
                return 0;
            }
            C04290j8<E> c04290j8 = this.A01;
            Preconditions.checkElementIndex(iA05, c04290j8.A02);
            int i2 = c04290j8.A05[iA05];
            long j = i;
            long j2 = i2 + j;
            if (j2 <= 2147483647L) {
                C04290j8<E> c04290j82 = this.A01;
                Preconditions.checkElementIndex(iA05, c04290j82.A02);
                c04290j82.A05[iA05] = (int) j2;
                this.A00 += j;
                return i2;
            }
            Object[] objArr = new Object[1];
            AnonymousClass000.A17(objArr, 0, j2);
            strLenientFormat = Strings.lenientFormat("too many occurrences: %s", objArr);
        } else {
            Object[] objArr2 = new Object[1];
            AnonymousClass000.A16(objArr2, i, 0);
            strLenientFormat = Strings.lenientFormat("occurrences cannot be negative: %s", objArr2);
        }
        throw AnonymousClass000.A0G(strLenientFormat);
    }

    @Override // kotlin.InterfaceC04330jC
    public final int A1m(@NullableDecl Object obj) {
        C04290j8<E> c04290j8 = this.A01;
        int iA05 = c04290j8.A05(obj);
        if (iA05 == -1) {
            return 0;
        }
        return c04290j8.A05[iA05];
    }

    @Override // kotlin.C0SR, kotlin.InterfaceC04330jC
    @CanIgnoreReturnValue
    public final int A5f(@NullableDecl Object obj, int i) {
        if (i == 0) {
            return A1m(obj);
        }
        int i2 = 0;
        if (!AnonymousClass000.A1D(i)) {
            Object[] objArr = new Object[1];
            AnonymousClass000.A16(objArr, i, 0);
            throw AnonymousClass000.A0G(Strings.lenientFormat("occurrences cannot be negative: %s", objArr));
        }
        int iA05 = this.A01.A05(obj);
        if (iA05 != -1) {
            C04290j8<E> c04290j8 = this.A01;
            Preconditions.checkElementIndex(iA05, c04290j8.A02);
            i2 = c04290j8.A05[iA05];
            C04290j8<E> c04290j82 = this.A01;
            if (i2 > i) {
                Preconditions.checkElementIndex(iA05, c04290j82.A02);
                c04290j82.A05[iA05] = i2 - i;
            } else {
                C04290j8.A01(c04290j82, c04290j82.A07[iA05], AnonymousClass000.A04(c04290j82.A06, iA05));
                i = i2;
            }
            this.A00 -= i;
        }
        return i2;
    }

    @Override // kotlin.C0SR, kotlin.InterfaceC04330jC
    @CanIgnoreReturnValue
    public final int A68(@NullableDecl E e, int i) {
        C0k8.A01("count", i);
        C04290j8<E> c04290j8 = this.A01;
        int iA01 = i == 0 ? C04290j8.A01(c04290j8, e, C04530jr.A01(AnonymousClass000.A02(e))) : c04290j8.A06(e, i);
        this.A00 += i - iA01;
        return iA01;
    }

    @Override // kotlin.C0SR, kotlin.InterfaceC04330jC
    public final boolean A69(@NullableDecl E e, int i, int i2) {
        long j;
        long j2;
        C0k8.A01("oldCount", i);
        C0k8.A01("newCount", i2);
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
        C04290j8<E> c04290j8 = this.A01;
        Preconditions.checkElementIndex(iA05, c04290j8.A02);
        if (c04290j8.A05[iA05] == i) {
            C04290j8<E> c04290j82 = this.A01;
            if (i2 == 0) {
                C04290j8.A01(c04290j82, c04290j82.A07[iA05], AnonymousClass000.A04(c04290j82.A06, iA05));
                j2 = this.A00 - i;
            } else {
                Preconditions.checkElementIndex(iA05, c04290j82.A02);
                c04290j82.A05[iA05] = i2;
                j = this.A00;
                i2 -= i;
                j2 = j + i2;
            }
        }
        return false;
        this.A00 = j2;
        return true;
    }

    @Override // kotlin.C0SR, java.util.AbstractCollection, java.util.Collection
    public final void clear() {
        this.A01.A07();
        this.A00 = 0L;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, kotlin.InterfaceC04330jC
    public final int size() {
        return C04040iZ.A00(this.A00);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @GwtIncompatible
    private void readObject(ObjectInputStream objectInputStream) throws ClassNotFoundException, IOException {
        objectInputStream.defaultReadObject();
        int i = objectInputStream.readInt();
        A06(3);
        for (int i2 = 0; i2 < i; i2++) {
            A15(objectInputStream.readObject(), objectInputStream.readInt());
        }
    }

    @GwtIncompatible
    private void writeObject(ObjectOutputStream objectOutputStream) throws IOException {
        objectOutputStream.defaultWriteObject();
        C04240j1.A02(this, objectOutputStream);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
    public final Iterator<E> iterator() {
        return new C04320jB(this, entrySet().iterator());
    }
}
