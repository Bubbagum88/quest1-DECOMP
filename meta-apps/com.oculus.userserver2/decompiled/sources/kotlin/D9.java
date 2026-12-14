package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.fragment.app.Fragment;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes.dex */
public final class D9 {
    public Kp A00;
    public final ArrayList<Fragment> A01 = AnonymousClass00.A0P();
    public final HashMap<String, D7> A02 = AnonymousClass00.A0Q();

    public static Iterator A00(Kr kr) {
        return kr.A0T.A03().iterator();
    }

    @Nullable
    public final Fragment A01(@NonNull String str) {
        Fragment A02;
        Iterator A0R = AnonymousClass00.A0R(this.A02);
        while (A0R.hasNext()) {
            D7 d7 = (D7) A0R.next();
            if (d7 != null && (A02 = d7.A02.A02(str)) != null) {
                return A02;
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
            throw AnonymousClass00.A09(fragment, "Fragment already added: ");
        }
        synchronized (arrayList) {
            arrayList.add(fragment);
        }
        fragment.A0R = true;
    }

    public final void A05(@NonNull D7 d7) {
        Fragment fragment = d7.A02;
        String str = fragment.A0Q;
        HashMap<String, D7> hashMap = this.A02;
        if (hashMap.get(str) == null) {
            hashMap.put(fragment.A0Q, d7);
        }
    }

    public final void A06(@NonNull D7 d7) {
        Fragment fragment = d7.A02;
        if (fragment.A0d) {
            Kp kp = this.A00;
            if (!kp.A01) {
                kp.A03.remove(fragment.A0Q);
            }
        }
        this.A02.put(fragment.A0Q, null);
    }

    @NonNull
    public final List<D7> A02() {
        ArrayList A0P = AnonymousClass00.A0P();
        Iterator A0R = AnonymousClass00.A0R(this.A02);
        while (A0R.hasNext()) {
            Object next = A0R.next();
            if (next != null) {
                A0P.add(next);
            }
        }
        return A0P;
    }
}
