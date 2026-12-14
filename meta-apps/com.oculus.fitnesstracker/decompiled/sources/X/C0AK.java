package X;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.Serializable;
import java.lang.reflect.Type;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* renamed from: X.0AK, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0AK extends C0KN implements Serializable {
    public static final long serialVersionUID = 1;
    public static final Class[] A01 = {Throwable.class};
    public static final Class[] A02 = new Class[0];
    public static final C0AK A00 = new C0AK(new C0b0());

    public static final C0AF A00(C0LO c0lo, C0AK c0ak, C0K6 c0k6, C0K2 c0k2, Type type) {
        C0LL A08;
        C0K8 A07 = c0k2.A07();
        C0KZ.A03(c0lo.A06(), A07);
        if (type == null) {
            A08 = null;
        } else {
            C0ZS A04 = c0k6.A04();
            A08 = A04.A04.A08(A04, type);
        }
        c0k2.A05();
        c0k6.A05();
        c0k2.A0C();
        C0LL A0B = c0ak.A0B(c0lo, A08, A07);
        JsonDeserializer A06 = C0KN.A06(c0lo, A07);
        C0LL A05 = C0KN.A05(c0lo, A0B, A07);
        C0a1 c0a1 = (C0a1) A05._typeHandler;
        boolean z = A07 instanceof C05S;
        C0ZN A052 = c0k6.A05();
        C0AF c06c = z ? new C06C(A05, (C05S) A07, c0k2, c0a1, A052) : new C06I(A05, (AnonymousClass090) A07, c0k2, c0a1, A052);
        if (A06 != null) {
            c06c = c06c.A02(A06);
        }
        C04780bN A042 = c0k2.A04();
        if (A042 != null && A042.A00 == AnonymousClass003.A00) {
            c06c._managedReferenceName = A042.A01;
        }
        return c06c;
    }

    /* JADX WARN: Code restructure failed: missing block: B:37:0x00f3, code lost:
    
        if (r7.A09(X.C0L8.AUTO_DETECT_GETTERS) == false) goto L45;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:103:0x01d0  */
    /* JADX WARN: Removed duplicated region for block: B:120:0x01e1  */
    /* JADX WARN: Removed duplicated region for block: B:124:0x021c  */
    /* JADX WARN: Type inference failed for: r20v0, types: [X.0AK, X.0KN] */
    /* JADX WARN: Type inference failed for: r2v10 */
    /* JADX WARN: Type inference failed for: r2v4, types: [X.0AF] */
    /* JADX WARN: Type inference failed for: r2v5, types: [X.0AF, java.lang.Object] */
    /* JADX WARN: Type inference failed for: r2v6, types: [X.0AF] */
    /* JADX WARN: Type inference failed for: r2v7, types: [X.0AF] */
    /* JADX WARN: Type inference failed for: r2v9, types: [X.068] */
    /* JADX WARN: Type inference failed for: r5v0, types: [X.0AF[]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A01(X.C0LO r18, X.C04610au r19, X.C0AK r20, X.C0K6 r21) {
        /*
            Method dump skipped, instructions count: 680
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0AK.A01(X.0LO, X.0au, X.0AK, X.0K6):void");
    }

    public static final void A02(C0LO c0lo, C04610au c04610au, C0AK c0ak, C0K6 c0k6) {
        C04780bN A06;
        Iterator it = c0k6.A0A.iterator();
        HashMap hashMap = null;
        while (it.hasNext()) {
            C0K8 A07 = ((C0K2) it.next()).A07();
            if (A07 != null && (A06 = c0k6.A07.A06(A07)) != null && A06.A00 == AnonymousClass003.A01) {
                if (hashMap == null) {
                    hashMap = AnonymousClass000.A0j();
                }
                String str = A06.A01;
                if (hashMap.put(str, A07) != null) {
                    throw AnonymousClass000.A0E(C000200j.A0H("Multiple back-reference properties with name '", str, "'"));
                }
            }
        }
        if (hashMap != null) {
            Iterator A0o = AnonymousClass000.A0o(hashMap);
            while (A0o.hasNext()) {
                Map.Entry A0p = AnonymousClass000.A0p(A0o);
                Object key = A0p.getKey();
                C0K8 c0k8 = (C0K8) A0p.getValue();
                Type A0S = c0k8 instanceof C05S ? ((AbstractC007508y) c0k8).A0S(0) : c0k8.A0F();
                C06R c06r = c0lo._config;
                C0AF A002 = A00(c0lo, c0ak, c0k6, new C08O(c06r == null ? null : c06r.A06(), c0k8, c0k8.A0G()), A0S);
                HashMap hashMap2 = c04610au.A05;
                if (hashMap2 == null) {
                    hashMap2 = new HashMap(4);
                    c04610au.A05 = hashMap2;
                }
                hashMap2.put(key, A002);
                c04610au.A0A.remove(A002._propName);
            }
        }
    }

    public static final void A03(C0LO c0lo, C04610au c04610au, C0K6 c0k6) {
        C0LL A08;
        Map map = c0k6.A04;
        if (map != null) {
            boolean A09 = c0lo.A06().A09(C0L8.CAN_OVERRIDE_ACCESS_MODIFIERS);
            Iterator A0o = AnonymousClass000.A0o(map);
            while (A0o.hasNext()) {
                Map.Entry A0p = AnonymousClass000.A0p(A0o);
                C0K8 c0k8 = (C0K8) A0p.getValue();
                if (A09) {
                    C0ZI.A04(c0k8.A0M());
                }
                String A0G = c0k8.A0G();
                Type A0J = c0k8.A0J();
                if (A0J == null) {
                    A08 = null;
                } else {
                    C0ZS A04 = c0k6.A04();
                    A08 = A04.A04.A08(A04, A0J);
                }
                C0ZN A05 = c0k6.A05();
                Object key = A0p.getKey();
                List list = c04610au.A07;
                if (list == null) {
                    list = AnonymousClass000.A0i();
                    c04610au.A07 = list;
                }
                list.add(new AnonymousClass063(A08, c0k8, A05, key, A0G));
            }
        }
    }

    public static final void A04(C0LO c0lo, C04610au c04610au, C0K6 c0k6) {
        C0LL c0ll;
        C0AF c0af;
        AbstractC05200c6 A03;
        C04170aB c04170aB = c0k6.A03;
        if (c04170aB != null) {
            Class cls = c04170aB.A00;
            if (cls == AbstractC01040Aq.class) {
                String str = c04170aB.A02;
                c0af = (C0AF) c04610au.A0A.get(str);
                if (c0af == null) {
                    throw AnonymousClass000.A0E(C000200j.A0K("Invalid Object Id definition for ", c0k6.A08._class.getName(), ": can not find property with name '", str, "'"));
                }
                c0ll = c0af._type;
                A03 = new AnonymousClass069(c04170aB.A01);
            } else {
                c0ll = c0lo.A07().A0A(c0lo._config._base._typeFactory.A08(null, cls), AbstractC05200c6.class)[0];
                c0af = null;
                A03 = c0lo.A03(c04170aB);
            }
            c04610au.A03 = new C04390aY(A03, c0ll, c0lo.A09(c0ll), c0af, c04170aB.A02);
        }
    }

    public C0AK(C0b0 c0b0) {
        super(c0b0);
    }
}
