package kotlin;

import com.fasterxml.jackson.databind.jsontype.impl.StdTypeResolverBuilder;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.LinkedHashSet;

/* renamed from: X.2XH, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2XH {
    public final C2VD A0B(C11562Vy c11562Vy, C2WC c2wc) throws C2Mu {
        C2VZ c2vz = (C2VZ) this;
        C2Vf c2Vf = c11562Vy.A03(c2wc._class).A09;
        C2Vl c2VlA02 = c11562Vy.A02();
        C2XR<?> c2xrA00 = c2VlA02 instanceof C2Vg ? C2Vg.A00(c11562Vy, c2Vf) : null;
        ArrayList arrayListA0p = null;
        if (c2xrA00 == null) {
            c2xrA00 = c11562Vy._base._typeResolverBuilder;
            if (c2xrA00 == null) {
                return null;
            }
        } else {
            C2W0 c2w0 = (C2W0) c11562Vy._subtypeResolver;
            HashMap mapA0l = AnonymousClass000.A0l();
            LinkedHashSet<C2XC> linkedHashSet = c2w0._registeredSubtypes;
            if (linkedHashSet != null) {
                Class<?> cls = c2Vf.A09;
                Iterator<C2XC> it = linkedHashSet.iterator();
                while (it.hasNext()) {
                    C2XC next = it.next();
                    if (cls.isAssignableFrom(next._class)) {
                        C2VZ.A04(c2VlA02, c11562Vy, next, c2w0, mapA0l);
                    }
                }
            }
            C2W0.A00(c2VlA02, c11562Vy, c2Vf, new C2XC(c2Vf.A09, null), c2w0, mapA0l);
            arrayListA0p = C08540qd.A0p(mapA0l.values());
        }
        StdTypeResolverBuilder stdTypeResolverBuilder = (StdTypeResolverBuilder) c2xrA00;
        if (stdTypeResolverBuilder._defaultImpl == null && c2wc.A0C()) {
            C2iK[] c2iKArr = c2vz._factoryConfig._abstractTypeResolvers;
            if (c2iKArr.length > 0) {
                Iterator itA00 = C2Qq.A00(c2iKArr);
                while (itA00.hasNext()) {
                    itA00.next();
                }
            }
            Class<?> cls2 = c2wc._class;
            if (cls2 != cls2) {
                stdTypeResolverBuilder._defaultImpl = cls2;
            }
        }
        return c2xrA00.A1U(c11562Vy, c2wc, arrayListA0p);
    }
}
