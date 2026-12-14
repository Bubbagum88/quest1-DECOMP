package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.fragment.app.Fragment;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0Dg, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Dg {
    public C0vL A00;
    public final ArrayList<Fragment> A01 = AnonymousClass001.A0m();
    public final HashMap<String, C01380De> A02 = AnonymousClass001.A0p();

    public static Iterator A00(C0vN c0vN) {
        return c0vN.A0T.A03().iterator();
    }

    @Nullable
    public final Fragment A01(@NonNull String str) {
        Fragment A04;
        Iterator A0r = AnonymousClass001.A0r(this.A02);
        while (A0r.hasNext()) {
            C01380De c01380De = (C01380De) A0r.next();
            if (c01380De != null && (A04 = c01380De.A02.A04(str)) != null) {
                return A04;
            }
        }
        return null;
    }

    @NonNull
    public final List<Fragment> A03() {
        ArrayList A07;
        ArrayList<Fragment> arrayList = this.A01;
        if (arrayList.isEmpty()) {
            return Collections.emptyList();
        }
        synchronized (arrayList) {
            A07 = AnonymousClass002.A07(arrayList);
        }
        return A07;
    }

    public final void A04(@NonNull Fragment fragment) {
        ArrayList<Fragment> arrayList = this.A01;
        if (arrayList.contains(fragment)) {
            throw AnonymousClass001.A0N(AnonymousClass001.A0Y("Fragment already added: ", fragment));
        }
        synchronized (arrayList) {
            arrayList.add(fragment);
        }
        fragment.A0T = true;
    }

    public final void A05(@NonNull C01380De c01380De) {
        Fragment fragment = c01380De.A02;
        String str = fragment.A0S;
        HashMap<String, C01380De> hashMap = this.A02;
        if (hashMap.get(str) == null) {
            hashMap.put(fragment.A0S, c01380De);
            if (fragment.A0i) {
                boolean z = fragment.A0h;
                C0vL c0vL = this.A00;
                if (z) {
                    c0vL.A00(fragment);
                } else {
                    c0vL.A01(fragment);
                }
                fragment.A0i = false;
            }
        }
    }

    @NonNull
    public final List<C01380De> A02() {
        ArrayList A0m = AnonymousClass001.A0m();
        Iterator A0r = AnonymousClass001.A0r(this.A02);
        while (A0r.hasNext()) {
            Object next = A0r.next();
            if (next != null) {
                A0m.add(next);
            }
        }
        return A0m;
    }
}
