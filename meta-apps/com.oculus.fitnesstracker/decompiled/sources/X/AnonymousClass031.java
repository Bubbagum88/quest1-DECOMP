package X;

import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.031, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass031 extends C05M {
    public final Map A00;

    @Override // X.C0LB
    public final Iterator A01() {
        return AnonymousClass001.A0S(this.A00);
    }

    @Override // X.C0LB
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        return this.A00.equals(((AnonymousClass031) obj).A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    @Override // X.C0LB
    public final String toString() {
        Map map = this.A00;
        StringBuilder A0N = AnonymousClass001.A0N((map.size() << 4) + 32);
        A0N.append("{");
        Iterator A0o = AnonymousClass000.A0o(map);
        int i = 0;
        while (A0o.hasNext()) {
            Map.Entry A0p = AnonymousClass000.A0p(A0o);
            if (i > 0) {
                A0N.append(",");
            }
            i++;
            String A0U = AnonymousClass000.A0U(A0p);
            A0N.append('\"');
            C05030bo.A00(A0N, A0U);
            A0N.append('\"');
            A0N.append(':');
            AnonymousClass000.A14(A0p.getValue(), A0N);
        }
        return AnonymousClass000.A0P("}", A0N);
    }

    public AnonymousClass031(C0JR c0jr) {
        super(c0jr);
        this.A00 = new LinkedHashMap();
    }

    @Override // X.AbstractC005708f, X.C0bI
    public final void A7K(C0MM c0mm, AbstractC02170Ka abstractC02170Ka) {
        c0mm.A0K();
        Iterator A0o = AnonymousClass000.A0o(this.A00);
        while (A0o.hasNext()) {
            Map.Entry A0p = AnonymousClass000.A0p(A0o);
            c0mm.A0V(AnonymousClass000.A0U(A0p));
            ((AbstractC005708f) A0p.getValue()).A7K(c0mm, abstractC02170Ka);
        }
        c0mm.A0H();
    }

    @Override // X.AbstractC005708f, X.C0bI
    public final void A7L(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, AbstractC04080Zy abstractC04080Zy) {
        abstractC04080Zy.A03(c0mm, this);
        Iterator A0o = AnonymousClass000.A0o(this.A00);
        while (A0o.hasNext()) {
            Map.Entry A0p = AnonymousClass000.A0p(A0o);
            c0mm.A0V(AnonymousClass000.A0U(A0p));
            ((AbstractC005708f) A0p.getValue()).A7K(c0mm, abstractC02170Ka);
        }
        abstractC04080Zy.A06(c0mm, this);
    }
}
