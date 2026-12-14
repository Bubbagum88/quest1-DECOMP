package kotlin;

import androidx.annotation.NonNull;
import androidx.fragment.app.Fragment;
import java.util.HashMap;
import java.util.Iterator;

/* renamed from: X.0vL, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0vL extends C0Em {
    public static final InterfaceC01510En A06 = new InterfaceC01510En() { // from class: X.0vM
        @Override // kotlin.InterfaceC01510En
        @NonNull
        public final <T extends C0Em> T create(@NonNull Class<T> cls) {
            return new C0vL(true);
        }
    };
    public final boolean A05;
    public final HashMap<String, Fragment> A03 = AnonymousClass001.A0p();
    public final HashMap<String, C0vL> A02 = AnonymousClass001.A0p();
    public final HashMap<String, C0Eq> A04 = AnonymousClass001.A0p();
    public boolean A00 = false;
    public boolean A01 = false;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            C0vL c0vL = (C0vL) obj;
            if (!this.A03.equals(c0vL.A03) || !this.A02.equals(c0vL.A02) || !this.A04.equals(c0vL.A04)) {
                return false;
            }
        }
        return true;
    }

    @Override // kotlin.C0Em
    public final void onCleared() {
        this.A00 = true;
    }

    public final void A00(@NonNull Fragment fragment) {
        if (this.A01) {
            return;
        }
        HashMap<String, Fragment> hashMap = this.A03;
        if (hashMap.containsKey(fragment.A0S)) {
            return;
        }
        hashMap.put(fragment.A0S, fragment);
    }

    public final void A01(@NonNull Fragment fragment) {
        if (this.A01) {
            return;
        }
        this.A03.remove(fragment.A0S);
    }

    public final int hashCode() {
        return (((this.A03.hashCode() * 31) + this.A02.hashCode()) * 31) + this.A04.hashCode();
    }

    @NonNull
    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("FragmentManagerViewModel{");
        A0j.append(Integer.toHexString(System.identityHashCode(this)));
        A0j.append("} Fragments (");
        Iterator A0r = AnonymousClass001.A0r(this.A03);
        while (A0r.hasNext()) {
            A0j.append(A0r.next());
            if (A0r.hasNext()) {
                A0j.append(", ");
            }
        }
        A0j.append(") Child Non Config (");
        Iterator<String> it = this.A02.keySet().iterator();
        while (it.hasNext()) {
            A0j.append(AnonymousClass001.A0d(it));
            if (it.hasNext()) {
                A0j.append(", ");
            }
        }
        A0j.append(") ViewModelStores (");
        Iterator<String> it2 = this.A04.keySet().iterator();
        while (it2.hasNext()) {
            A0j.append(AnonymousClass001.A0d(it2));
            if (it2.hasNext()) {
                A0j.append(", ");
            }
        }
        A0j.append(')');
        return A0j.toString();
    }

    public C0vL(boolean z) {
        this.A05 = z;
    }
}
