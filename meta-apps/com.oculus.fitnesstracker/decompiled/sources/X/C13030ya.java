package X;

import java.util.RandomAccess;

/* renamed from: X.0ya, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C13030ya<E> extends AbstractC13040yb<E> implements RandomAccess {
    public int A00;
    public final int A01;
    public final AbstractC13040yb A02;

    public C13030ya(AbstractC13040yb abstractC13040yb, int i, int i2) {
        this.A02 = abstractC13040yb;
        this.A01 = i;
        int size = abstractC13040yb.size();
        if (i >= 0 && i2 <= size) {
            if (i > i2) {
                throw AnonymousClass000.A0E(C000200j.A0G("fromIndex: ", " > toIndex: ", i, i2));
            }
            this.A00 = i2 - i;
        } else {
            StringBuilder A0g = AnonymousClass000.A0g("fromIndex: ");
            A0g.append(i);
            A0g.append(", toIndex: ");
            A0g.append(i2);
            throw new IndexOutOfBoundsException(AnonymousClass000.A0Q(", size: ", A0g, size));
        }
    }
}
