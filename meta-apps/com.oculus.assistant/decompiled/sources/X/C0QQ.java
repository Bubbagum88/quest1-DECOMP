package X;

import android.util.Log;
import java.util.HashMap;
import java.util.Iterator;

/* renamed from: X.0QQ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0QQ extends AbstractC01520Bc {
    public static final InterfaceC01540Be A06 = new InterfaceC01540Be() { // from class: X.0QR
        @Override // X.InterfaceC01540Be
        public final AbstractC01520Bc A1g(Class cls) {
            return new C0QQ(true);
        }
    };
    public final boolean A05;
    public final HashMap A03 = AnonymousClass000.A0T();
    public final HashMap A02 = AnonymousClass000.A0T();
    public final HashMap A04 = AnonymousClass000.A0T();
    public boolean A00 = false;
    public boolean A01 = false;

    @Override // X.AbstractC01520Bc
    public final void A00() {
        if (C008106n.A0H(3)) {
            Log.d("FragmentManager", AnonymousClass000.A0F("onCleared called for ", this));
        }
        this.A00 = true;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            C0QQ c0qq = (C0QQ) obj;
            if (!this.A03.equals(c0qq.A03) || !this.A02.equals(c0qq.A02) || !this.A04.equals(c0qq.A04)) {
                return false;
            }
        }
        return true;
    }

    public final void A01(ComponentCallbacksC008306r componentCallbacksC008306r) {
        String A0F;
        if (this.A01) {
            if (!C008106n.A0H(2)) {
                return;
            } else {
                A0F = "Ignoring removeRetainedFragment as the state is already saved";
            }
        } else if (this.A03.remove(componentCallbacksC008306r.A0Q) == null || !C008106n.A0H(2)) {
            return;
        } else {
            A0F = AnonymousClass000.A0F("Updating retained Fragments: Removed ", componentCallbacksC008306r);
        }
        Log.v("FragmentManager", A0F);
    }

    public final int hashCode() {
        return (((this.A03.hashCode() * 31) + this.A02.hashCode()) * 31) + this.A04.hashCode();
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("FragmentManagerViewModel{");
        A0O.append(Integer.toHexString(System.identityHashCode(this)));
        A0O.append("} Fragments (");
        Iterator A0U = AnonymousClass000.A0U(this.A03);
        while (A0U.hasNext()) {
            A0O.append(A0U.next());
            if (A0U.hasNext()) {
                A0O.append(", ");
            }
        }
        A0O.append(") Child Non Config (");
        Iterator it = this.A02.keySet().iterator();
        while (it.hasNext()) {
            A0O.append(AnonymousClass000.A0K(it));
            if (it.hasNext()) {
                A0O.append(", ");
            }
        }
        A0O.append(") ViewModelStores (");
        Iterator it2 = this.A04.keySet().iterator();
        while (it2.hasNext()) {
            A0O.append(AnonymousClass000.A0K(it2));
            if (it2.hasNext()) {
                A0O.append(", ");
            }
        }
        return AnonymousClass000.A0J(A0O, ')');
    }

    public C0QQ(boolean z) {
        this.A05 = z;
    }
}
