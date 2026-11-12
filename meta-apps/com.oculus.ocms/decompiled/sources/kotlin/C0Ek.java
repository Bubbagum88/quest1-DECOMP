package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.Serializable;
import java.lang.reflect.Type;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* renamed from: X.0Ek, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Ek extends C0TU implements Serializable {
    public static final long serialVersionUID = 1;
    public static final Class<?>[] A01 = {Throwable.class};
    public static final Class<?>[] A02 = new Class[0];
    public static final C0Ek A00 = new C0Ek(new C00670Ce());

    public static final AbstractC01040Ec A00(AbstractC02470Tm abstractC02470Tm, C0Ek c0Ek, C0TF c0tf, C0TD c0td, Type type) throws C02440Ti {
        AbstractC02450Tk abstractC02450TkA08;
        C0TH c0thA09 = c0td.A09();
        if (c0thA09 == null && (c0thA09 = c0td.A08()) == null) {
            c0thA09 = c0td.A06();
        }
        A01(abstractC02470Tm, c0thA09);
        if (type == null) {
            abstractC02450TkA08 = null;
        } else {
            C04670kn c04670knA02 = c0tf.A02();
            abstractC02450TkA08 = c04670knA02.A04.A08(c04670knA02, type);
        }
        c0td.A05();
        c0tf.A03();
        c0td.A0B();
        AbstractC02450Tk abstractC02450TkA0C = c0Ek.A0C(abstractC02470Tm, abstractC02450TkA08, c0thA09);
        JsonDeserializer<?> jsonDeserializerA07 = C0TU.A07(abstractC02470Tm, c0thA09);
        AbstractC02450Tk abstractC02450TkA06 = C0TU.A06(abstractC02470Tm, abstractC02450TkA0C, c0thA09);
        C0DG c0dg = (C0DG) abstractC02450TkA06._typeHandler;
        boolean z = c0thA09 instanceof C08B;
        C0CQ c0cqA03 = c0tf.A03();
        AbstractC01040Ec c08z = z ? new C08z(abstractC02450TkA06, (C08B) c0thA09, c0td, c0dg, c0cqA03) : new AnonymousClass092(abstractC02450TkA06, (C0CV) c0thA09, c0td, c0dg, c0cqA03);
        if (jsonDeserializerA07 != null) {
            c08z = c08z.A02(jsonDeserializerA07);
        }
        AnonymousClass032 anonymousClass032A04 = c0td.A04();
        if (anonymousClass032A04 != null && anonymousClass032A04.A00 == AnonymousClass003.A00) {
            c08z._managedReferenceName = anonymousClass032A04.A01;
        }
        return c08z;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:109:0x021b  */
    /* JADX WARN: Removed duplicated region for block: B:45:0x00f3  */
    /* JADX WARN: Removed duplicated region for block: B:94:0x01cf  */
    /* JADX WARN: Removed duplicated region for block: B:97:0x01dd A[PHI: r8
  0x01dd: PHI (r8v6 java.lang.Class<?>[]) = (r8v5 java.lang.Class<?>[]), (r8v7 java.lang.Class<?>[]) binds: [B:93:0x01cd, B:96:0x01db] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:99:0x01e0  */
    /* JADX WARN: Type inference failed for: r22v0, types: [X.0Ek, X.0TU] */
    /* JADX WARN: Type inference failed for: r2v10, types: [X.08w] */
    /* JADX WARN: Type inference failed for: r2v11 */
    /* JADX WARN: Type inference failed for: r2v4, types: [X.0Ec] */
    /* JADX WARN: Type inference failed for: r2v5, types: [X.0Ec, java.lang.Object] */
    /* JADX WARN: Type inference failed for: r2v6, types: [X.0Ec] */
    /* JADX WARN: Type inference failed for: r2v7, types: [X.0Ec] */
    /* JADX WARN: Type inference failed for: r5v0, types: [X.0Ec[]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A02(kotlin.AbstractC02470Tm r20, kotlin.C0DY r21, kotlin.C0Ek r22, kotlin.C0TF r23) throws kotlin.C02440Ti {
        /*
            Method dump skipped, instructions count: 748
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0Ek.A02(X.0Tm, X.0DY, X.0Ek, X.0TF):void");
    }

    public static final void A03(AbstractC02470Tm abstractC02470Tm, C0DY c0dy, C0Ek c0Ek, C0TF c0tf) throws C02440Ti {
        HashMap mapA0e = null;
        for (C0TD c0td : c0tf.A0A) {
            C0TH c0thA09 = c0td.A09();
            if (c0thA09 != null || (c0thA09 = c0td.A08()) != null || (c0thA09 = c0td.A06()) != null) {
                AnonymousClass032 anonymousClass032A04 = c0tf.A06.A04(c0thA09);
                if (anonymousClass032A04 != null && anonymousClass032A04.A00 == AnonymousClass003.A01) {
                    if (mapA0e == null) {
                        mapA0e = AnonymousClass000.A0e();
                    }
                    String str = anonymousClass032A04.A01;
                    if (mapA0e.put(str, c0thA09) != null) {
                        throw AnonymousClass000.A0G(AnonymousClass008.A0C("Multiple back-reference properties with name '", str, "'"));
                    }
                }
            }
        }
        if (mapA0e != null) {
            Iterator itA0g = AnonymousClass000.A0g(mapA0e);
            while (itA0g.hasNext()) {
                Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
                Object key = entryA0h.getKey();
                C0TH c0th = (C0TH) entryA0h.getValue();
                Type typeA0P = c0th instanceof C08B ? ((C0CT) c0th).A0P(0) : c0th.A0E();
                C09C c09c = abstractC02470Tm._config;
                AbstractC01040Ec abstractC01040EcA00 = A00(abstractC02470Tm, c0Ek, c0tf, new C0C1(c09c == null ? null : c09c.A03(), c0th, c0th.A0F()), typeA0P);
                HashMap map = c0dy.A05;
                if (map == null) {
                    map = new HashMap(4);
                    c0dy.A05 = map;
                }
                map.put(key, abstractC01040EcA00);
                c0dy.A0A.remove(abstractC01040EcA00._propName);
            }
        }
    }

    public static final void A04(AbstractC02470Tm abstractC02470Tm, C0DY c0dy, C0TF c0tf) throws C02440Ti {
        AbstractC02450Tk abstractC02450TkA08;
        Map<Object, C0TH> map = c0tf.A03;
        if (map != null) {
            boolean zA06 = abstractC02470Tm.A05().A06(EnumC02410Te.CAN_OVERRIDE_ACCESS_MODIFIERS);
            Iterator itA0g = AnonymousClass000.A0g(map);
            while (itA0g.hasNext()) {
                Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
                C0TH c0th = (C0TH) entryA0h.getValue();
                if (zA06) {
                    C0DP.A03(c0th.A0K());
                }
                String strA0F = c0th.A0F();
                Type typeA0I = c0th.A0I();
                if (typeA0I == null) {
                    abstractC02450TkA08 = null;
                } else {
                    C04670kn c04670knA02 = c0tf.A02();
                    abstractC02450TkA08 = c04670knA02.A04.A08(c04670knA02, typeA0I);
                }
                C0CQ c0cqA03 = c0tf.A03();
                Object key = entryA0h.getKey();
                List listA0c = c0dy.A07;
                if (listA0c == null) {
                    listA0c = AnonymousClass000.A0c();
                    c0dy.A07 = listA0c;
                }
                listA0c.add(new C004108u(abstractC02450TkA08, c0th, c0cqA03, key, strA0F));
            }
        }
    }

    public static final void A05(AbstractC02470Tm abstractC02470Tm, C0DY c0dy, C0TF c0tf) throws C02440Ti {
        AbstractC02450Tk abstractC02450Tk;
        AbstractC01040Ec abstractC01040Ec;
        C0U1 c004208x;
        C03170a4 c03170a4 = c0tf.A02;
        if (c03170a4 != null) {
            Class<? extends AbstractC04260j5<?>> cls = c03170a4.A00;
            if (cls == C0Ew.class) {
                String str = c03170a4.A02;
                abstractC01040Ec = c0dy.A0A.get(str);
                if (abstractC01040Ec == null) {
                    throw AnonymousClass000.A0G(AnonymousClass008.A0F("Invalid Object Id definition for ", c0tf.A07._class.getName(), ": can not find property with name '", str, "'"));
                }
                abstractC02450Tk = abstractC01040Ec._type;
                c004208x = new C004208x(c03170a4.A01);
            } else {
                abstractC02450Tk = abstractC02470Tm._config._base._typeFactory.A0A(abstractC02470Tm._config._base._typeFactory.A08(null, cls), AbstractC04260j5.class)[0];
                abstractC01040Ec = null;
                AbstractC04260j5 abstractC04260j5 = (AbstractC04260j5) C0TX.A01(abstractC02470Tm.A05(), c03170a4.A00);
                Class<?> cls2 = c03170a4.A01;
                c004208x = (C0U1) abstractC04260j5;
                if (cls2 != c004208x._scope) {
                    c004208x = new C004208x(cls2);
                }
            }
            c0dy.A03 = new C01980Qq(c004208x, abstractC02450Tk, abstractC02470Tm.A07(abstractC02450Tk), abstractC01040Ec, c03170a4.A02);
        }
    }

    public static void A01(C04H c04h, C0TH c0th) {
        if (c04h.A05().A06(EnumC02410Te.CAN_OVERRIDE_ACCESS_MODIFIERS)) {
            C0DP.A03(c0th.A0K());
        }
    }

    public C0Ek(C00670Ce c00670Ce) {
        super(c00670Ce);
    }
}
