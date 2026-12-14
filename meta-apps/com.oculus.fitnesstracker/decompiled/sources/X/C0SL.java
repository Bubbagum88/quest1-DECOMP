package X;

import java.util.HashMap;
import java.util.Iterator;

/* renamed from: X.0SL, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0SL extends C0CN {
    public static final C0CO A06 = new C0CO() { // from class: X.0SM
        @Override // X.C0CO
        public final C0CN A1u(Class cls) {
            return new C0SL(true);
        }
    };
    public final boolean A05;
    public final HashMap A03 = AnonymousClass000.A0j();
    public final HashMap A02 = AnonymousClass000.A0j();
    public final HashMap A04 = AnonymousClass000.A0j();
    public boolean A00 = false;
    public boolean A01 = false;

    @Override // X.C0CN
    public final void A02() {
        this.A00 = true;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            C0SL c0sl = (C0SL) obj;
            if (!this.A03.equals(c0sl.A03) || !this.A02.equals(c0sl.A02) || !this.A04.equals(c0sl.A04)) {
                return false;
            }
        }
        return true;
    }

    public final int hashCode() {
        return (((this.A03.hashCode() * 31) + this.A02.hashCode()) * 31) + this.A04.hashCode();
    }

    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("FragmentManagerViewModel{");
        AnonymousClass000.A15(A0h, System.identityHashCode(this));
        A0h.append("} Fragments (");
        Iterator A0n = AnonymousClass000.A0n(this.A03);
        while (A0n.hasNext()) {
            A0h.append(A0n.next());
            if (A0n.hasNext()) {
                A0h.append(", ");
            }
        }
        A0h.append(") Child Non Config (");
        Iterator it = this.A02.keySet().iterator();
        while (it.hasNext()) {
            A0h.append(AnonymousClass000.A0T(it));
            if (it.hasNext()) {
                A0h.append(", ");
            }
        }
        A0h.append(") ViewModelStores (");
        Iterator it2 = this.A04.keySet().iterator();
        while (it2.hasNext()) {
            A0h.append(AnonymousClass000.A0T(it2));
            if (it2.hasNext()) {
                A0h.append(", ");
            }
        }
        A0h.append(')');
        return A0h.toString();
    }

    public C0SL(boolean z) {
        this.A05 = z;
    }
}
