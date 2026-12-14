package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.BeanDeserializer;
import com.fasterxml.jackson.databind.deser.std.JdkDeserializers$AtomicReferenceDeserializer;
import com.fasterxml.jackson.databind.deser.std.ThrowableDeserializer;
import java.io.Serializable;
import java.lang.reflect.Type;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0HY, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0HY extends C0py implements Serializable {
    public static final long serialVersionUID = 1;
    public static final Class<?>[] A02 = {Throwable.class};
    public static final Class<?>[] A01 = new Class[0];
    public static final C0HY A00 = new C0HY(new C1B5());

    public static final C0pw A04(C0qG c0qG, C05210pj c05210pj, AbstractC07291Bx abstractC07291Bx) throws C0qC {
        AnonymousClass078 A0A = abstractC07291Bx.A0A();
        if (C0q1.A01(c0qG)) {
            A0A.A0O();
        }
        C0qE A0E = A0A.A0E(c05210pj.A05());
        JsonDeserializer<?> A0F = C0py.A0F(c0qG, A0A);
        C0qE A0B = C0py.A0B(c0qG, A0E, A0A);
        C0HP c0hp = new C0HP(A0B, A0A, abstractC07291Bx, (C1sX) A0B._typeHandler, c05210pj.A06());
        return A0F != null ? c0hp.A04(A0F) : c0hp;
    }

    private final C0pw A05(C0qG c0qG, C05210pj c05210pj, AbstractC07291Bx abstractC07291Bx, Type type) throws C0qC {
        C0pk A09 = abstractC07291Bx.A09();
        if (C0q1.A01(c0qG)) {
            A09.A0O();
        }
        C0qE A04 = c05210pj.A04(type);
        abstractC07291Bx.A06();
        c05210pj.A06();
        abstractC07291Bx.A0E();
        C0qE A0W = A0W(c0qG, A04, A09);
        JsonDeserializer<?> A0F = C0py.A0F(c0qG, A09);
        C0qE A0B = C0py.A0B(c0qG, A0W, A09);
        C1sX c1sX = (C1sX) A0B._typeHandler;
        boolean z = A09 instanceof AnonymousClass078;
        C1vU A06 = c05210pj.A06();
        C0pw c0hr = z ? new C0HR(A0B, (AnonymousClass078) A09, abstractC07291Bx, c1sX, A06) : new C0HU(A0B, (C0Gg) A09, abstractC07291Bx, c1sX, A06);
        if (A0F != null) {
            c0hr = c0hr.A04(A0F);
        }
        C07071Aa A05 = abstractC07291Bx.A05();
        if (A05 != null && A05.A00 == AnonymousClass004.A00) {
            c0hr.A0I(A05.A01);
        }
        return c0hr;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0qG;LX/0qE;Lcom/fasterxml/jackson/databind/BeanDescription;)Lcom/fasterxml/jackson/databind/JsonDeserializer<Ljava/lang/Object;>; */
    public static final JsonDeserializer A02(C0qG c0qG, C0HY c0hy, C05210pj c05210pj) throws C0qC {
        AnonymousClass078 anonymousClass078;
        C0pw A05;
        C1BB c1bb = new C1BB(c0qG._config, c05210pj);
        c1bb.A02 = c0hy.A0Y(c0qG, c05210pj);
        A06(c0qG, c1bb, c0hy, c05210pj);
        Class<?>[] clsArr = A02;
        C0pl c0pl = c05210pj.A09;
        if (c0pl.A01 == null) {
            C0pl.A06(c0pl);
        }
        LinkedHashMap<C1C1, AnonymousClass078> linkedHashMap = c0pl.A01.A00;
        if (linkedHashMap != null && (anonymousClass078 = linkedHashMap.get(new C1C1("initCause", clsArr))) != null && (A05 = c0hy.A05(c0qG, c05210pj, C1v9.A01(c0qG._config, anonymousClass078), anonymousClass078.A0X(0))) != null) {
            c1bb.A05(A05);
        }
        c1bb.A08("localizedMessage");
        c1bb.A08("suppressed");
        c1bb.A08("message");
        C1B5 c1b5 = c0hy._factoryConfig;
        if (c1b5._modifiers.length > 0) {
            Iterator A002 = C1B5.A00(c1b5);
            while (A002.hasNext()) {
                A002.next();
            }
        }
        JsonDeserializer<?> A003 = c1bb.A00();
        if (A003 instanceof BeanDeserializer) {
            A003 = new ThrowableDeserializer((BeanDeserializer) A003);
        }
        C1B5 c1b52 = c0hy._factoryConfig;
        if (c1b52._modifiers.length > 0) {
            Iterator A004 = C1B5.A00(c1b52);
            while (A004.hasNext()) {
                A004.next();
            }
        }
        return A003;
    }

    /* JADX WARN: Code restructure failed: missing block: B:34:0x00b2, code lost:
    
        if (r1.A0B(kotlin.C0q8.AUTO_DETECT_GETTERS) == false) goto L41;
     */
    /* JADX WARN: Removed duplicated region for block: B:107:0x014c A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:98:0x018f A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A06(kotlin.C0qG r12, kotlin.C1BB r13, kotlin.C0HY r14, kotlin.C05210pj r15) throws kotlin.C0qC {
        /*
            Method dump skipped, instructions count: 506
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0HY.A06(X.0qG, X.1BB, X.0HY, X.0pj):void");
    }

    public static final void A08(C0qG c0qG, C1BB c1bb, C05210pj c05210pj) throws C0qC {
        Map<Object, C0pk> map = c05210pj.A04;
        if (map != null) {
            boolean A012 = C0q1.A01(c0qG);
            Iterator A0t = AnonymousClass001.A0t(map);
            while (A0t.hasNext()) {
                Map.Entry A0w = AnonymousClass001.A0w(A0t);
                C0pk c0pk = (C0pk) A0w.getValue();
                if (A012) {
                    c0pk.A0O();
                }
                c1bb.A03(c05210pj.A04(c0pk.A0J()), c0pk, c05210pj.A06(), A0w.getKey(), c0pk.A0G());
            }
        }
    }

    public static final void A09(C0qG c0qG, C1BB c1bb, C05210pj c05210pj) throws C0qC {
        C0qE c0qE;
        C0pw c0pw;
        C19a A04;
        C1C2 c1c2 = c05210pj.A03;
        if (c1c2 != null) {
            Class<? extends C19a<?>> cls = c1c2.A00;
            if (cls == C0Hl.class) {
                String str = c1c2.A02;
                c0pw = c1bb.A02(str);
                if (c0pw == null) {
                    throw AnonymousClass001.A0M(C03K.A0F("Invalid Object Id definition for ", c05210pj.A08._class.getName(), ": can not find property with name '", str, "'"));
                }
                c0qE = c0pw.A4b();
                A04 = new C07f(c1c2.A01);
            } else {
                c0qE = c0qG.A07().A0I(c0qG._config.A04(cls), C19a.class)[0];
                c0pw = null;
                A04 = c0qG.A04(c1c2);
            }
            c1bb.A03 = C1BY.A00(A04, c0qE, c0qG.A09(c0qE), c0pw, c1c2.A02);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0030  */
    /* JADX WARN: Removed duplicated region for block: B:17:0x004b  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x007b  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x0059  */
    /* JADX WARN: Removed duplicated region for block: B:7:0x0027  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final com.fasterxml.jackson.databind.JsonDeserializer A00(kotlin.C0qG r6, kotlin.C0qE r7, kotlin.C0HY r8, kotlin.C05210pj r9) throws kotlin.C0qC {
        /*
            X.1BO r0 = r8.A0Y(r6, r9)
            X.07p r5 = r6._config
            X.1BB r2 = new X.1BB
            r2.<init>(r5, r9)
            r2.A02 = r0
            A06(r6, r2, r8, r9)
            A09(r6, r2, r9)
            A07(r6, r2, r8, r9)
            A08(r6, r2, r9)
            X.0qI r1 = r9.A07
            if (r1 != 0) goto L65
            r4 = 0
        L1e:
            java.lang.String r3 = "build"
        L20:
            r6 = 0
            X.0pl r1 = r9.A09
            X.1Bv r0 = r1.A01
            if (r0 != 0) goto L2a
            kotlin.C0pl.A06(r1)
        L2a:
            X.1Bv r0 = r1.A01
            java.util.LinkedHashMap<X.1C1, X.078> r1 = r0.A00
            if (r1 != 0) goto L59
            r1 = 0
        L31:
            if (r1 == 0) goto L40
            X.0q8 r0 = kotlin.C0q8.CAN_OVERRIDE_ACCESS_MODIFIERS
            boolean r0 = r5.A0B(r0)
            if (r0 == 0) goto L40
            java.lang.reflect.Method r0 = r1.A00
            kotlin.C1tn.A06(r0)
        L40:
            r2.A04 = r1
            r2.A00 = r4
            X.1B5 r1 = r8._factoryConfig
            X.1BC[] r0 = r1._modifiers
            int r0 = r0.length
            if (r0 <= 0) goto L70
            java.util.Iterator r1 = kotlin.C1B5.A00(r1)
        L4f:
            boolean r0 = r1.hasNext()
            if (r0 == 0) goto L70
            r1.next()
            goto L4f
        L59:
            X.1C1 r0 = new X.1C1
            r0.<init>(r3, r6)
            java.lang.Object r1 = r1.get(r0)
            X.078 r1 = (kotlin.AnonymousClass078) r1
            goto L31
        L65:
            X.0pl r0 = r9.A09
            X.1Au r4 = r1.A0C(r0)
            if (r4 == 0) goto L1e
            java.lang.String r3 = r4.A00
            goto L20
        L70:
            com.fasterxml.jackson.databind.JsonDeserializer r2 = r2.A01(r7, r3)
            X.1B5 r1 = r8._factoryConfig
            X.1BC[] r0 = r1._modifiers
            int r0 = r0.length
            if (r0 <= 0) goto L89
            java.util.Iterator r1 = kotlin.C1B5.A00(r1)
        L7f:
            boolean r0 = r1.hasNext()
            if (r0 == 0) goto L89
            r1.next()
            goto L7f
        L89:
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0HY.A00(X.0qG, X.0qE, X.0HY, X.0pj):com.fasterxml.jackson.databind.JsonDeserializer");
    }

    public static final JsonDeserializer A01(C0qG c0qG, C0qE c0qE, C0HY c0hy, C05210pj c05210pj) throws C0qC {
        String str;
        Object obj;
        JsonDeserializer<?> A0X = c0hy.A0X(c0qG, c0qE, c05210pj);
        if (A0X != null) {
            return A0X;
        }
        if (AtomicReference.class.isAssignableFrom(c0qE._class)) {
            C0qE[] A0I = c0qG.A07().A0I(c0qE, AtomicReference.class);
            return new JdkDeserializers$AtomicReferenceDeserializer((A0I == null || A0I.length < 1) ? C08461ua.A00() : A0I[0], null);
        }
        C07221Bq c07221Bq = C07221Bq.A00;
        C07p c07p = c0qG._config;
        Class<?> cls = c0qE._class;
        if (cls.getName().startsWith("javax.xml.") || C07221Bq.A01(c07221Bq, cls)) {
            try {
                Object newInstance = Class.forName("com.fasterxml.jackson.databind.ext.CoreXMLDeserializers").newInstance();
                if (newInstance != null) {
                    return ((C1BK) newInstance).A2Z(c07p, c0qE, c05210pj);
                }
                return null;
            } catch (Exception | LinkageError unused) {
                return null;
            }
        }
        if (C07221Bq.A00(c07221Bq, cls)) {
            str = "com.fasterxml.jackson.databind.ext.DOMDeserializer$DocumentDeserializer";
        } else {
            if (!C07221Bq.A00(c07221Bq, cls)) {
                return null;
            }
            str = "com.fasterxml.jackson.databind.ext.DOMDeserializer$NodeDeserializer";
        }
        try {
            obj = Class.forName(str).newInstance();
        } catch (Exception | LinkageError unused2) {
            obj = null;
        }
        return (JsonDeserializer) obj;
    }

    private final C1BN A03(C0qG c0qG, AnonymousClass078 anonymousClass078, C05210pj c05210pj) throws C0qC {
        if (C0q1.A01(c0qG)) {
            anonymousClass078.A0O();
        }
        C0qE A03 = c05210pj.A05().A03(anonymousClass078.A0X(1));
        C0qH c0qH = new C0qH(A03, null, anonymousClass078, c05210pj.A06(), anonymousClass078.A00.getName(), false);
        C0qE A0W = A0W(c0qG, A03, anonymousClass078);
        JsonDeserializer<Object> A0F = C0py.A0F(c0qG, anonymousClass078);
        return A0F != null ? new C1BN(c0qH, A0W, A0F, anonymousClass078) : new C1BN(c0qH, C0py.A0B(c0qG, A0W, anonymousClass078), (JsonDeserializer) null, anonymousClass078);
    }

    public static final void A07(C0qG c0qG, C1BB c1bb, C0HY c0hy, C05210pj c05210pj) throws C0qC {
        Map<String, C0pk> A08 = c05210pj.A08();
        if (A08 != null) {
            Iterator A0t = AnonymousClass001.A0t(A08);
            while (A0t.hasNext()) {
                Map.Entry A0w = AnonymousClass001.A0w(A0t);
                String A0f = AnonymousClass001.A0f(A0w);
                C0pk c0pk = (C0pk) A0w.getValue();
                c1bb.A07(c0hy.A05(c0qG, c05210pj, C1v9.A00(c0qG._config, c0pk), c0pk instanceof AnonymousClass078 ? ((C0Ge) c0pk).A0X(0) : c0pk.A0F()), A0f);
            }
        }
    }

    /* JADX WARN: Incorrect return type in method signature: (Ljava/lang/Class<*>;)Z */
    public static final void A0A(Class cls) {
        String A0F;
        String A03 = C1tn.A03(cls);
        if (A03 == null) {
            String name = cls.getName();
            if (name.startsWith("net.sf.cglib.proxy.") || name.startsWith("org.hibernate.proxy.")) {
                A0F = C03K.A0C("Can not deserialize Proxy class ", name, " as a Bean");
            } else {
                try {
                    if (cls.getEnclosingMethod() == null) {
                        return;
                    } else {
                        A0F = C03K.A0F("Can not deserialize Class ", name, " (of type ", "local/anonymous", ") as a Bean");
                    }
                } catch (NullPointerException | SecurityException unused) {
                    return;
                }
            }
        } else {
            A0F = C03K.A0F("Can not deserialize Class ", cls.getName(), " (of type ", A03, ") as a Bean");
        }
        throw AnonymousClass001.A0M(A0F);
    }

    public C0HY(C1B5 c1b5) {
        super(c1b5);
    }
}
