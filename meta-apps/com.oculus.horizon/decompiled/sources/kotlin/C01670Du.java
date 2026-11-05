package kotlin;

import androidx.annotation.NonNull;
import androidx.fragment.app.Fragment;
import java.util.HashMap;
import java.util.Iterator;

/* renamed from: X.0Du, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01670Du extends C0EV {
    public static final C0EW A06 = new C0EW() { // from class: X.04P
        @Override // kotlin.C0EW
        @NonNull
        public final <T extends C0EV> T A1s(@NonNull Class<T> cls) {
            return new C01670Du(true);
        }
    };
    public final boolean A05;
    public final HashMap<String, Fragment> A03 = AnonymousClass000.A0l();
    public final HashMap<String, C01670Du> A02 = AnonymousClass000.A0l();
    public final HashMap<String, C0EZ> A04 = AnonymousClass000.A0l();
    public boolean A00 = false;
    public boolean A01 = false;

    public static void A00(C0F9 c0f9) {
        c0f9.A0K = false;
        c0f9.A0L = false;
        c0f9.A09.A01 = false;
    }

    @Override // kotlin.C0EV
    public final void A01() {
        this.A00 = true;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            C01670Du c01670Du = (C01670Du) obj;
            if (!this.A03.equals(c01670Du.A03) || !this.A02.equals(c01670Du.A02) || !this.A04.equals(c01670Du.A04)) {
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
        StringBuilder sbA0f = AnonymousClass000.A0f("FragmentManagerViewModel{");
        sbA0f.append(Integer.toHexString(System.identityHashCode(this)));
        sbA0f.append("} Fragments (");
        Iterator itA0m = AnonymousClass000.A0m(this.A03);
        while (itA0m.hasNext()) {
            sbA0f.append(itA0m.next());
            if (itA0m.hasNext()) {
                sbA0f.append(", ");
            }
        }
        sbA0f.append(") Child Non Config (");
        Iterator<String> it = this.A02.keySet().iterator();
        while (it.hasNext()) {
            sbA0f.append(AnonymousClass000.A0Z(it));
            if (it.hasNext()) {
                sbA0f.append(", ");
            }
        }
        sbA0f.append(") ViewModelStores (");
        Iterator<String> it2 = this.A04.keySet().iterator();
        while (it2.hasNext()) {
            sbA0f.append(AnonymousClass000.A0Z(it2));
            if (it2.hasNext()) {
                sbA0f.append(", ");
            }
        }
        return AnonymousClass000.A0Y(sbA0f, ')');
    }

    public C01670Du(boolean z) {
        this.A05 = z;
    }
}
