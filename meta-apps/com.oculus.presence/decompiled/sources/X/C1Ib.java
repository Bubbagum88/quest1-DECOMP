package X;

import com.fasterxml.jackson.databind.jsontype.impl.StdTypeResolverBuilder;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.LinkedHashSet;

/* renamed from: X.1Ib, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1Ib {
    public final AbstractC02621Fy A0B(C01800wQ c01800wQ, C0eJ c0eJ) {
        C1HQ c1hq = (C1HQ) this;
        C1HU c1hu = ((C1HS) c01800wQ.A03(c0eJ._class)).A08;
        C0eM A02 = c01800wQ.A02();
        C1J6 A0D = A02.A0D(c0eJ, c01800wQ, c1hu);
        ArrayList arrayList = null;
        if (A0D == null) {
            A0D = c01800wQ._base._typeResolverBuilder;
            if (A0D == null) {
                return null;
            }
        } else {
            C1Gc c1Gc = (C1Gc) c01800wQ._subtypeResolver;
            HashMap A11 = AnonymousClass001.A11();
            LinkedHashSet linkedHashSet = c1Gc._registeredSubtypes;
            if (linkedHashSet != null) {
                Class cls = c1hu.A09;
                Iterator it = linkedHashSet.iterator();
                while (it.hasNext()) {
                    C1FO c1fo = (C1FO) it.next();
                    if (cls.isAssignableFrom(c1fo._class)) {
                        C1HQ.A04(A02, c01800wQ, c1fo, c1Gc, A11);
                    }
                }
            }
            C1Gc.A00(A02, c01800wQ, c1hu, new C1FO(c1hu.A09, null), c1Gc, A11);
            arrayList = new ArrayList(A11.values());
        }
        StdTypeResolverBuilder stdTypeResolverBuilder = (StdTypeResolverBuilder) A0D;
        if (stdTypeResolverBuilder._defaultImpl == null && c0eJ.A05()) {
            C0wJ[] c0wJArr = c1hq._factoryConfig._abstractTypeResolvers;
            if (c0wJArr.length > 0) {
                Iterator A00 = C16O.A00(c0wJArr);
                while (A00.hasNext()) {
                    A00.next();
                }
            }
            Class cls2 = c0eJ._class;
            if (cls2 != cls2) {
                stdTypeResolverBuilder._defaultImpl = cls2;
            }
        }
        return A0D.A1N(c01800wQ, c0eJ, arrayList);
    }
}
