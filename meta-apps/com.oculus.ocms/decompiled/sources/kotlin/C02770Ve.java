package kotlin;

import android.util.Log;
import androidx.annotation.NonNull;
import androidx.fragment.app.Fragment;
import java.util.HashMap;
import java.util.Iterator;

/* renamed from: X.0Ve, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02770Ve extends C0EC {
    public static final C0ED A06 = new C0ED() { // from class: X.0Vf
        @Override // kotlin.C0ED
        @NonNull
        public final <T extends C0EC> T A1n(@NonNull Class<T> cls) {
            return new C02770Ve(true);
        }
    };
    public final boolean A05;
    public final HashMap<String, Fragment> A03 = AnonymousClass000.A0e();
    public final HashMap<String, C02770Ve> A02 = AnonymousClass000.A0e();
    public final HashMap<String, C0EG> A04 = AnonymousClass000.A0e();
    public boolean A00 = false;
    public boolean A01 = false;

    @Override // kotlin.C0EC
    public final void A01() {
        if (AbstractC02780Vg.A0F(3)) {
            Log.d("FragmentManager", AnonymousClass000.A0P("onCleared called for ", this));
        }
        this.A00 = true;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            C02770Ve c02770Ve = (C02770Ve) obj;
            if (!this.A03.equals(c02770Ve.A03) || !this.A02.equals(c02770Ve.A02) || !this.A04.equals(c02770Ve.A04)) {
                return false;
            }
        }
        return true;
    }

    public final void A02(@NonNull Fragment fragment) {
        String strA0P;
        if (this.A01) {
            if (!AbstractC02780Vg.A0F(2)) {
                return;
            } else {
                strA0P = "Ignoring removeRetainedFragment as the state is already saved";
            }
        } else if (this.A03.remove(fragment.A0Q) == null || !AbstractC02780Vg.A0F(2)) {
            return;
        } else {
            strA0P = AnonymousClass000.A0P("Updating retained Fragments: Removed ", fragment);
        }
        Log.v("FragmentManager", strA0P);
    }

    public final int hashCode() {
        return (((this.A03.hashCode() * 31) + this.A02.hashCode()) * 31) + this.A04.hashCode();
    }

    @NonNull
    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("FragmentManagerViewModel{");
        sbA0Y.append(Integer.toHexString(System.identityHashCode(this)));
        sbA0Y.append("} Fragments (");
        Iterator itA0f = AnonymousClass000.A0f(this.A03);
        while (itA0f.hasNext()) {
            sbA0Y.append(itA0f.next());
            if (itA0f.hasNext()) {
                sbA0Y.append(", ");
            }
        }
        sbA0Y.append(") Child Non Config (");
        Iterator<String> it = this.A02.keySet().iterator();
        while (it.hasNext()) {
            sbA0Y.append(AnonymousClass000.A0T(it));
            if (it.hasNext()) {
                sbA0Y.append(", ");
            }
        }
        sbA0Y.append(") ViewModelStores (");
        Iterator<String> it2 = this.A04.keySet().iterator();
        while (it2.hasNext()) {
            sbA0Y.append(AnonymousClass000.A0T(it2));
            if (it2.hasNext()) {
                sbA0Y.append(", ");
            }
        }
        return AnonymousClass000.A0S(sbA0Y, ')');
    }

    public C02770Ve(boolean z) {
        this.A05 = z;
    }
}
