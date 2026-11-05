package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.fragment.app.Fragment;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0DQ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0DQ {
    public C01670Du A00;
    public final ArrayList<Fragment> A01 = AnonymousClass000.A0j();
    public final HashMap<String, C0DO> A02 = AnonymousClass000.A0l();

    public static Iterator A00(C0F9 c0f9) {
        return c0f9.A0T.A03().iterator();
    }

    @Nullable
    public final Fragment A01(@NonNull String str) {
        Fragment fragmentFindFragmentByWho;
        Iterator itA0m = AnonymousClass000.A0m(this.A02);
        while (itA0m.hasNext()) {
            C0DO c0do = (C0DO) itA0m.next();
            if (c0do != null && (fragmentFindFragmentByWho = c0do.A02.findFragmentByWho(str)) != null) {
                return fragmentFindFragmentByWho;
            }
        }
        return null;
    }

    @NonNull
    public final List<Fragment> A03() {
        ArrayList arrayList;
        ArrayList<Fragment> arrayList2 = this.A01;
        if (arrayList2.isEmpty()) {
            return Collections.emptyList();
        }
        synchronized (arrayList2) {
            arrayList = new ArrayList(arrayList2);
        }
        return arrayList;
    }

    public final void A04(@NonNull Fragment fragment) {
        ArrayList<Fragment> arrayList = this.A01;
        if (arrayList.contains(fragment)) {
            throw AnonymousClass000.A0J(AnonymousClass000.A0T("Fragment already added: ", fragment));
        }
        synchronized (arrayList) {
            arrayList.add(fragment);
        }
        fragment.mAdded = true;
    }

    public final void A05(@NonNull C0DO c0do) {
        Fragment fragment = c0do.A02;
        String str = fragment.mWho;
        HashMap<String, C0DO> map = this.A02;
        if (map.get(str) == null) {
            map.put(fragment.mWho, c0do);
            if (fragment.mRetainInstanceChangedWhileDetached) {
                boolean z = fragment.mRetainInstance;
                C01670Du c01670Du = this.A00;
                boolean z2 = c01670Du.A01;
                if (z) {
                    if (!z2) {
                        HashMap<String, Fragment> map2 = c01670Du.A03;
                        if (!map2.containsKey(fragment.mWho)) {
                            map2.put(fragment.mWho, fragment);
                        }
                    }
                } else if (!z2) {
                    c01670Du.A03.remove(fragment.mWho);
                }
                fragment.mRetainInstanceChangedWhileDetached = false;
            }
        }
    }

    public final void A06(@NonNull C0DO c0do) {
        Fragment fragment = c0do.A02;
        if (fragment.mRetainInstance) {
            C01670Du c01670Du = this.A00;
            if (!c01670Du.A01) {
                c01670Du.A03.remove(fragment.mWho);
            }
        }
        this.A02.put(fragment.mWho, null);
    }

    @NonNull
    public final List<C0DO> A02() {
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        Iterator itA0m = AnonymousClass000.A0m(this.A02);
        while (itA0m.hasNext()) {
            Object next = itA0m.next();
            if (next != null) {
                arrayListA0j.add(next);
            }
        }
        return arrayListA0j;
    }
}
