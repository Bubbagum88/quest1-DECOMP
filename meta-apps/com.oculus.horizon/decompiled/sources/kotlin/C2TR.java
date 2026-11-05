package kotlin;

import java.util.List;

/* renamed from: X.2TR, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2TR extends C2TT<C2TR> {
    public final List<C2TS> A00;

    @Override // kotlin.C2TS
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        return this.A00.equals(((C2TR) obj).A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    @Override // kotlin.C2TS
    public final String toString() {
        List<C2TS> list = this.A00;
        StringBuilder sbA0c = AnonymousClass000.A0c((list.size() << 4) + 16);
        sbA0c.append('[');
        int size = list.size();
        for (int i = 0; i < size; i++) {
            if (i > 0) {
                sbA0c.append(',');
            }
            sbA0c.append(list.get(i).toString());
        }
        return C08520qb.A0m(sbA0c);
    }

    public C2TR(C2Ta c2Ta) {
        super(c2Ta);
        this.A00 = AnonymousClass000.A0j();
    }
}
