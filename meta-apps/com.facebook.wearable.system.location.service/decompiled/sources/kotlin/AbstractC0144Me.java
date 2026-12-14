package kotlin;

import android.content.Context;
import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ScheduledThreadPoolExecutor;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicInteger;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.Me, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC0144Me {
    public static boolean A0O;
    public long A00;
    public C0148Mu A01;
    public String A04;
    public Map<String, C8Q> A05;

    @Nullable
    public ScheduledExecutorService A09;
    public boolean A0B;
    public final long A0C;
    public final long A0D;
    public final Context A0E;
    public final AH A0F;
    public final C4T A0G;
    public final N0 A0I;
    public final Map<String, String> A0M;
    public static final AtomicInteger A0S = new AtomicInteger();
    public static final Boolean A0P = false;
    public static final Double A0Q = Double.valueOf(0.0d);
    public static final Long A0R = 0L;
    public final Map<String, Set<String>> A0L = new HashMap();
    public final AtomicBoolean A0N = new AtomicBoolean(false);
    public final Mn A0H = new Mn(this);
    public boolean A0A = false;

    @Nullable
    public N1 A02 = null;
    public final Object A0J = new Object();
    public final Object A0K = new Object();
    public Set<String> A07 = new HashSet();
    public Set<String> A08 = new HashSet();
    public Set<String> A06 = new HashSet();

    @Nullable
    public Mg A03 = null;

    public static String A03(AbstractC0144Me abstractC0144Me, String str, int i) {
        String bool;
        if (i == 1) {
            Object obj = ((Mf) abstractC0144Me).A00.get(str);
            bool = Boolean.toString((obj instanceof Boolean ? (Boolean) obj : A0P).booleanValue());
        } else if (i == 2) {
            Object obj2 = ((Mf) abstractC0144Me).A00.get(str);
            bool = Long.toString((obj2 instanceof Long ? (Long) obj2 : A0R).longValue());
        } else if (i == 3) {
            Object obj3 = ((Mf) abstractC0144Me).A00.get(str);
            if (obj3 instanceof String) {
                bool = (String) obj3;
            }
            bool = "";
        } else if (i != 4) {
            Mk.A02(abstractC0144Me.A0E, String.format("Unknown MC type %s", Integer.valueOf(i)));
            bool = "";
        } else {
            Object obj4 = ((Mf) abstractC0144Me).A00.get(str);
            bool = Double.toString((obj4 instanceof Double ? (Double) obj4 : A0Q).doubleValue());
        }
        return AnonymousClass08.A05(str, ":", bool);
    }

    public static void A07(String str, StringBuilder sb, ArrayList arrayList, Iterator it) {
        Map.Entry entry = (Map.Entry) it.next();
        sb.setLength(0);
        sb.append(str);
        sb.append(' ');
        sb.append((String) entry.getKey());
        sb.append(':');
        C0146Mq c0146Mq = (C0146Mq) entry.getValue();
        ArrayList arrayList2 = new ArrayList();
        arrayList2.add("ValueToReturn: " + c0146Mq.A02.A00);
        sb.append(String.join(" - ", arrayList2));
        arrayList.add(sb.toString());
    }

    @Nullable
    public static C0146Mq A00(AbstractC0144Me abstractC0144Me, String str, Map map) {
        C0146Mq c0146Mq;
        synchronized (abstractC0144Me.A0J) {
            c0146Mq = (C0146Mq) map.get(str);
        }
        if (c0146Mq == null) {
            return null;
        }
        return c0146Mq;
    }

    public static Boolean A01(AbstractC0144Me abstractC0144Me, long j) {
        Object obj = ((Mf) abstractC0144Me).A00.get("vros_location_service:oculus_disable_location_runtime_ipc");
        Boolean bool = obj instanceof Boolean ? (Boolean) obj : A0P;
        Context context = abstractC0144Me.A0E;
        I1 i1 = I1.BOOLEAN;
        String valueOf = String.valueOf(bool);
        long currentTimeMillis = System.currentTimeMillis() - j;
        Mm mm = new Mm(context, Mk.A00);
        mm.A08(AnonymousClass02.A0H);
        mm.A06(i1);
        mm.A0G(valueOf);
        mm.A02(currentTimeMillis);
        mm.A01();
        return Boolean.valueOf(bool.booleanValue());
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Nullable
    public static Double A02(AbstractC0144Me abstractC0144Me, String str) {
        Double d;
        C0146Mq A00 = A00(abstractC0144Me, str, abstractC0144Me.A01.A02);
        if (A00 != null && (d = (Double) A00.A02.A00) != null) {
            return d;
        }
        Map<String, Object> map = ((Mf) abstractC0144Me).A00;
        Object obj = map.get(str);
        if ((obj instanceof Boolean ? AnonymousClass02.A00 : obj instanceof Long ? AnonymousClass02.A01 : obj instanceof Double ? AnonymousClass02.A0B : obj instanceof String ? AnonymousClass02.A0E : AnonymousClass02.A0F) != AnonymousClass02.A0B) {
            return null;
        }
        Object obj2 = map.get(str);
        Double d2 = obj2 instanceof Double ? (Double) obj2 : A0Q;
        if (d2 != null) {
            return d2;
        }
        return null;
    }

    public static StringBuilder A04(String str, ArrayList arrayList, Map map) {
        arrayList.add(map.size() + " " + str);
        return new StringBuilder();
    }

    public static void A05(AbstractC0144Me abstractC0144Me) {
        Mg mg;
        synchronized (abstractC0144Me.A0K) {
            mg = abstractC0144Me.A03;
            if (mg == null) {
                ScheduledThreadPoolExecutor scheduledThreadPoolExecutor = new ScheduledThreadPoolExecutor(0, new Mx(abstractC0144Me, "AsyncFetch"));
                scheduledThreadPoolExecutor.setMaximumPoolSize(1);
                scheduledThreadPoolExecutor.setKeepAliveTime(60L, TimeUnit.SECONDS);
                scheduledThreadPoolExecutor.allowCoreThreadTimeOut(true);
                mg = new Mg(abstractC0144Me, scheduledThreadPoolExecutor);
                abstractC0144Me.A03 = mg;
            }
        }
        mg.A00.schedule(mg, mg.A01.A00, TimeUnit.MILLISECONDS);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Ljava/util/Set<Ljava/lang/String;>;)V */
    public static void A06(AbstractC0144Me abstractC0144Me, Set set) {
        if (A0O) {
            synchronized (abstractC0144Me.A0K) {
                if (!set.isEmpty()) {
                    TextUtils.join(", ", set);
                }
            }
        }
    }

    /* JADX WARN: Can't wrap try/catch for region: R(28:(3:303|304|(2:305|306))|(26:308|309|310|311|(21:313|314|315|316|(16:318|319|320|321|(11:323|324|325|326|(4:328|(2:341|342)(1:(2:339|340)(2:334|335))|336|338)|343|(1:330)|341|342|336|338)|346|324|325|326|(0)|343|(0)|341|342|336|338)|349|319|320|321|(0)|346|324|325|326|(0)|343|(0)|341|342|336|338)|352|314|315|316|(0)|349|319|320|321|(0)|346|324|325|326|(0)|343|(0)|341|342|336|338)|355|309|310|311|(0)|352|314|315|316|(0)|349|319|320|321|(0)|346|324|325|326|(0)|343|(0)|341|342|336|338) */
    /* JADX WARN: Code restructure failed: missing block: B:178:0x036e, code lost:
    
        r22.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:179:0x0371, code lost:
    
        if (r0 != false) goto L368;
     */
    /* JADX WARN: Code restructure failed: missing block: B:182:?, code lost:
    
        throw new java.lang.RuntimeException("Invalid paramsMapContent: no END marker found");
     */
    /* JADX WARN: Code restructure failed: missing block: B:196:0x03c2, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:198:0x03c8, code lost:
    
        throw new java.lang.RuntimeException(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:87:0x039e, code lost:
    
        throw new java.lang.RuntimeException(kotlin.AnonymousClass08.A02("could not find configName in configs ", r5));
     */
    /* JADX WARN: Failed to find 'out' block for switch in B:372:0x05ec. Please report as an issue. */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:142:0x02ed A[Catch: all -> 0x039f, TryCatch #12 {all -> 0x039f, blocks: (B:42:0x0171, B:45:0x017b, B:47:0x0185, B:49:0x0199, B:51:0x01a1, B:53:0x01a9, B:55:0x01b1, B:57:0x01b9, B:59:0x01c4, B:61:0x01cc, B:63:0x01d7, B:65:0x01e1, B:67:0x01e9, B:69:0x01ef, B:73:0x037b, B:87:0x039e, B:77:0x01f9, B:79:0x01ff, B:81:0x0207, B:83:0x020d, B:86:0x0393, B:90:0x0217, B:93:0x021c, B:96:0x0237, B:100:0x023d, B:103:0x0247, B:106:0x025e, B:108:0x0265, B:111:0x026f, B:115:0x0282, B:117:0x0286, B:119:0x0294, B:121:0x02ab, B:123:0x02b4, B:133:0x02ca, B:135:0x029f, B:137:0x02d3, B:139:0x02db, B:140:0x02e6, B:142:0x02ed, B:144:0x02f5, B:145:0x0301, B:148:0x030d, B:152:0x0319, B:153:0x031d, B:159:0x032a, B:161:0x02fb, B:163:0x027a, B:165:0x0387, B:167:0x0330, B:169:0x033f, B:171:0x0347, B:172:0x034c, B:174:0x035f), top: B:41:0x0171 }] */
    /* JADX WARN: Removed duplicated region for block: B:147:0x030c  */
    /* JADX WARN: Removed duplicated region for block: B:150:0x0314  */
    /* JADX WARN: Removed duplicated region for block: B:159:0x032a A[Catch: all -> 0x039f, TryCatch #12 {all -> 0x039f, blocks: (B:42:0x0171, B:45:0x017b, B:47:0x0185, B:49:0x0199, B:51:0x01a1, B:53:0x01a9, B:55:0x01b1, B:57:0x01b9, B:59:0x01c4, B:61:0x01cc, B:63:0x01d7, B:65:0x01e1, B:67:0x01e9, B:69:0x01ef, B:73:0x037b, B:87:0x039e, B:77:0x01f9, B:79:0x01ff, B:81:0x0207, B:83:0x020d, B:86:0x0393, B:90:0x0217, B:93:0x021c, B:96:0x0237, B:100:0x023d, B:103:0x0247, B:106:0x025e, B:108:0x0265, B:111:0x026f, B:115:0x0282, B:117:0x0286, B:119:0x0294, B:121:0x02ab, B:123:0x02b4, B:133:0x02ca, B:135:0x029f, B:137:0x02d3, B:139:0x02db, B:140:0x02e6, B:142:0x02ed, B:144:0x02f5, B:145:0x0301, B:148:0x030d, B:152:0x0319, B:153:0x031d, B:159:0x032a, B:161:0x02fb, B:163:0x027a, B:165:0x0387, B:167:0x0330, B:169:0x033f, B:171:0x0347, B:172:0x034c, B:174:0x035f), top: B:41:0x0171 }] */
    /* JADX WARN: Removed duplicated region for block: B:313:0x0562 A[Catch: JSONException -> 0x0567, Exception -> 0x05bb, TRY_LEAVE, TryCatch #3 {JSONException -> 0x0567, blocks: (B:311:0x055c, B:313:0x0562), top: B:310:0x055c }] */
    /* JADX WARN: Removed duplicated region for block: B:318:0x0571 A[Catch: JSONException -> 0x0576, Exception -> 0x05bb, TRY_LEAVE, TryCatch #5 {JSONException -> 0x0576, blocks: (B:316:0x056b, B:318:0x0571), top: B:315:0x056b }] */
    /* JADX WARN: Removed duplicated region for block: B:323:0x0580 A[Catch: JSONException -> 0x0585, Exception -> 0x05bb, TRY_LEAVE, TryCatch #2 {JSONException -> 0x0585, blocks: (B:321:0x057a, B:323:0x0580), top: B:320:0x057a }] */
    /* JADX WARN: Removed duplicated region for block: B:328:0x058f A[Catch: JSONException -> 0x0594, Exception -> 0x05bb, TRY_LEAVE, TryCatch #4 {JSONException -> 0x0594, blocks: (B:326:0x0589, B:328:0x058f), top: B:325:0x0589 }] */
    /* JADX WARN: Removed duplicated region for block: B:330:0x0598 A[Catch: Exception -> 0x05bb, TRY_ENTER, TryCatch #6 {Exception -> 0x05bb, blocks: (B:304:0x0547, B:306:0x054d, B:308:0x0553, B:311:0x055c, B:313:0x0562, B:316:0x056b, B:318:0x0571, B:321:0x057a, B:323:0x0580, B:326:0x0589, B:328:0x058f, B:330:0x0598, B:334:0x05a2, B:339:0x05ab, B:341:0x05b5), top: B:303:0x0547, outer: #11 }] */
    /* JADX WARN: Removed duplicated region for block: B:59:0x01c4 A[Catch: all -> 0x039f, TryCatch #12 {all -> 0x039f, blocks: (B:42:0x0171, B:45:0x017b, B:47:0x0185, B:49:0x0199, B:51:0x01a1, B:53:0x01a9, B:55:0x01b1, B:57:0x01b9, B:59:0x01c4, B:61:0x01cc, B:63:0x01d7, B:65:0x01e1, B:67:0x01e9, B:69:0x01ef, B:73:0x037b, B:87:0x039e, B:77:0x01f9, B:79:0x01ff, B:81:0x0207, B:83:0x020d, B:86:0x0393, B:90:0x0217, B:93:0x021c, B:96:0x0237, B:100:0x023d, B:103:0x0247, B:106:0x025e, B:108:0x0265, B:111:0x026f, B:115:0x0282, B:117:0x0286, B:119:0x0294, B:121:0x02ab, B:123:0x02b4, B:133:0x02ca, B:135:0x029f, B:137:0x02d3, B:139:0x02db, B:140:0x02e6, B:142:0x02ed, B:144:0x02f5, B:145:0x0301, B:148:0x030d, B:152:0x0319, B:153:0x031d, B:159:0x032a, B:161:0x02fb, B:163:0x027a, B:165:0x0387, B:167:0x0330, B:169:0x033f, B:171:0x0347, B:172:0x034c, B:174:0x035f), top: B:41:0x0171 }] */
    /* JADX WARN: Removed duplicated region for block: B:63:0x01d7 A[Catch: all -> 0x039f, TryCatch #12 {all -> 0x039f, blocks: (B:42:0x0171, B:45:0x017b, B:47:0x0185, B:49:0x0199, B:51:0x01a1, B:53:0x01a9, B:55:0x01b1, B:57:0x01b9, B:59:0x01c4, B:61:0x01cc, B:63:0x01d7, B:65:0x01e1, B:67:0x01e9, B:69:0x01ef, B:73:0x037b, B:87:0x039e, B:77:0x01f9, B:79:0x01ff, B:81:0x0207, B:83:0x020d, B:86:0x0393, B:90:0x0217, B:93:0x021c, B:96:0x0237, B:100:0x023d, B:103:0x0247, B:106:0x025e, B:108:0x0265, B:111:0x026f, B:115:0x0282, B:117:0x0286, B:119:0x0294, B:121:0x02ab, B:123:0x02b4, B:133:0x02ca, B:135:0x029f, B:137:0x02d3, B:139:0x02db, B:140:0x02e6, B:142:0x02ed, B:144:0x02f5, B:145:0x0301, B:148:0x030d, B:152:0x0319, B:153:0x031d, B:159:0x032a, B:161:0x02fb, B:163:0x027a, B:165:0x0387, B:167:0x0330, B:169:0x033f, B:171:0x0347, B:172:0x034c, B:174:0x035f), top: B:41:0x0171 }] */
    /* JADX WARN: Removed duplicated region for block: B:96:0x0237 A[Catch: all -> 0x039f, TryCatch #12 {all -> 0x039f, blocks: (B:42:0x0171, B:45:0x017b, B:47:0x0185, B:49:0x0199, B:51:0x01a1, B:53:0x01a9, B:55:0x01b1, B:57:0x01b9, B:59:0x01c4, B:61:0x01cc, B:63:0x01d7, B:65:0x01e1, B:67:0x01e9, B:69:0x01ef, B:73:0x037b, B:87:0x039e, B:77:0x01f9, B:79:0x01ff, B:81:0x0207, B:83:0x020d, B:86:0x0393, B:90:0x0217, B:93:0x021c, B:96:0x0237, B:100:0x023d, B:103:0x0247, B:106:0x025e, B:108:0x0265, B:111:0x026f, B:115:0x0282, B:117:0x0286, B:119:0x0294, B:121:0x02ab, B:123:0x02b4, B:133:0x02ca, B:135:0x029f, B:137:0x02d3, B:139:0x02db, B:140:0x02e6, B:142:0x02ed, B:144:0x02f5, B:145:0x0301, B:148:0x030d, B:152:0x0319, B:153:0x031d, B:159:0x032a, B:161:0x02fb, B:163:0x027a, B:165:0x0387, B:167:0x0330, B:169:0x033f, B:171:0x0347, B:172:0x034c, B:174:0x035f), top: B:41:0x0171 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public AbstractC0144Me(android.content.Context r32) {
        /*
            Method dump skipped, instructions count: 1832
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AbstractC0144Me.<init>(android.content.Context):void");
    }
}
