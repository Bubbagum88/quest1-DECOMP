package X;

import java.util.Iterator;
import java.util.List;

/* renamed from: X.1DH, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1DH extends C1DJ {
    public final List A00;

    @Override // X.C0eG
    public final Iterator A03() {
        return this.A00.iterator();
    }

    @Override // X.C0eG
    public final Integer A04() {
        return AnonymousClass006.A00;
    }

    @Override // X.C0eG
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        return this.A00.equals(((C1DH) obj).A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    @Override // X.C0eG
    public final String toString() {
        List list = this.A00;
        StringBuilder A0V = AnonymousClass003.A0V((list.size() << 4) + 16);
        A0V.append('[');
        int size = list.size();
        for (int i = 0; i < size; i++) {
            if (i > 0) {
                A0V.append(',');
            }
            AnonymousClass002.A1H(list.get(i), A0V);
        }
        return AnonymousClass000.A0l(A0V, ']');
    }

    public C1DH(C1DN c1dn) {
        super(c1dn);
        this.A00 = AnonymousClass000.A0v();
    }
}
