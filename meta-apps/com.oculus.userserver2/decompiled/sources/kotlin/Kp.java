package kotlin;

import androidx.annotation.NonNull;
import androidx.fragment.app.Fragment;
import java.util.HashMap;
import java.util.Iterator;

/* loaded from: classes.dex */
public final class Kp extends EE {
    public static final EF A06 = new Kq();
    public final boolean A05;
    public final HashMap<String, Fragment> A03 = AnonymousClass00.A0Q();
    public final HashMap<String, Kp> A02 = AnonymousClass00.A0Q();
    public final HashMap<String, EI> A04 = AnonymousClass00.A0Q();
    public boolean A00 = false;
    public boolean A01 = false;

    @Override // kotlin.EE
    public final void A01() {
        this.A00 = true;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            Kp kp = (Kp) obj;
            if (!this.A03.equals(kp.A03) || !this.A02.equals(kp.A02) || !this.A04.equals(kp.A04)) {
                return false;
            }
        }
        return true;
    }

    public final int hashCode() {
        return (((this.A03.hashCode() * 31) + this.A02.hashCode()) * 31) + this.A04.hashCode();
    }

    @NonNull
    public final String toString() {
        StringBuilder A0N = AnonymousClass00.A0N("FragmentManagerViewModel{");
        A0N.append(Integer.toHexString(System.identityHashCode(this)));
        A0N.append("} Fragments (");
        Iterator A0R = AnonymousClass00.A0R(this.A03);
        while (A0R.hasNext()) {
            A0N.append(A0R.next());
            if (A0R.hasNext()) {
                A0N.append(", ");
            }
        }
        A0N.append(") Child Non Config (");
        Iterator<String> it = this.A02.keySet().iterator();
        while (it.hasNext()) {
            A0N.append(AnonymousClass00.A0I(it));
            if (it.hasNext()) {
                A0N.append(", ");
            }
        }
        A0N.append(") ViewModelStores (");
        Iterator<String> it2 = this.A04.keySet().iterator();
        while (it2.hasNext()) {
            A0N.append(AnonymousClass00.A0I(it2));
            if (it2.hasNext()) {
                A0N.append(", ");
            }
        }
        A0N.append(')');
        return A0N.toString();
    }

    public Kp(boolean z) {
        this.A05 = z;
    }
}
