package X;

import java.util.EnumMap;
import java.util.Map;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.08R, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C08R {
    public static C07M A00;
    public static C07M A01;
    public static C07M A02;
    public static C07M A03;
    public static C07M A04;
    public static C07M A05;
    public static C07M A06;
    public static C07M A07;
    public static C07M A08;
    public static C1Hd<Integer> A09;
    public static C1Hd<Boolean> A0A;
    public static C07M A0B;
    public static C07M A0C;
    public static C07M A0D;
    public static final AtomicInteger A0E;
    public static final AtomicReference<C08U> A0F;
    public static final AtomicReference<C08U> A0G;
    public static final AtomicReference<C08U> A0H;
    public static final AtomicReference<C02F> A0I;
    public static volatile Map<C08S, C07M> A0J;
    public static volatile C1Hd<Float> A0K;

    static {
        C08U c08u = C08U.GREEN;
        A0H = new AtomicReference<>(c08u);
        A0G = new AtomicReference<>(c08u);
        A0F = new AtomicReference<>(c08u);
        A0E = new AtomicInteger(0);
        A09 = new C16310oR(41);
        A0A = new C16310oR(42);
        A0I = new AtomicReference<>(C02F.UNKNOWN);
        C13880jg c13880jg = C13880jg.A00;
        C07L c07l = C07L.A03;
        A04 = new C07M(c07l, C08S.A0F, c13880jg);
        A0K = new C16310oR(40);
        A07 = new C07M(c07l, C08S.A0I, c13880jg);
        A03 = new C07M(c07l, C08S.A0B, c13880jg);
        A02 = new C07M(c07l, C08S.A0A, c13880jg);
        C08S c08s = C08S.A09;
        A01 = new C07M(c07l, c08s, c13880jg);
        A06 = new C07M(c07l, c08s, c13880jg);
        A0B = new C07M(c07l, C08S.A0K, c13880jg);
        A0C = new C07M(c07l, C08S.A0D, c13880jg);
        A0D = new C07M(c07l, C08S.A0E, c13880jg);
        A05 = new C07M(c07l, C08S.A0H, c13880jg);
        A08 = new C07M(c07l, C08S.A0L, c13880jg);
        A0J = new EnumMap(C08S.class);
        A00 = new C07M(c07l, C08S.A07, c13880jg);
    }

    /* JADX WARN: Code restructure failed: missing block: B:18:0x005a, code lost:
    
        if (r5 != (-2147483647)) goto L19;
     */
    /* JADX WARN: Removed duplicated region for block: B:25:0x008a  */
    /* JADX WARN: Removed duplicated region for block: B:73:0x012a  */
    /* JADX WARN: Removed duplicated region for block: B:74:0x012e  */
    /* JADX WARN: Removed duplicated region for block: B:75:0x0132  */
    /* JADX WARN: Removed duplicated region for block: B:84:0x014a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final int A00(X.C07L r11, X.C07M r12, boolean r13) {
        /*
            Method dump skipped, instructions count: 404
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C08R.A00(X.07L, X.07M, boolean):int");
    }

    /* JADX WARN: Removed duplicated region for block: B:49:0x00d0  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final int A01(X.C08S r9, java.lang.String r10, java.lang.String r11, boolean r12) {
        /*
            X.C12060fs.A0U(r10, r11)
            java.util.Map<X.08S, X.07M> r4 = X.C08R.A0J
            boolean r0 = r4.containsKey(r9)
            if (r0 == 0) goto L11
            java.lang.Object r0 = r4.get(r9)
            if (r0 != 0) goto L26
        L11:
            r2 = 0
            int r0 = r10.length()
            if (r0 != 0) goto L5a
            X.08S r2 = X.C08S.A0J
            X.0jg r1 = X.C13880jg.A00
            X.07L r0 = X.C07L.A03
            X.07M r3 = new X.07M
            r3.<init>(r0, r2, r1)
        L23:
            r4.put(r9, r3)
        L26:
            java.lang.Object r3 = r4.get(r9)
            X.07M r3 = (X.C07M) r3
            if (r3 == 0) goto Le5
            X.08S r0 = r3.A01
            if (r0 != r9) goto Le5
            X.0Rs r0 = X.C07L.A00
            java.util.Iterator r2 = r0.iterator()
        L38:
            boolean r0 = r2.hasNext()
            if (r0 == 0) goto L58
            java.lang.Object r1 = r2.next()
            r0 = r1
            X.07L r0 = (X.C07L) r0
            java.lang.String r0 = r0.value
            boolean r0 = r11.equals(r0)
            if (r0 == 0) goto L38
        L4d:
            X.07L r1 = (X.C07L) r1
            if (r1 != 0) goto L53
            X.07L r1 = X.C07L.A03
        L53:
            int r0 = A00(r1, r3, r12)
            return r0
        L58:
            r1 = 0
            goto L4d
        L5a:
            org.json.JSONObject r7 = new org.json.JSONObject     // Catch: java.lang.Throwable -> Ld8
            r7.<init>(r10)     // Catch: java.lang.Throwable -> Ld8
            X.08S r6 = X.C08S.A0J     // Catch: java.lang.Throwable -> Ld8
            X.07L r8 = X.C07L.A03     // Catch: java.lang.Throwable -> Ld8
            java.lang.String r1 = "type"
            boolean r0 = r7.has(r1)     // Catch: org.json.JSONException -> L73 java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8
            if (r0 == 0) goto L73
            java.lang.String r0 = X.C12060fs.A0F(r1, r7)     // Catch: org.json.JSONException -> L73 java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8
            X.08S r6 = X.C08S.valueOf(r0)     // Catch: org.json.JSONException -> L73 java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8
        L73:
            X.C12060fs.A0P(r6, r2)     // Catch: java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8
            java.util.LinkedHashMap r5 = X.AnonymousClass000.A0y()     // Catch: java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8
            X.0Rs r0 = X.C08T.A00     // Catch: java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8
            java.util.Iterator r3 = r0.iterator()     // Catch: java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8
        L80:
            boolean r0 = r3.hasNext()     // Catch: java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8
            if (r0 == 0) goto La2
            java.lang.Object r2 = r3.next()     // Catch: java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8
            X.08T r2 = (X.C08T) r2     // Catch: java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8
            java.lang.String r1 = r2.toString()     // Catch: java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8
            boolean r0 = r7.has(r1)     // Catch: org.json.JSONException -> L9b java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8
            if (r0 == 0) goto L9b
            int r0 = r7.getInt(r1)     // Catch: org.json.JSONException -> L9b java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8
            goto L9e
        L9b:
            r0 = -2147483647(0xffffffff80000001, float:-1.4E-45)
        L9e:
            X.AnonymousClass001.A1D(r2, r5, r0)     // Catch: java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8
            goto L80
        La2:
            java.lang.String r1 = "eligibleContext"
            boolean r0 = r7.has(r1)     // Catch: org.json.JSONException -> Ld0 java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8
            if (r0 == 0) goto Ld0
            java.lang.String r3 = X.C12060fs.A0F(r1, r7)     // Catch: org.json.JSONException -> Ld0 java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8
            X.0Rs r0 = X.C07L.A00     // Catch: org.json.JSONException -> Ld0 java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8
            java.util.Iterator r2 = r0.iterator()     // Catch: org.json.JSONException -> Ld0 java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8
        Lb4:
            boolean r0 = r2.hasNext()     // Catch: org.json.JSONException -> Ld0 java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8
            if (r0 == 0) goto Lcc
            java.lang.Object r1 = r2.next()     // Catch: org.json.JSONException -> Ld0 java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8
            r0 = r1
            X.07L r0 = (X.C07L) r0     // Catch: org.json.JSONException -> Ld0 java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8
            java.lang.String r0 = r0.value     // Catch: org.json.JSONException -> Ld0 java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8
            boolean r0 = r3.equals(r0)     // Catch: org.json.JSONException -> Ld0 java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8
            if (r0 == 0) goto Lb4
        Lc9:
            X.07L r1 = (X.C07L) r1     // Catch: org.json.JSONException -> Ld0 java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8
            goto Lce
        Lcc:
            r1 = 0
            goto Lc9
        Lce:
            if (r1 != 0) goto Ld1
        Ld0:
            r1 = r8
        Ld1:
            X.07M r3 = new X.07M     // Catch: java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8
            r3.<init>(r1, r6, r5)     // Catch: java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8 java.lang.Throwable -> Ld8
            goto L23
        Ld8:
            X.08S r2 = X.C08S.A0J
            X.0jg r1 = X.C13880jg.A00
            X.07L r0 = X.C07L.A03
            X.07M r3 = new X.07M
            r3.<init>(r0, r2, r1)
            goto L23
        Le5:
            r0 = -2147483647(0xffffffff80000001, float:-1.4E-45)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C08R.A01(X.08S, java.lang.String, java.lang.String, boolean):int");
    }

    public static int A02(Object obj, Map map) {
        Number number = (Number) map.get(obj);
        if (number != null) {
            return number.intValue();
        }
        return -2147483647;
    }
}
