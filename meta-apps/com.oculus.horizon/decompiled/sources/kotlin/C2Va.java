package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.Serializable;
import java.lang.reflect.Type;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* renamed from: X.2Va, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Va extends C2VZ implements Serializable {
    public static final long serialVersionUID = 1;
    public static final Class<?>[] A01 = {Throwable.class};
    public static final Class<?>[] A02 = new Class[0];
    public static final C2Va A00 = new C2Va(new C11752Xp());

    public static final C2Vn A02(C2V8 c2v8, C2Va c2Va, C11522Vi c11522Vi, AbstractC11682Wt abstractC11682Wt, Type type) throws C2Mu {
        C2WC c2wcA08;
        AbstractC11742Xm abstractC11742XmA08 = abstractC11682Wt.A08();
        if (abstractC11742XmA08 == null && (abstractC11742XmA08 = abstractC11682Wt.A07()) == null) {
            abstractC11742XmA08 = abstractC11682Wt.A05();
        }
        A06(c2v8, abstractC11742XmA08);
        if (type == null) {
            c2wcA08 = null;
        } else {
            C2VX c2vxA02 = c11522Vi.A02();
            c2wcA08 = c2vxA02.A04.A08(c2vxA02, type);
        }
        abstractC11682Wt.A04();
        c11522Vi.A03();
        boolean z = abstractC11682Wt instanceof C2Vh;
        if (z) {
            C2Vh c2Vh = (C2Vh) abstractC11682Wt;
            C2Vh.A02(new C2Xl(c2Vh), c2Vh);
        }
        C2WC c2wcA0C = c2Va.A0C(c2v8, c2wcA08, abstractC11742XmA08);
        JsonDeserializer<?> jsonDeserializerA01 = C2VZ.A01(c2v8, abstractC11742XmA08);
        C2WC c2wcA00 = C2VZ.A00(c2v8, c2wcA0C, abstractC11742XmA08);
        C2VD c2vd = (C2VD) c2wcA00._typeHandler;
        boolean z2 = abstractC11742XmA08 instanceof C2WA;
        InterfaceC12082ad interfaceC12082adA03 = c11522Vi.A03();
        C2Vn c11622Wj = z2 ? new C11622Wj(c2wcA00, (C2WA) abstractC11742XmA08, abstractC11682Wt, c2vd, interfaceC12082adA03) : new C2WP(c2wcA00, (C2WG) abstractC11742XmA08, abstractC11682Wt, c2vd, interfaceC12082adA03);
        if (jsonDeserializerA01 != null) {
            c11622Wj = c11622Wj.A01(jsonDeserializerA01);
        }
        if (z) {
            final C2Vh c2Vh2 = (C2Vh) abstractC11682Wt;
            C11982Yz c11982Yz = (C11982Yz) C2Vh.A02(new C2YL<C11982Yz>() { // from class: X.2Xv
                @Override // kotlin.C2YL
                public final /* bridge */ /* synthetic */ C11982Yz A94(AbstractC11742Xm abstractC11742Xm) {
                    return c2Vh2.A04.A04(abstractC11742Xm);
                }
            }, c2Vh2);
            if (c11982Yz != null && c11982Yz.A00 == AnonymousClass004.A00) {
                c11622Wj._managedReferenceName = c11982Yz.A01;
            }
        }
        return c11622Wj;
    }

    /* JADX WARN: Removed duplicated region for block: B:116:0x023a  */
    /* JADX WARN: Removed duplicated region for block: B:118:0x0249  */
    /* JADX WARN: Removed duplicated region for block: B:123:0x025a  */
    /* JADX WARN: Removed duplicated region for block: B:133:0x0295  */
    /* JADX WARN: Removed duplicated region for block: B:49:0x0100  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A07(kotlin.C2V8 r20, kotlin.C2VW r21, kotlin.C2Va r22, kotlin.C11522Vi r23) throws kotlin.C2Mu {
        /*
            Method dump skipped, instructions count: 923
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2Va.A07(X.2V8, X.2VW, X.2Va, X.2Vi):void");
    }

    public static final void A08(C2V8 c2v8, C2VW c2vw, C2Va c2Va, C11522Vi c11522Vi) throws C2Mu {
        HashMap mapA0l = null;
        for (AbstractC11682Wt abstractC11682Wt : c11522Vi.A0A) {
            AbstractC11742Xm abstractC11742XmA08 = abstractC11682Wt.A08();
            if (abstractC11742XmA08 != null || (abstractC11742XmA08 = abstractC11682Wt.A07()) != null || (abstractC11742XmA08 = abstractC11682Wt.A05()) != null) {
                C11982Yz c11982YzA04 = c11522Vi.A06.A04(abstractC11742XmA08);
                if (c11982YzA04 != null && c11982YzA04.A00 == AnonymousClass004.A01) {
                    if (mapA0l == null) {
                        mapA0l = AnonymousClass000.A0l();
                    }
                    String str = c11982YzA04.A01;
                    if (mapA0l.put(str, abstractC11742XmA08) != null) {
                        throw AnonymousClass000.A0H(C003303x.A09("Multiple back-reference properties with name '", str, "'"));
                    }
                }
            }
        }
        if (mapA0l != null) {
            Iterator itA0n = AnonymousClass000.A0n(mapA0l);
            while (itA0n.hasNext()) {
                Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
                Object key = entryA0p.getKey();
                AbstractC11742Xm abstractC11742Xm = (AbstractC11742Xm) entryA0p.getValue();
                Type typeA0M = abstractC11742Xm instanceof C2WA ? ((AbstractC11592Wf) abstractC11742Xm).A0M(0) : abstractC11742Xm.A0D();
                C11562Vy c11562Vy = c2v8._config;
                C2Vn c2VnA02 = A02(c2v8, c2Va, c11522Vi, new C11712Xa(c11562Vy == null ? null : c11562Vy.A02(), abstractC11742Xm, abstractC11742Xm.A0E()), typeA0M);
                HashMap mapA0q = c2vw.A05;
                if (mapA0q == null) {
                    mapA0q = C08540qd.A0q(4);
                    c2vw.A05 = mapA0q;
                }
                mapA0q.put(key, c2VnA02);
                c2vw.A0A.remove(c2VnA02._propName);
            }
        }
    }

    public static final void A09(C2V8 c2v8, C2VW c2vw, C11522Vi c11522Vi) throws C2Mu {
        C2WC c2wcA08;
        Map<Object, AbstractC11742Xm> map = c11522Vi.A03;
        if (map != null) {
            boolean zA05 = c2v8.A02().A05(EnumC11702Wz.CAN_OVERRIDE_ACCESS_MODIFIERS);
            Iterator itA0n = AnonymousClass000.A0n(map);
            while (itA0n.hasNext()) {
                Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
                AbstractC11742Xm abstractC11742Xm = (AbstractC11742Xm) entryA0p.getValue();
                if (zA05) {
                    C2Nn.A04(abstractC11742Xm.A0J());
                }
                String strA0E = abstractC11742Xm.A0E();
                Type typeA0H = abstractC11742Xm.A0H();
                if (typeA0H == null) {
                    c2wcA08 = null;
                } else {
                    C2VX c2vxA02 = c11522Vi.A02();
                    c2wcA08 = c2vxA02.A04.A08(c2vxA02, typeA0H);
                }
                InterfaceC12082ad interfaceC12082adA03 = c11522Vi.A03();
                Object key = entryA0p.getKey();
                List listA0j = c2vw.A07;
                if (listA0j == null) {
                    listA0j = AnonymousClass000.A0j();
                    c2vw.A07 = listA0j;
                }
                listA0j.add(new C2YM(c2wcA08, abstractC11742Xm, interfaceC12082adA03, key, strA0E));
            }
        }
    }

    public static final void A0A(C2V8 c2v8, C2VW c2vw, C11522Vi c11522Vi) throws C2Mu {
        C2WC c2wc;
        C2Vn c2Vn;
        C2Tf c2Ti;
        C2X5 c2x5 = c11522Vi.A02;
        if (c2x5 != null) {
            Class<? extends C2Te<?>> cls = c2x5.A00;
            if (cls == C2Tg.class) {
                String str = c2x5.A02;
                c2Vn = c2vw.A0A.get(str);
                if (c2Vn == null) {
                    throw AnonymousClass000.A0H(C003303x.A0D("Invalid Object Id definition for ", c11522Vi.A07._class.getName(), ": can not find property with name '", str, "'"));
                }
                c2wc = c2Vn._type;
                c2Ti = new C2Ti(c2x5.A01);
            } else {
                c2wc = c2v8._config._base._typeFactory.A0A(c2v8._config._base._typeFactory.A08(null, cls), C2Te.class)[0];
                c2Vn = null;
                C2Te c2Te = (C2Te) C2Nn.A01(c2v8.A02(), c2x5.A00);
                Class<?> cls2 = c2x5.A01;
                c2Ti = (C2Tf) c2Te;
                if (cls2 != c2Ti._scope) {
                    c2Ti = new C2Ti(cls2);
                }
            }
            c2vw.A03 = new C2X7(c2Ti, c2wc, c2v8.A05(c2wc), c2Vn, c2x5.A02);
        }
    }

    public static void A06(C2WE c2we, AbstractC11742Xm abstractC11742Xm) {
        if (c2we.A02().A05(EnumC11702Wz.CAN_OVERRIDE_ACCESS_MODIFIERS)) {
            C2Nn.A04(abstractC11742Xm.A0J());
        }
    }

    public C2Va(C11752Xp c11752Xp) {
        super(c11752Xp);
    }
}
