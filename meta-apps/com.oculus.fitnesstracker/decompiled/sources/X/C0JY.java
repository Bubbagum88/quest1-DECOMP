package X;

import java.io.Serializable;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.LinkedHashSet;
import java.util.List;

/* renamed from: X.0JY, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0JY extends AbstractC04110a3 implements Serializable {
    public static final long serialVersionUID = 1;
    public LinkedHashSet _registeredSubtypes;

    private final void A00(C0LR c0lr, C0KZ c0kz, C0K9 c0k9, C04120a4 c04120a4, HashMap hashMap) {
        String A0i;
        if (c04120a4._name == null && (A0i = c0lr.A0i(c0k9)) != null) {
            c04120a4 = new C04120a4(c04120a4._class, A0i);
        }
        if (hashMap.containsKey(c04120a4)) {
            if (c04120a4._name == null || ((C04120a4) hashMap.get(c04120a4))._name != null) {
                return;
            }
            hashMap.put(c04120a4, c04120a4);
            return;
        }
        hashMap.put(c04120a4, c04120a4);
        List<C04120a4> A0o = c0lr.A0o(c0k9);
        if (A0o == null || A0o.isEmpty()) {
            return;
        }
        for (C04120a4 c04120a42 : A0o) {
            C0K9 c0k92 = new C0K9(c0lr, c0kz, c04120a42._class, Collections.emptyList());
            if (c04120a42._name == null) {
                c04120a42 = new C04120a4(c04120a42._class, c0lr.A0i(c0k92));
            }
            A00(c0lr, c0kz, c0k92, c04120a42, hashMap);
        }
    }

    @Override // X.AbstractC04110a3
    public final Collection A01(C0LR c0lr, C0LL c0ll, C0KZ c0kz, C0K8 c0k8) {
        Class A0F = c0ll == null ? c0k8.A0F() : c0ll._class;
        HashMap A0j = AnonymousClass000.A0j();
        LinkedHashSet linkedHashSet = this._registeredSubtypes;
        if (linkedHashSet != null) {
            Iterator it = linkedHashSet.iterator();
            while (it.hasNext()) {
                C04120a4 c04120a4 = (C04120a4) it.next();
                if (A0F.isAssignableFrom(c04120a4._class)) {
                    A00(c0lr, c0kz, new C0K9(c0lr, c0kz, c04120a4._class, Collections.emptyList()), c04120a4, A0j);
                }
            }
        }
        List<C04120a4> A0o = c0lr.A0o(c0k8);
        if (A0o != null) {
            for (C04120a4 c04120a42 : A0o) {
                A00(c0lr, c0kz, new C0K9(c0lr, c0kz, c04120a42._class, Collections.emptyList()), c04120a42, A0j);
            }
        }
        A00(c0lr, c0kz, new C0K9(c0lr, c0kz, A0F, Collections.emptyList()), new C04120a4(A0F, null), A0j);
        return new ArrayList(A0j.values());
    }

    @Override // X.AbstractC04110a3
    public final Collection A02(C0LR c0lr, C0KZ c0kz, C0K9 c0k9) {
        HashMap A0j = AnonymousClass000.A0j();
        LinkedHashSet linkedHashSet = this._registeredSubtypes;
        if (linkedHashSet != null) {
            Class cls = c0k9.A09;
            Iterator it = linkedHashSet.iterator();
            while (it.hasNext()) {
                C04120a4 c04120a4 = (C04120a4) it.next();
                if (cls.isAssignableFrom(c04120a4._class)) {
                    A00(c0lr, c0kz, new C0K9(c0lr, c0kz, c04120a4._class, Collections.emptyList()), c04120a4, A0j);
                }
            }
        }
        A00(c0lr, c0kz, c0k9, new C04120a4(c0k9.A09, null), A0j);
        return new ArrayList(A0j.values());
    }
}
