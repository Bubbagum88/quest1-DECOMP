package kotlin;

import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.2S8, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2S8 {
    public final C2SL<C2Rn> A00;

    public final synchronized void A00(C11312Si c11312Si) throws C2SS, C1v4 {
        C2SR<E> c2sr;
        C2SR<E> c2sr2;
        try {
            C2SL<C2Rn> c2sl = this.A00;
            C2SO<E> c2so = c2sl.A02;
            C2SM<E> c2sm = c2sl.A00;
            E e = c2sl.A01;
            if (!c2so.A02) {
                throw new C1v4("State machine map is not initialized - call build()");
            }
            C2SI c2siA00 = ((C2SD) c2so.A01.get(c2sm)).A00(c11312Si);
            if (c2siA00 == null) {
                throw new C1v4(C003303x.A02("No valid transition from state: ", c2sm.A03));
            }
            C2SM<E> c2sm2 = c2siA00.A01;
            C2SM<E> c2sm3 = c2sl.A00;
            if (c2sm2 != c2sm3 && (c2sr2 = c2sm3.A01) != 0) {
                c2sr2.A04(e, c11312Si, c2siA00, 1);
            }
            C2SR<E> c2sr3 = c2siA00.A00;
            if (c2sr3 != 0) {
                c2sr3.A04(e, c11312Si, c2siA00, 2);
            }
            if (c2sm2 != c2sl.A00 && (c2sr = c2sm2.A00) != 0) {
                c2sr.A04(e, c11312Si, c2siA00, 3);
            }
            c2sl.A00 = c2sm2;
        } catch (C1v4 e2) {
            if (e2.getCause() instanceof C2SS) {
                throw ((C2SS) e2.getCause());
            }
            Throwable cause = e2.getCause();
            Throwable cause2 = e2;
            if (cause != null) {
                cause2 = e2.getCause();
            }
            throw C2SS.A01("Internal Error", cause2, (byte) 80);
        }
    }

    public C2S8(C2Rn c2Rn) throws C2SS, C1v4 {
        C2SO c2so = new C2SO();
        try {
            for (C2SM c2sm : C2S9.A0A) {
                HashMap<C2SM<E>, C2SD<E>> map = c2so.A01;
                if (map.get(c2sm) != null) {
                    throw new C1v4(C003303x.A02("State already added: ", c2sm.A03));
                }
                boolean z = false;
                if (c2sm.A02 == AnonymousClass004.A00) {
                    z = true;
                    if (c2so.A00 != null) {
                        throw new C1v4(C003303x.A02("Start state already exists, new state invalid: ", c2sm.A03));
                    }
                }
                map.put(c2sm, new C2SD());
                if (z) {
                    c2so.A00 = c2sm;
                }
            }
            for (C2SI c2si : C2S7.A00) {
                HashMap<C2SM<E>, C2SD<E>> map2 = c2so.A01;
                C2SD c2sd = (C2SD) map2.get(c2si.A02);
                if (c2sd == null) {
                    throw new C1v4(C003303x.A02("Cannot find input state for transition ", c2si.A04));
                }
                if (map2.get(c2si.A01) == null) {
                    throw new C1v4(C003303x.A02("Cannot find output state for transition ", c2si.A04));
                }
                c2sd.A00.add(c2si);
            }
            if (c2so.A00 == null) {
                throw new C1v4("State machine must have a start state");
            }
            HashMap<C2SM<E>, C2SD<E>> map3 = c2so.A01;
            Iterator it = map3.keySet().iterator();
            while (it.hasNext()) {
                Integer num = ((C2SM) it.next()).A02;
                Integer num2 = AnonymousClass004.A07;
                if (num == num2) {
                    HashSet hashSetA03 = AnonymousClass001.A03();
                    Iterator it2 = map3.entrySet().iterator();
                    while (it2.hasNext()) {
                        Map.Entry entryA0p = AnonymousClass000.A0p(it2);
                        if (((C2SD) entryA0p.getValue()).A00.size() == 0 && ((C2SM) entryA0p.getKey()).A02 != num2) {
                            throw new C1v4(C003303x.A02("Non-end state with no outbound transitions: ", ((C2SM) entryA0p.getKey()).A03));
                        }
                        hashSetA03.addAll(((C2SD) entryA0p.getValue()).A01());
                    }
                    if (map3.size() - hashSetA03.size() > 1) {
                        throw new C1v4("Non-start state(s) with no incoming transitions exist(s)");
                    }
                    if (map3.size() - hashSetA03.size() == 1 && hashSetA03.contains(c2so.A00)) {
                        throw new C1v4("Non-start state(s) with no incoming transitions exist(s)");
                    }
                    c2so.A02 = true;
                    this.A00 = new C2SL<>(c2Rn, c2so);
                    return;
                }
            }
        } catch (C1v4 e) {
            throw C2SS.A01("Failed to init finite state machine.", e.getCause() != null ? e.getCause() : e, (byte) 80);
        }
    }
}
