package X;

import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0BL, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BL {
    public C0SL A00;
    public final ArrayList A01 = AnonymousClass000.A0i();
    public final HashMap A02 = AnonymousClass000.A0j();

    public static Iterator A00(C01460En c01460En) {
        return c01460En.A0T.A03().iterator();
    }

    public final ComponentCallbacksC01480Eq A01(String str) {
        ComponentCallbacksC01480Eq A03;
        Iterator A0n = AnonymousClass000.A0n(this.A02);
        while (A0n.hasNext()) {
            C0BK c0bk = (C0BK) A0n.next();
            if (c0bk != null && (A03 = c0bk.A02.A03(str)) != null) {
                return A03;
            }
        }
        return null;
    }

    public final List A03() {
        ArrayList arrayList;
        ArrayList arrayList2 = this.A01;
        if (arrayList2.isEmpty()) {
            return Collections.emptyList();
        }
        synchronized (arrayList2) {
            arrayList = new ArrayList(arrayList2);
        }
        return arrayList;
    }

    public final void A04(ComponentCallbacksC01480Eq componentCallbacksC01480Eq) {
        ArrayList arrayList = this.A01;
        if (arrayList.contains(componentCallbacksC01480Eq)) {
            throw AnonymousClass000.A0G(AnonymousClass000.A0O("Fragment already added: ", componentCallbacksC01480Eq));
        }
        synchronized (arrayList) {
            arrayList.add(componentCallbacksC01480Eq);
        }
        componentCallbacksC01480Eq.A0S = true;
    }

    public final void A05(C0BK c0bk) {
        ComponentCallbacksC01480Eq componentCallbacksC01480Eq = c0bk.A02;
        String str = componentCallbacksC01480Eq.A0R;
        HashMap hashMap = this.A02;
        if (hashMap.get(str) == null) {
            hashMap.put(componentCallbacksC01480Eq.A0R, c0bk);
        }
    }

    public final void A06(C0BK c0bk) {
        ComponentCallbacksC01480Eq componentCallbacksC01480Eq = c0bk.A02;
        if (componentCallbacksC01480Eq.A0e) {
            C0SL c0sl = this.A00;
            if (!c0sl.A01) {
                c0sl.A03.remove(componentCallbacksC01480Eq.A0R);
            }
        }
        this.A02.put(componentCallbacksC01480Eq.A0R, null);
    }

    public final List A02() {
        ArrayList A0i = AnonymousClass000.A0i();
        Iterator A0n = AnonymousClass000.A0n(this.A02);
        while (A0n.hasNext()) {
            Object next = A0n.next();
            if (next != null) {
                A0i.add(next);
            }
        }
        return A0i;
    }
}
