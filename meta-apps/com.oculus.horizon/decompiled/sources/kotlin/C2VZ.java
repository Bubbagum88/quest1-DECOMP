package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JsonDeserialize;
import java.io.Serializable;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.LinkedHashMap;
import java.util.LinkedList;
import java.util.List;
import java.util.Map;
import java.util.Queue;
import java.util.Set;
import java.util.SortedMap;
import java.util.SortedSet;
import java.util.TreeMap;
import java.util.TreeSet;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ConcurrentMap;
import java.util.concurrent.ConcurrentNavigableMap;
import java.util.concurrent.ConcurrentSkipListMap;

/* renamed from: X.2VZ, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2VZ extends C2XH implements Serializable {
    public static final HashMap<String, Class<? extends Collection>> A00;
    public static final HashMap<String, Class<? extends Map>> A01;
    public final C11752Xp _factoryConfig;

    public static void A04(C2Vl c2Vl, C2WK c2wk, C2XC c2xc, C2W0 c2w0, HashMap map) {
        C2W0.A00(c2Vl, c2wk, new C2Vf(c2Vl, c2wk, c2xc._class, Collections.emptyList()), c2xc, c2w0, map);
    }

    /* JADX WARN: Incorrect types in method signature: <T:LX/2WC;>(LX/2V8;LX/2XN;TT;)TT; */
    public static final C2WC A00(C2V8 c2v8, C2WC c2wc, C2XN c2xn) throws C2Mu {
        Class<?> clsAs;
        Class<?> clsKeyAs;
        Class<? extends JsonDeserializer<?>> clsContentUsing;
        JsonDeserialize jsonDeserializeA01;
        JsonDeserialize jsonDeserializeA012;
        Class<?> clsContentAs;
        Class<? extends C2Yh> clsKeyUsing;
        JsonDeserialize jsonDeserializeA013;
        JsonDeserialize jsonDeserializeA014;
        JsonDeserialize jsonDeserializeA015;
        boolean z = c2v8._config.A02() instanceof C2Vg;
        if (!z || (jsonDeserializeA015 = C2Vl.A01(c2xn)) == null || (clsAs = jsonDeserializeA015.as()) == C2aV.class) {
            clsAs = null;
        }
        if (clsAs != null) {
            try {
                c2wc = c2wc.A08(clsAs);
            } catch (IllegalArgumentException e) {
                StringBuilder sbA0d = AnonymousClass000.A0d(c2wc, "Failed to narrow type ");
                sbA0d.append(" with concrete-type annotation (value ");
                C08520qb.A1E(clsAs, sbA0d);
                sbA0d.append("), method '");
                sbA0d.append(c2xn.A0E());
                sbA0d.append("': ");
                throw new C2Mu(null, AnonymousClass000.A0U(e.getMessage(), sbA0d), e);
            }
        }
        if (!c2wc.A0D()) {
            return c2wc;
        }
        if (!z || (jsonDeserializeA014 = C2Vl.A01(c2xn)) == null || (clsKeyAs = jsonDeserializeA014.keyAs()) == C2aV.class) {
            clsKeyAs = null;
        }
        if (clsKeyAs != null) {
            if (!(c2wc instanceof C2WM)) {
                throw new C2Mu(AnonymousClass000.A0U(" is not a Map(-like) type", AnonymousClass000.A0d(c2wc, "Illegal key-type annotation: type ")));
            }
            try {
                c2wc = ((C2WM) c2wc).A0F(clsKeyAs);
            } catch (IllegalArgumentException e2) {
                StringBuilder sbA0d2 = AnonymousClass000.A0d(c2wc, "Failed to narrow key type ");
                sbA0d2.append(" with key-type annotation (");
                C08520qb.A1E(clsKeyAs, sbA0d2);
                sbA0d2.append("): ");
                throw new C2Mu(null, AnonymousClass000.A0U(e2.getMessage(), sbA0d2), e2);
            }
        }
        C2WC c2wcA04 = c2wc.A04();
        if (c2wcA04 != null && c2wcA04._valueHandler == null) {
            if (!z || (jsonDeserializeA013 = C2Vl.A01(c2xn)) == null || (clsKeyUsing = jsonDeserializeA013.keyUsing()) == AbstractC12012Zw.class) {
                clsKeyUsing = null;
            }
            C2Yh c2YhA0A = c2v8.A0A(clsKeyUsing);
            if (c2YhA0A != null) {
                c2wc = ((C2WM) c2wc).A0G(c2YhA0A);
            }
        }
        if (z && (jsonDeserializeA012 = C2Vl.A01(c2xn)) != null && (clsContentAs = jsonDeserializeA012.contentAs()) != C2aV.class && clsContentAs != null) {
            try {
                c2wc = c2wc.A07(clsContentAs);
            } catch (IllegalArgumentException e3) {
                StringBuilder sbA0d3 = AnonymousClass000.A0d(c2wc, "Failed to narrow content type ");
                sbA0d3.append(" with content-type annotation (");
                C08520qb.A1E(clsContentAs, sbA0d3);
                sbA0d3.append("): ");
                throw new C2Mu(null, AnonymousClass000.A0U(e3.getMessage(), sbA0d3), e3);
            }
        }
        if (c2wc.A03()._valueHandler != null) {
            return c2wc;
        }
        if (!z || (jsonDeserializeA01 = C2Vl.A01(c2xn)) == null || (clsContentUsing = jsonDeserializeA01.contentUsing()) == JsonDeserializer.None.class) {
            clsContentUsing = null;
        }
        JsonDeserializer jsonDeserializerA06 = c2v8.A06(clsContentUsing);
        return jsonDeserializerA06 != null ? c2wc.A09(jsonDeserializerA06) : c2wc;
    }

    public static final JsonDeserializer<Object> A01(C2V8 c2v8, C2XN c2xn) throws C2Mu {
        JsonDeserialize jsonDeserializeA01;
        Class<? extends JsonDeserializer<?>> clsUsing;
        if (!(c2v8._config.A02() instanceof C2Vg) || (jsonDeserializeA01 = C2Vl.A01(c2xn)) == null || (clsUsing = jsonDeserializeA01.using()) == JsonDeserializer.None.class || clsUsing == null) {
            return null;
        }
        return c2v8.A06(clsUsing);
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0024  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final kotlin.C2WN A02(kotlin.C2V8 r22, kotlin.C2WO r23, kotlin.C11522Vi r24, java.lang.Object r25, java.lang.String r26, int r27) throws kotlin.C2Mu {
        /*
            r21 = this;
            r3 = r22
            X.2Vy r2 = r3._config
            X.2Vl r0 = r2.A02()
            r8 = r23
            if (r0 == 0) goto L24
            boolean r0 = r0 instanceof kotlin.C2Vg
            if (r0 == 0) goto L24
            java.lang.Class<com.fasterxml.jackson.annotation.JsonProperty> r0 = com.fasterxml.jackson.annotation.JsonProperty.class
            java.lang.annotation.Annotation r0 = r8.A0F(r0)
            com.fasterxml.jackson.annotation.JsonProperty r0 = (com.fasterxml.jackson.annotation.JsonProperty) r0
            if (r0 == 0) goto L24
            boolean r19 = r0.required()
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r19)
            if (r0 != 0) goto L26
        L24:
            r19 = 0
        L26:
            X.2Wg r0 = r2._base
            X.2VY r4 = r0._typeFactory
            java.lang.reflect.Type r1 = r8._type
            X.2VX r0 = r24.A02()
            X.2WC r14 = r4.A08(r0, r1)
            r15 = 0
            X.2ad r17 = r24.A03()
            X.2Xq r13 = new X.2Xq
            r12 = r26
            r16 = r8
            r18 = r12
            r13.<init>(r14, r15, r16, r17, r18, r19)
            r7 = r21
            X.2WC r15 = r7.A0C(r3, r14, r8)
            if (r15 == r14) goto L66
            java.lang.String r6 = r13.A04
            X.2Xx r5 = r13.A01
            X.2ad r4 = r13.A03
            X.2Xm r1 = r13.A02
            boolean r0 = r13.A05
            X.2Xq r13 = new X.2Xq
            r14 = r13
            r16 = r5
            r17 = r1
            r18 = r4
            r19 = r6
            r20 = r0
            r14.<init>(r15, r16, r17, r18, r19, r20)
        L66:
            com.fasterxml.jackson.databind.JsonDeserializer r1 = A01(r3, r8)
            X.2WC r6 = A00(r3, r15, r8)
            java.lang.Object r9 = r6._typeHandler
            X.2VD r9 = (kotlin.C2VD) r9
            if (r9 != 0) goto L78
            X.2VD r9 = r7.A0B(r2, r6)
        L78:
            X.2Xx r7 = r13.A01
            X.2ad r10 = r24.A03()
            boolean r14 = r13.A05
            X.2WN r5 = new X.2WN
            r11 = r25
            r13 = r27
            r5.<init>(r6, r7, r8, r9, r10, r11, r12, r13, r14)
            if (r1 == 0) goto L91
            X.2WN r0 = new X.2WN
            r0.<init>(r1, r5)
            return r0
        L91:
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2VZ.A02(X.2V8, X.2WO, X.2Vi, java.lang.Object, java.lang.String, int):X.2WN");
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;LX/2Vy;LX/2WA;)LX/2Tj<*>; */
    public static final C2Tj A03(C11562Vy c11562Vy, C2WA c2wa, Class cls) throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
        Enum[] enumArr;
        HashMap mapA0l;
        if (c2wa != null) {
            Method method = c2wa.A00;
            C2WK.A01(c11562Vy, method);
            enumArr = (Enum[]) cls.getEnumConstants();
            mapA0l = AnonymousClass000.A0l();
            int length = enumArr.length;
            while (true) {
                length--;
                if (length < 0) {
                    break;
                }
                Enum r1 = enumArr[length];
                try {
                    Object objInvoke = method.invoke(r1, new Object[0]);
                    if (objInvoke != null) {
                        mapA0l.put(objInvoke.toString(), r1);
                    }
                } catch (Exception e) {
                    StringBuilder sbA0d = AnonymousClass000.A0d(r1, "Failed to access @JsonValue of Enum value ");
                    sbA0d.append(": ");
                    throw AnonymousClass000.A0H(AnonymousClass000.A0U(e.getMessage(), sbA0d));
                }
            }
        } else {
            if ((C2V1.READ_ENUMS_USING_TO_STRING.getMask() & c11562Vy._deserFeatures) == 0) {
                Enum[] enumArr2 = (Enum[]) cls.getEnumConstants();
                if (enumArr2 == null) {
                    throw AnonymousClass000.A0H(C003303x.A02("No enum constants for class ", cls.getName()));
                }
                HashMap mapA0l2 = AnonymousClass000.A0l();
                for (Enum r12 : enumArr2) {
                    mapA0l2.put(r12.name(), r12);
                }
                return new C2Tj(cls, mapA0l2, enumArr2);
            }
            enumArr = (Enum[]) cls.getEnumConstants();
            mapA0l = AnonymousClass000.A0l();
            int length2 = enumArr.length;
            while (true) {
                length2--;
                if (length2 < 0) {
                    break;
                }
                Enum r13 = enumArr[length2];
                mapA0l.put(r13.toString(), r13);
            }
        }
        return new C2Tj(cls, mapA0l, enumArr);
    }

    public static boolean A05(AbstractC11742Xm abstractC11742Xm, Object obj) {
        return ((C11672Wo) obj)._creatorMinLevel.isVisible(abstractC11742Xm.A0J());
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:99:0x01ea  */
    /* JADX WARN: Type inference failed for: r15v0, types: [X.2WC] */
    /* JADX WARN: Type inference failed for: r15v1, types: [X.2WC] */
    /* JADX WARN: Type inference failed for: r15v11, types: [X.2WM] */
    /* JADX WARN: Type inference failed for: r15v12, types: [X.2Wi] */
    /* JADX WARN: Type inference failed for: r15v19 */
    /* JADX WARN: Type inference failed for: r15v20 */
    /* JADX WARN: Type inference failed for: r15v4, types: [X.2WC, java.lang.Object] */
    /* JADX WARN: Type inference failed for: r15v5, types: [X.2WC, X.2WJ] */
    /* JADX WARN: Type inference failed for: r15v6, types: [X.2WJ] */
    /* JADX WARN: Type inference failed for: r15v8, types: [X.2Wa] */
    /* JADX WARN: Type inference failed for: r15v9, types: [X.2Wk] */
    /* JADX WARN: Type inference failed for: r21v0, types: [X.2VZ, X.2XH] */
    /* JADX WARN: Type inference failed for: r2v0, types: [X.2XR] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C2WC A0C(kotlin.C2V8 r22, kotlin.C2WC r23, kotlin.AbstractC11742Xm r24) throws kotlin.C2Mu {
        /*
            Method dump skipped, instructions count: 532
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2VZ.A0C(X.2V8, X.2WC, X.2Xm):X.2WC");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:12:0x002a  */
    /* JADX WARN: Removed duplicated region for block: B:14:0x0032  */
    /* JADX WARN: Removed duplicated region for block: B:156:0x025a  */
    /* JADX WARN: Removed duplicated region for block: B:17:0x003d  */
    /* JADX WARN: Removed duplicated region for block: B:21:0x0051  */
    /* JADX WARN: Removed duplicated region for block: B:263:0x03ee  */
    /* JADX WARN: Removed duplicated region for block: B:287:0x01a8 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:288:0x01a3 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:88:0x0161  */
    /* JADX WARN: Type inference failed for: r1v16, types: [X.2Vs] */
    /* JADX WARN: Type inference failed for: r1v27, types: [X.2Wb] */
    /* JADX WARN: Type inference failed for: r1v29, types: [X.2WR] */
    /* JADX WARN: Type inference failed for: r1v31, types: [java.lang.Class] */
    /* JADX WARN: Type inference failed for: r1v35 */
    /* JADX WARN: Type inference failed for: r1v37 */
    /* JADX WARN: Type inference failed for: r1v38 */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C2WR A0D(kotlin.C2V8 r29, kotlin.C11522Vi r30) throws kotlin.C2Mu, java.lang.SecurityException {
        /*
            Method dump skipped, instructions count: 1083
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2VZ.A0D(X.2V8, X.2Vi):X.2WR");
    }

    static {
        HashMap<String, Class<? extends Map>> mapA0l = AnonymousClass000.A0l();
        A01 = mapA0l;
        mapA0l.put(Map.class.getName(), LinkedHashMap.class);
        HashMap<String, Class<? extends Map>> map = A01;
        map.put(ConcurrentMap.class.getName(), ConcurrentHashMap.class);
        map.put(SortedMap.class.getName(), TreeMap.class);
        map.put("java.util.NavigableMap", TreeMap.class);
        try {
            C08540qd.A1G(ConcurrentNavigableMap.class, ConcurrentSkipListMap.class, A01);
        } catch (Throwable th) {
            System.err.println(AnonymousClass000.A0T("Problems with (optional) types: ", th));
        }
        HashMap<String, Class<? extends Collection>> mapA0l2 = AnonymousClass000.A0l();
        A00 = mapA0l2;
        mapA0l2.put(Collection.class.getName(), ArrayList.class);
        HashMap<String, Class<? extends Collection>> map2 = A00;
        C08540qd.A1G(List.class, ArrayList.class, map2);
        map2.put(Set.class.getName(), HashSet.class);
        map2.put(SortedSet.class.getName(), TreeSet.class);
        map2.put(Queue.class.getName(), LinkedList.class);
        map2.put("java.util.Deque", LinkedList.class);
        map2.put("java.util.NavigableSet", TreeSet.class);
    }

    public C2VZ(C11752Xp c11752Xp) {
        this._factoryConfig = c11752Xp;
    }
}
