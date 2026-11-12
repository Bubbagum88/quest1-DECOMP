package X;

import java.util.Map;

/* renamed from: X.2HS, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2HS {
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r10v0, types: [X.1lh] */
    /* JADX WARN: Type inference failed for: r2v2, types: [X.2JV] */
    /* JADX WARN: Type inference failed for: r2v4, types: [X.2JV] */
    /* JADX WARN: Type inference failed for: r2v7, types: [X.2Io] */
    /* JADX WARN: Type inference failed for: r5v0, types: [X.2JW] */
    public static AbstractC45932Io A00(C2JW c2jw, C2J4 c2j4, C2JV c2jv, C2SO c2so, String str, InterfaceC35081lh interfaceC35081lh) {
        AbstractC45932Io abstractC45932IoA34;
        AbstractC45932Io abstractC45932Io;
        C12060fs.A0P(str, 1);
        synchronized (c2so) {
            Map<String, AbstractC45932Io> map = c2j4.A00;
            AbstractC45932Io abstractC45932Io2 = map.get(str);
            if (interfaceC35081lh.ABe(abstractC45932Io2)) {
                if (c2jw instanceof C2SR) {
                    C12060fs.A0O(abstractC45932Io2);
                    C2HC c2hc = (C2HC) ((C2SR) c2jw);
                    AbstractC35291m2 abstractC35291m2 = c2hc.A00;
                    if (abstractC35291m2 != null) {
                        C2HD c2hd = c2hc.A01;
                        C12060fs.A0O(c2hd);
                        AbstractC45812Hx.A00(abstractC35291m2, abstractC45932Io2, c2hd);
                    }
                }
                C12060fs.A0Y(abstractC45932Io2, "null cannot be cast to non-null type T of androidx.lifecycle.viewmodel.ViewModelProviderImpl.getViewModel");
                abstractC45932Io = abstractC45932Io2;
            } else {
                Map<C2RP<?>, Object> map2 = c2jv.A00;
                ?? c2ju = new C2JU();
                Map<C2RP<?>, Object> map3 = c2ju.A00;
                map3.putAll(map2);
                map3.put(AbstractC47512Pz.A00, str);
                try {
                    try {
                        c2ju = c2jw.A3B(c2ju, interfaceC35081lh);
                        abstractC45932IoA34 = c2ju;
                    } catch (AbstractMethodError unused) {
                        Class<?> clsA7q = ((InterfaceC34681l3) interfaceC35081lh).A7q();
                        C12060fs.A0Y(clsA7q, "null cannot be cast to non-null type java.lang.Class<T of kotlin.jvm.JvmClassMappingKt.<get-java>>");
                        abstractC45932IoA34 = c2jw.A34(clsA7q);
                    }
                } catch (AbstractMethodError unused2) {
                    Class<?> clsA7q2 = ((InterfaceC34681l3) interfaceC35081lh).A7q();
                    C12060fs.A0Y(clsA7q2, "null cannot be cast to non-null type java.lang.Class<T of kotlin.jvm.JvmClassMappingKt.<get-java>>");
                    abstractC45932IoA34 = c2jw.A3A(c2ju, clsA7q2);
                }
                C12060fs.A0P(abstractC45932IoA34, 1);
                AbstractC45932Io abstractC45932IoPut = map.put(str, abstractC45932IoA34);
                abstractC45932Io = abstractC45932IoA34;
                if (abstractC45932IoPut != null) {
                    abstractC45932IoPut.A01();
                    abstractC45932Io = abstractC45932IoA34;
                }
            }
        }
        return abstractC45932Io;
    }
}
