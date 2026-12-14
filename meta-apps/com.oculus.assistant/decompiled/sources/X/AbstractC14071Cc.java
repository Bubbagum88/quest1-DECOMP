package X;

import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.LinkedHashSet;
import java.util.List;

/* renamed from: X.1Cc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC14071Cc {
    public final Collection A01(C19w c19w, C1AR c1ar, C1B8 c1b8, C1CX c1cx) {
        C1Al c1Al = (C1Al) this;
        Class A0E = c1ar == null ? c1cx.A0E() : c1ar._class;
        HashMap A0T = AnonymousClass000.A0T();
        LinkedHashSet linkedHashSet = c1Al._registeredSubtypes;
        if (linkedHashSet != null) {
            Iterator it = linkedHashSet.iterator();
            while (it.hasNext()) {
                C1C3 c1c3 = (C1C3) it.next();
                if (A0E.isAssignableFrom(c1c3._class)) {
                    C1Al.A00(c19w, c1b8, new C19o(c19w, c1b8, c1c3._class, Collections.emptyList()), c1c3, c1Al, A0T);
                }
            }
        }
        List<C1C3> A0I = c19w.A0I(c1cx);
        if (A0I != null) {
            for (C1C3 c1c32 : A0I) {
                C1Al.A00(c19w, c1b8, new C19o(c19w, c1b8, c1c32._class, Collections.emptyList()), c1c32, c1Al, A0T);
            }
        }
        C1Al.A00(c19w, c1b8, new C19o(c19w, c1b8, A0E, Collections.emptyList()), new C1C3(A0E, null), c1Al, A0T);
        return new ArrayList(A0T.values());
    }

    public final Collection A02(C19w c19w, C1B8 c1b8, C19o c19o) {
        C1Al c1Al = (C1Al) this;
        HashMap A0T = AnonymousClass000.A0T();
        LinkedHashSet linkedHashSet = c1Al._registeredSubtypes;
        if (linkedHashSet != null) {
            Class cls = c19o.A09;
            Iterator it = linkedHashSet.iterator();
            while (it.hasNext()) {
                C1C3 c1c3 = (C1C3) it.next();
                if (cls.isAssignableFrom(c1c3._class)) {
                    C1Al.A00(c19w, c1b8, new C19o(c19w, c1b8, c1c3._class, Collections.emptyList()), c1c3, c1Al, A0T);
                }
            }
        }
        C1Al.A00(c19w, c1b8, c19o, new C1C3(c19o.A09, null), c1Al, A0T);
        return new ArrayList(A0T.values());
    }
}
