package kotlin;

import java.util.Collection;
import java.util.HashMap;
import java.util.Iterator;
import java.util.LinkedHashSet;
import java.util.List;

/* renamed from: X.1v2, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1v2 {
    /* JADX WARN: Incorrect types in method signature: (LX/0pk;LX/0q1<*>;LX/0qI;LX/0qE;)Ljava/util/Collection<LX/1uM;>; */
    public final Collection A01(C0qI c0qI, C0qE c0qE, C0q1 c0q1, C0pk c0pk) {
        C1u4 c1u4 = (C1u4) this;
        Class<?> A0F = c0qE == null ? c0pk.A0F() : c0qE._class;
        HashMap A0p = AnonymousClass001.A0p();
        LinkedHashSet<C1uM> linkedHashSet = c1u4._registeredSubtypes;
        if (linkedHashSet != null) {
            Iterator<C1uM> it = linkedHashSet.iterator();
            while (it.hasNext()) {
                C1uM next = it.next();
                if (A0F.isAssignableFrom(next._class)) {
                    C1u4.A00(c0qI, c0q1, C0pl.A00(c0qI, c0q1, next._class), next, c1u4, A0p);
                }
            }
        }
        List<C1uM> A0r = c0qI.A0r(c0pk);
        if (A0r != null) {
            for (C1uM c1uM : A0r) {
                C1u4.A00(c0qI, c0q1, C0pl.A00(c0qI, c0q1, c1uM._class), c1uM, c1u4, A0p);
            }
        }
        C1u4.A00(c0qI, c0q1, C0pl.A00(c0qI, c0q1, A0F), new C1uM(A0F, null), c1u4, A0p);
        return AnonymousClass002.A07(A0p.values());
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0pl;LX/0q1<*>;LX/0qI;)Ljava/util/Collection<LX/1uM;>; */
    public final Collection A02(C0qI c0qI, C0q1 c0q1, C0pl c0pl) {
        C1u4 c1u4 = (C1u4) this;
        HashMap A0p = AnonymousClass001.A0p();
        LinkedHashSet<C1uM> linkedHashSet = c1u4._registeredSubtypes;
        if (linkedHashSet != null) {
            Class<?> cls = c0pl.A09;
            Iterator<C1uM> it = linkedHashSet.iterator();
            while (it.hasNext()) {
                C1uM next = it.next();
                if (cls.isAssignableFrom(next._class)) {
                    C1u4.A00(c0qI, c0q1, C0pl.A00(c0qI, c0q1, next._class), next, c1u4, A0p);
                }
            }
        }
        C1u4.A00(c0qI, c0q1, c0pl, new C1uM(c0pl.A09, null), c1u4, A0p);
        return AnonymousClass002.A07(A0p.values());
    }
}
