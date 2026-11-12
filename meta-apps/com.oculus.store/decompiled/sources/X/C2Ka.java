package X;

import android.os.Bundle;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.2Ka, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2Ka {
    public C2KQ A00;
    public final ArrayList<C2KR> A01 = new ArrayList<>();
    public final HashMap<String, C2KT> A02 = new HashMap<>();
    public final HashMap<String, Bundle> A03 = new HashMap<>();

    public final C2KR A00(String str) {
        C2KT c2kt = this.A02.get(str);
        if (c2kt != null) {
            return c2kt.A02;
        }
        return null;
    }

    public final C2KR A01(String str) {
        C2KR c2krA04;
        Iterator itA0z = AnonymousClass002.A0z(this.A02);
        while (itA0z.hasNext()) {
            C2KT c2kt = (C2KT) itA0z.next();
            if (c2kt != null && (c2krA04 = c2kt.A02.A04(str)) != null) {
                return c2krA04;
            }
        }
        return null;
    }

    public final List<C2KT> A02() {
        ArrayList arrayList = new ArrayList();
        for (C2KT c2kt : this.A02.values()) {
            if (c2kt != null) {
                arrayList.add(c2kt);
            }
        }
        return arrayList;
    }

    public final List<C2KR> A03() {
        ArrayList arrayList;
        ArrayList<C2KR> arrayList2 = this.A01;
        if (arrayList2.isEmpty()) {
            return Collections.EMPTY_LIST;
        }
        synchronized (arrayList2) {
            arrayList = new ArrayList(arrayList2);
        }
        return arrayList;
    }

    public final void A04(C2KR c2kr) {
        ArrayList<C2KR> arrayList = this.A01;
        if (arrayList.contains(c2kr)) {
            throw AnonymousClass003.A0Q(c2kr, "Fragment already added: ");
        }
        synchronized (arrayList) {
            arrayList.add(c2kr);
        }
        c2kr.A0S = true;
    }

    public final void A05(C2KT c2kt) {
        C2KR c2kr = c2kt.A02;
        String str = c2kr.A0R;
        HashMap<String, C2KT> map = this.A02;
        if (map.get(str) == null) {
            map.put(c2kr.A0R, c2kt);
        }
    }

    public final void A06(C2KT c2kt) {
        C2KR c2kr = c2kt.A02;
        if (c2kr.A0f) {
            C2KQ c2kq = this.A00;
            if (!c2kq.A01) {
                c2kq.A03.remove(c2kr.A0R);
            }
        }
        HashMap<String, C2KT> map = this.A02;
        if (map.get(c2kr.A0R) == c2kt) {
            map.put(c2kr.A0R, null);
        }
    }
}
