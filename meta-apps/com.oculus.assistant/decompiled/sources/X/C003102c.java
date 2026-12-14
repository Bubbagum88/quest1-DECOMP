package X;

import java.util.RandomAccess;

/* renamed from: X.02c, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C003102c<E> extends AbstractC006204g<E> implements RandomAccess {
    public int A00;
    public final int A01;
    public final AbstractC006204g A02;

    @Override // X.AbstractC006204g, java.util.List
    public final Object get(int i) {
        int i2 = this.A00;
        if (i >= 0 && i < i2) {
            return this.A02.get(this.A01 + i);
        }
        StringBuilder A0N = AnonymousClass000.A0N("index: ");
        A0N.append(i);
        throw new IndexOutOfBoundsException(AnonymousClass000.A0H(", size: ", A0N, i2));
    }

    public C003102c(AbstractC006204g abstractC006204g, int i, int i2) {
        this.A02 = abstractC006204g;
        this.A01 = i;
        int size = abstractC006204g.size();
        if (i < 0 || i2 > size) {
            StringBuilder A0N = AnonymousClass000.A0N("fromIndex: ");
            A0N.append(i);
            A0N.append(", toIndex: ");
            A0N.append(i2);
            throw new IndexOutOfBoundsException(AnonymousClass000.A0H(", size: ", A0N, size));
        }
        if (i <= i2) {
            this.A00 = i2 - i;
        } else {
            StringBuilder A0N2 = AnonymousClass000.A0N("fromIndex: ");
            A0N2.append(i);
            throw AnonymousClass000.A09(AnonymousClass000.A0H(" > toIndex: ", A0N2, i2));
        }
    }

    @Override // X.AbstractC006204g, X.AbstractC012609l
    public final int A00() {
        return this.A00;
    }
}
