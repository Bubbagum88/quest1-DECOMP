package kotlin;

import java.io.Serializable;
import java.util.ArrayList;
import java.util.Collections;
import java.util.LinkedList;

/* renamed from: X.0pi, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C05200pi extends AbstractC07311Bz implements Serializable {
    public static final C05200pi A00;
    public static final C05210pj A01;
    public static final C05210pj A02;
    public static final C05210pj A03;
    public static final C05210pj A04 = new C05210pj(C1uZ.A00((Class<?>) String.class), null, C0pl.A00(null, null, String.class), Collections.emptyList());
    public static final long serialVersionUID = 1;

    static {
        Class cls = Boolean.TYPE;
        A01 = new C05210pj(C1uZ.A00((Class<?>) cls), null, C0pl.A00(null, null, cls), Collections.emptyList());
        Class cls2 = Integer.TYPE;
        A02 = new C05210pj(C1uZ.A00((Class<?>) cls2), null, C0pl.A00(null, null, cls2), Collections.emptyList());
        Class cls3 = Long.TYPE;
        A03 = new C05210pj(C1uZ.A00((Class<?>) cls3), null, C0pl.A00(null, null, cls3), Collections.emptyList());
        A00 = new C05200pi();
    }

    public static final C05210pj A00(C0qE c0qE) {
        Class<?> cls = c0qE._class;
        if (cls == String.class) {
            return A04;
        }
        if (cls == Boolean.TYPE) {
            return A01;
        }
        if (cls == Integer.TYPE) {
            return A02;
        }
        if (cls == Long.TYPE) {
            return A03;
        }
        return null;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0q1<*>;LX/0qE;LX/1By;)LX/0pj; */
    public static final C05210pj A01(C0qE c0qE, C0q1 c0q1, InterfaceC07301By interfaceC07301By) {
        boolean A0B = c0q1.A0B(C0q8.USE_ANNOTATIONS);
        C0qI A022 = c0q1.A02();
        Class<?> cls = c0qE._class;
        if (!A0B) {
            A022 = null;
        }
        return new C05210pj(c0qE, c0q1, C0pl.A00(A022, interfaceC07301By, cls), Collections.emptyList());
    }

    public static final C1C3 A02(C0qE c0qE, C0q1 c0q1, InterfaceC07301By interfaceC07301By, boolean z) {
        boolean A0B = c0q1.A0B(C0q8.USE_ANNOTATIONS);
        Class<?> cls = c0qE._class;
        C0qI A022 = A0B ? c0q1.A02() : null;
        ArrayList A0n = AnonymousClass001.A0n(8);
        C0pl.A0D(cls, null, A0n, false);
        C1C3 c1c3 = new C1C3(c0qE, c0q1, new C0pl(A022, interfaceC07301By, cls, A0n), "set", z);
        c1c3.A07();
        return c1c3;
    }

    public C05210pj A03(C07p c07p, C0qE c0qE, InterfaceC07301By interfaceC07301By) {
        C05210pj A002 = A00(c0qE);
        return A002 == null ? C05210pj.A00(A02(c0qE, c07p, interfaceC07301By, false)) : A002;
    }

    public C05210pj A04(C0qE c0qE, C07o c07o, InterfaceC07301By interfaceC07301By) {
        C0pk c0pk;
        C05210pj A002 = A00(c0qE);
        if (A002 == null) {
            C1C3 A022 = A02(c0qE, c07o, interfaceC07301By, true);
            A002 = new C05210pj(A022);
            A002.A02 = A022.A06();
            LinkedList<C0pk> linkedList = A022.A02;
            if (linkedList == null) {
                c0pk = null;
            } else {
                if (linkedList.size() > 1) {
                    StringBuilder A0j = AnonymousClass001.A0j("Multiple 'any-getters' defined (");
                    A0j.append(linkedList.get(0));
                    A0j.append(" vs ");
                    A0j.append(A022.A02.get(1));
                    C1C3.A05(A022, AnonymousClass001.A0Z(")", A0j));
                    throw null;
                }
                c0pk = linkedList.getFirst();
            }
            A002.A00 = c0pk;
        }
        return A002;
    }
}
