package X;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.Serializable;
import java.lang.reflect.Type;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* renamed from: X.1HR, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1HR extends C1HQ implements Serializable {
    public static final long serialVersionUID = 1;
    public static final Class[] A01 = {Throwable.class};
    public static final Class[] A02 = new Class[0];
    public static final C1HR A00 = new C1HR(new C1IU());

    public static final C1Gr A02(AbstractC01770wN abstractC01770wN, C0eK c0eK, C1HR c1hr, AbstractC02931Hx abstractC02931Hx, Type type) {
        C0eJ A0A;
        AbstractC02981Ih A08 = abstractC02931Hx.A08();
        if (A08 == null && (A08 = abstractC02931Hx.A07()) == null) {
            A08 = abstractC02931Hx.A05();
        }
        A0A(c0eK, A08);
        C1HS c1hs = (C1HS) abstractC01770wN;
        if (type == null) {
            A0A = null;
        } else {
            C1HY A022 = c1hs.A02();
            A0A = A022.A04.A0A(A022, type);
        }
        abstractC02931Hx.A04();
        C1HU c1hu = c1hs.A08;
        C1HU.A04(c1hu);
        boolean z = abstractC02931Hx instanceof C1HV;
        if (z) {
            C1HV c1hv = (C1HV) abstractC02931Hx;
            C1HV.A02(new C1Iq(c1hv), c1hv);
        }
        C0eJ A0C = c1hr.A0C(c0eK, A0A, A08);
        JsonDeserializer A012 = C1HQ.A01(c0eK, A08);
        C0eJ A002 = C1HQ.A00(c0eK, A0C, A08);
        AbstractC02621Fy abstractC02621Fy = (AbstractC02621Fy) A002._typeHandler;
        boolean z2 = A08 instanceof C02751He;
        C1HU.A04(c1hu);
        C1IG c1ig = c1hu.A02;
        C1Gr c02671Gv = z2 ? new C02671Gv(A002, (C02751He) A08, abstractC02931Hx, abstractC02621Fy, c1ig) : new C02691Gx(A002, (C02821Hm) A08, abstractC02931Hx, abstractC02621Fy, c1ig);
        if (A012 != null) {
            c02671Gv = c02671Gv.A01(A012);
        }
        if (z) {
            final C1HV c1hv2 = (C1HV) abstractC02931Hx;
            C01760wM c01760wM = (C01760wM) C1HV.A02(new C1JT() { // from class: X.1Ir
                @Override // X.C1JT
                public final /* bridge */ /* synthetic */ Object A72(AbstractC02981Ih abstractC02981Ih) {
                    return C1HV.this.A04.A05(abstractC02981Ih);
                }
            }, c1hv2);
            if (c01760wM != null && c01760wM.A00 == AnonymousClass006.A00) {
                c02671Gv._managedReferenceName = c01760wM.A01;
            }
        }
        return c02671Gv;
    }

    public static final void A07(AbstractC01770wN abstractC01770wN, C0eK c0eK, C1HO c1ho) {
        C0eJ c0eJ;
        C1Gr c1Gr;
        C0vL A04;
        C1HF c1hf = ((C1HS) abstractC01770wN).A02;
        if (c1hf != null) {
            Class cls = c1hf.A00;
            if (cls == C0WR.class) {
                String str = c1hf.A02;
                c1Gr = (C1Gr) c1ho.A0A.get(str);
                if (c1Gr == null) {
                    throw AnonymousClass000.A0X(C00170Hu.A0E("Invalid Object Id definition for ", abstractC01770wN.A00._class.getName(), ": can not find property with name '", str, "'"));
                }
                c0eJ = c1Gr._type;
                A04 = new C1HL(c1hf.A01);
            } else {
                c0eJ = c0eK._config._base._typeFactory.A0C(c0eK._config._base._typeFactory.A0A(null, cls), C0vL.class)[0];
                c1Gr = null;
                A04 = c0eK.A04(c1hf);
            }
            c1ho.A03 = new C1Gj(A04, c0eJ, c0eK.A08(c0eJ), c1Gr, c1hf.A02);
        }
    }

    public static final void A09(AbstractC01770wN abstractC01770wN, C0eK c0eK, C1HO c1ho, C1HR c1hr) {
        C1HS c1hs = (C1HS) abstractC01770wN;
        HashMap hashMap = null;
        for (AbstractC02931Hx abstractC02931Hx : c1hs.A09) {
            AbstractC02981Ih A08 = abstractC02931Hx.A08();
            if (A08 != null || (A08 = abstractC02931Hx.A07()) != null || (A08 = abstractC02931Hx.A05()) != null) {
                C01760wM A05 = c1hs.A06.A05(A08);
                if (A05 != null && A05.A00 == AnonymousClass006.A01) {
                    if (hashMap == null) {
                        hashMap = AnonymousClass001.A11();
                    }
                    String str = A05.A01;
                    if (hashMap.put(str, A08) != null) {
                        throw AnonymousClass000.A0X(C00170Hu.A0B("Multiple back-reference properties with name '", str, "'"));
                    }
                }
            }
        }
        if (hashMap != null) {
            Iterator A12 = AnonymousClass000.A12(hashMap);
            while (A12.hasNext()) {
                Map.Entry A17 = AnonymousClass000.A17(A12);
                Object key = A17.getKey();
                AbstractC02981Ih abstractC02981Ih = (AbstractC02981Ih) A17.getValue();
                Type A0N = abstractC02981Ih instanceof C02751He ? ((AbstractC02891Ht) abstractC02981Ih).A0N(0) : abstractC02981Ih.A0E();
                C01800wQ c01800wQ = c0eK._config;
                C1Gr A022 = A02(abstractC01770wN, c0eK, c1hr, new C1IE(c01800wQ == null ? null : c01800wQ.A02(), abstractC02981Ih, abstractC02981Ih.A0F()), A0N);
                HashMap hashMap2 = c1ho.A05;
                if (hashMap2 == null) {
                    hashMap2 = new HashMap(4);
                    c1ho.A05 = hashMap2;
                }
                hashMap2.put(key, A022);
                c1ho.A0A.remove(A022._propName);
            }
        }
    }

    public static final void A06(AbstractC01770wN abstractC01770wN, C0eK c0eK, C1HO c1ho) {
        C0eJ A0A;
        C1HS c1hs = (C1HS) abstractC01770wN;
        Map map = c1hs.A03;
        if (map != null) {
            boolean A08 = c0eK.A06().A08(EnumC01840wZ.A07);
            Iterator A12 = AnonymousClass000.A12(map);
            while (A12.hasNext()) {
                Map.Entry A17 = AnonymousClass000.A17(A12);
                AbstractC02981Ih abstractC02981Ih = (AbstractC02981Ih) A17.getValue();
                if (A08) {
                    C1H2.A03(abstractC02981Ih.A0K());
                }
                String A0F = abstractC02981Ih.A0F();
                Type A0I = abstractC02981Ih.A0I();
                if (A0I == null) {
                    A0A = null;
                } else {
                    C1HY A022 = c1hs.A02();
                    A0A = A022.A04.A0A(A022, A0I);
                }
                C1HU c1hu = c1hs.A08;
                C1HU.A04(c1hu);
                C1IG c1ig = c1hu.A02;
                Object key = A17.getKey();
                List list = c1ho.A07;
                if (list == null) {
                    list = AnonymousClass000.A0v();
                    c1ho.A07 = list;
                }
                list.add(new C1HH(A0A, abstractC02981Ih, c1ig, key, A0F));
            }
        }
    }

    public static void A0A(AbstractC01790wP abstractC01790wP, AbstractC02981Ih abstractC02981Ih) {
        if (abstractC01790wP.A06().A08(EnumC01840wZ.A07)) {
            C1H2.A03(abstractC02981Ih.A0K());
        }
    }

    public C1HR(C1IU c1iu) {
        super(c1iu);
    }

    /* JADX WARN: Code restructure failed: missing block: B:131:0x0232, code lost:
    
        if (r9 == null) goto L110;
     */
    /* JADX WARN: Code restructure failed: missing block: B:37:0x00fa, code lost:
    
        if (r9.A08(X.EnumC01840wZ.A04) == false) goto L45;
     */
    /* JADX WARN: Removed duplicated region for block: B:130:0x0225  */
    /* JADX WARN: Removed duplicated region for block: B:152:0x0240  */
    /* JADX WARN: Removed duplicated region for block: B:153:0x0283  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A08(X.AbstractC01770wN r21, X.C0eK r22, X.C1HO r23, X.C1HR r24) {
        /*
            Method dump skipped, instructions count: 905
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1HR.A08(X.0wN, X.0eK, X.1HO, X.1HR):void");
    }
}
