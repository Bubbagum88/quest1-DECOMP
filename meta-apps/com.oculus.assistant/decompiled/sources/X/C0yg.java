package X;

import android.content.Context;
import android.text.TextUtils;
import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.redex.IDxTFactoryShape1S1100000_1;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ScheduledThreadPoolExecutor;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.0yg, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0yg {
    public static boolean A0O;
    public long A00;
    public C0yq A01;
    public String A04;
    public Map A05;
    public ScheduledExecutorService A09;
    public final long A0B;
    public final long A0C;
    public final Context A0D;
    public final C12190xb A0E;
    public final C11980wl A0F;
    public final C0yy A0I;
    public final Map A0M;
    public final Map A0N;
    public static final AtomicInteger A0S = new AtomicInteger();
    public static final Boolean A0P = false;
    public static final Double A0Q = C0SA.A0G();
    public static final Long A0R = C0SA.A0I();
    public final Map A0L = AnonymousClass000.A0T();
    public final C0yv A0H = new C0yv();
    public final C12430yx A0G = new C12430yx(this);
    public boolean A0A = false;
    public C12470z5 A03 = null;
    public final Object A0J = new Object();
    public final Object A0K = new Object();
    public Set A07 = C0S9.A0n();
    public Set A08 = C0S9.A0n();
    public Set A06 = C0S9.A0n();
    public C0yh A02 = null;

    public static String A03(C0yg c0yg, String str, int i) {
        String bool;
        if (i == 1) {
            Object obj = c0yg.A0M.get(str);
            bool = Boolean.toString((obj instanceof Boolean ? (Boolean) obj : A0P).booleanValue());
        } else if (i == 2) {
            Object obj2 = c0yg.A0M.get(str);
            bool = Long.toString((obj2 instanceof Long ? (Long) obj2 : A0R).longValue());
        } else if (i == 3) {
            Object obj3 = c0yg.A0M.get(str);
            if (obj3 instanceof String) {
                bool = (String) obj3;
            }
            bool = OacrConstants.AUTO_SPEECH_DOMAIN;
        } else if (i != 4) {
            C12410yk.A01(c0yg.A0D, String.format("Unknown MC type %s", C0S9.A1X(i)));
            bool = OacrConstants.AUTO_SPEECH_DOMAIN;
        } else {
            Object obj4 = c0yg.A0M.get(str);
            bool = Double.toString((obj4 instanceof Double ? (Double) obj4 : A0Q).doubleValue());
        }
        return AnonymousClass002.A07(str, ":", bool);
    }

    public static void A06(String str, StringBuilder sb, ArrayList arrayList, Iterator it) {
        Map.Entry entry = (Map.Entry) it.next();
        sb.setLength(0);
        sb.append(str);
        sb.append(' ');
        sb.append((String) entry.getKey());
        sb.append(':');
        C12420yo c12420yo = (C12420yo) entry.getValue();
        ArrayList arrayList2 = new ArrayList();
        arrayList2.add("ValueToReturn: " + c12420yo.A02.A00);
        sb.append(C10600sp.A00(" - ", arrayList2));
        arrayList.add(sb.toString());
    }

    /* JADX WARN: Can't wrap try/catch for region: R(29:445|446|(2:447|448)|(25:450|451|452|453|(20:455|456|457|458|(15:460|461|462|463|(10:465|466|467|468|(3:470|(2:481|482)(1:(2:479|480)(2:476|477))|478)|483|(1:472)|481|482|478)|486|466|467|468|(0)|483|(0)|481|482|478)|489|461|462|463|(0)|486|466|467|468|(0)|483|(0)|481|482|478)|492|456|457|458|(0)|489|461|462|463|(0)|486|466|467|468|(0)|483|(0)|481|482|478)|495|451|452|453|(0)|492|456|457|458|(0)|489|461|462|463|(0)|486|466|467|468|(0)|483|(0)|481|482|478) */
    /* JADX WARN: Can't wrap try/catch for region: R(30:445|446|447|448|(25:450|451|452|453|(20:455|456|457|458|(15:460|461|462|463|(10:465|466|467|468|(3:470|(2:481|482)(1:(2:479|480)(2:476|477))|478)|483|(1:472)|481|482|478)|486|466|467|468|(0)|483|(0)|481|482|478)|489|461|462|463|(0)|486|466|467|468|(0)|483|(0)|481|482|478)|492|456|457|458|(0)|489|461|462|463|(0)|486|466|467|468|(0)|483|(0)|481|482|478)|495|451|452|453|(0)|492|456|457|458|(0)|489|461|462|463|(0)|486|466|467|468|(0)|483|(0)|481|482|478) */
    /* JADX WARN: Code restructure failed: missing block: B:181:0x0393, code lost:
    
        r19.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:182:0x0396, code lost:
    
        if (r9 != false) goto L424;
     */
    /* JADX WARN: Code restructure failed: missing block: B:186:0x03e8, code lost:
    
        throw X.C0SA.A0K("Invalid paramsMapContent: no END marker found");
     */
    /* JADX WARN: Code restructure failed: missing block: B:200:0x03bf, code lost:
    
        r3 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:202:?, code lost:
    
        throw X.C0SA.A0L(r3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:87:?, code lost:
    
        throw X.C0SA.A0K(X.AnonymousClass002.A02("could not find configName in configs ", r4));
     */
    /* JADX WARN: Removed duplicated region for block: B:144:0x02ff  */
    /* JADX WARN: Removed duplicated region for block: B:149:0x0320  */
    /* JADX WARN: Removed duplicated region for block: B:158:0x0337 A[Catch: all -> 0x03ba, TryCatch #11 {all -> 0x03ba, blocks: (B:42:0x0171, B:45:0x017b, B:47:0x0185, B:49:0x0199, B:51:0x01a1, B:53:0x01a9, B:55:0x01b1, B:57:0x01b9, B:59:0x01c3, B:61:0x01cb, B:63:0x01d6, B:65:0x01e0, B:67:0x01e8, B:69:0x01ee, B:73:0x03af, B:74:0x03b9, B:77:0x01fa, B:79:0x0200, B:81:0x0208, B:83:0x020e, B:86:0x0399, B:90:0x021a, B:93:0x021f, B:96:0x0238, B:100:0x023e, B:103:0x0248, B:106:0x0262, B:108:0x0266, B:111:0x0270, B:113:0x027b, B:114:0x0281, B:116:0x0284, B:118:0x0292, B:120:0x02a1, B:122:0x02a7, B:132:0x02ba, B:134:0x0299, B:136:0x02bf, B:138:0x02c7, B:141:0x02dd, B:142:0x02f2, B:145:0x0301, B:147:0x030d, B:151:0x0325, B:152:0x0329, B:158:0x0337, B:160:0x02e4, B:162:0x02ec, B:165:0x03a4, B:167:0x033d, B:170:0x0352, B:172:0x0355, B:174:0x035d, B:175:0x0363, B:177:0x0384), top: B:41:0x0171 }] */
    /* JADX WARN: Removed duplicated region for block: B:160:0x02e4 A[Catch: all -> 0x03ba, TryCatch #11 {all -> 0x03ba, blocks: (B:42:0x0171, B:45:0x017b, B:47:0x0185, B:49:0x0199, B:51:0x01a1, B:53:0x01a9, B:55:0x01b1, B:57:0x01b9, B:59:0x01c3, B:61:0x01cb, B:63:0x01d6, B:65:0x01e0, B:67:0x01e8, B:69:0x01ee, B:73:0x03af, B:74:0x03b9, B:77:0x01fa, B:79:0x0200, B:81:0x0208, B:83:0x020e, B:86:0x0399, B:90:0x021a, B:93:0x021f, B:96:0x0238, B:100:0x023e, B:103:0x0248, B:106:0x0262, B:108:0x0266, B:111:0x0270, B:113:0x027b, B:114:0x0281, B:116:0x0284, B:118:0x0292, B:120:0x02a1, B:122:0x02a7, B:132:0x02ba, B:134:0x0299, B:136:0x02bf, B:138:0x02c7, B:141:0x02dd, B:142:0x02f2, B:145:0x0301, B:147:0x030d, B:151:0x0325, B:152:0x0329, B:158:0x0337, B:160:0x02e4, B:162:0x02ec, B:165:0x03a4, B:167:0x033d, B:170:0x0352, B:172:0x0355, B:174:0x035d, B:175:0x0363, B:177:0x0384), top: B:41:0x0171 }] */
    /* JADX WARN: Removed duplicated region for block: B:455:0x051b A[Catch: JSONException -> 0x0520, Exception -> 0x0574, TRY_LEAVE, TryCatch #1 {Exception -> 0x0574, blocks: (B:446:0x0500, B:448:0x0506, B:450:0x050c, B:453:0x0515, B:455:0x051b, B:458:0x0524, B:460:0x052a, B:463:0x0533, B:465:0x0539, B:468:0x0542, B:470:0x0548, B:472:0x0551, B:476:0x055b, B:479:0x0564, B:481:0x056e), top: B:445:0x0500, outer: #7 }] */
    /* JADX WARN: Removed duplicated region for block: B:460:0x052a A[Catch: JSONException -> 0x052f, Exception -> 0x0574, TRY_LEAVE, TryCatch #1 {Exception -> 0x0574, blocks: (B:446:0x0500, B:448:0x0506, B:450:0x050c, B:453:0x0515, B:455:0x051b, B:458:0x0524, B:460:0x052a, B:463:0x0533, B:465:0x0539, B:468:0x0542, B:470:0x0548, B:472:0x0551, B:476:0x055b, B:479:0x0564, B:481:0x056e), top: B:445:0x0500, outer: #7 }] */
    /* JADX WARN: Removed duplicated region for block: B:465:0x0539 A[Catch: JSONException -> 0x053e, Exception -> 0x0574, TRY_LEAVE, TryCatch #1 {Exception -> 0x0574, blocks: (B:446:0x0500, B:448:0x0506, B:450:0x050c, B:453:0x0515, B:455:0x051b, B:458:0x0524, B:460:0x052a, B:463:0x0533, B:465:0x0539, B:468:0x0542, B:470:0x0548, B:472:0x0551, B:476:0x055b, B:479:0x0564, B:481:0x056e), top: B:445:0x0500, outer: #7 }] */
    /* JADX WARN: Removed duplicated region for block: B:470:0x0548 A[Catch: JSONException -> 0x054d, Exception -> 0x0574, TRY_LEAVE, TryCatch #1 {Exception -> 0x0574, blocks: (B:446:0x0500, B:448:0x0506, B:450:0x050c, B:453:0x0515, B:455:0x051b, B:458:0x0524, B:460:0x052a, B:463:0x0533, B:465:0x0539, B:468:0x0542, B:470:0x0548, B:472:0x0551, B:476:0x055b, B:479:0x0564, B:481:0x056e), top: B:445:0x0500, outer: #7 }] */
    /* JADX WARN: Removed duplicated region for block: B:472:0x0551 A[Catch: Exception -> 0x0574, TRY_ENTER, TryCatch #1 {Exception -> 0x0574, blocks: (B:446:0x0500, B:448:0x0506, B:450:0x050c, B:453:0x0515, B:455:0x051b, B:458:0x0524, B:460:0x052a, B:463:0x0533, B:465:0x0539, B:468:0x0542, B:470:0x0548, B:472:0x0551, B:476:0x055b, B:479:0x0564, B:481:0x056e), top: B:445:0x0500, outer: #7 }] */
    /* JADX WARN: Removed duplicated region for block: B:59:0x01c3 A[Catch: all -> 0x03ba, TryCatch #11 {all -> 0x03ba, blocks: (B:42:0x0171, B:45:0x017b, B:47:0x0185, B:49:0x0199, B:51:0x01a1, B:53:0x01a9, B:55:0x01b1, B:57:0x01b9, B:59:0x01c3, B:61:0x01cb, B:63:0x01d6, B:65:0x01e0, B:67:0x01e8, B:69:0x01ee, B:73:0x03af, B:74:0x03b9, B:77:0x01fa, B:79:0x0200, B:81:0x0208, B:83:0x020e, B:86:0x0399, B:90:0x021a, B:93:0x021f, B:96:0x0238, B:100:0x023e, B:103:0x0248, B:106:0x0262, B:108:0x0266, B:111:0x0270, B:113:0x027b, B:114:0x0281, B:116:0x0284, B:118:0x0292, B:120:0x02a1, B:122:0x02a7, B:132:0x02ba, B:134:0x0299, B:136:0x02bf, B:138:0x02c7, B:141:0x02dd, B:142:0x02f2, B:145:0x0301, B:147:0x030d, B:151:0x0325, B:152:0x0329, B:158:0x0337, B:160:0x02e4, B:162:0x02ec, B:165:0x03a4, B:167:0x033d, B:170:0x0352, B:172:0x0355, B:174:0x035d, B:175:0x0363, B:177:0x0384), top: B:41:0x0171 }] */
    /* JADX WARN: Removed duplicated region for block: B:63:0x01d6 A[Catch: all -> 0x03ba, TryCatch #11 {all -> 0x03ba, blocks: (B:42:0x0171, B:45:0x017b, B:47:0x0185, B:49:0x0199, B:51:0x01a1, B:53:0x01a9, B:55:0x01b1, B:57:0x01b9, B:59:0x01c3, B:61:0x01cb, B:63:0x01d6, B:65:0x01e0, B:67:0x01e8, B:69:0x01ee, B:73:0x03af, B:74:0x03b9, B:77:0x01fa, B:79:0x0200, B:81:0x0208, B:83:0x020e, B:86:0x0399, B:90:0x021a, B:93:0x021f, B:96:0x0238, B:100:0x023e, B:103:0x0248, B:106:0x0262, B:108:0x0266, B:111:0x0270, B:113:0x027b, B:114:0x0281, B:116:0x0284, B:118:0x0292, B:120:0x02a1, B:122:0x02a7, B:132:0x02ba, B:134:0x0299, B:136:0x02bf, B:138:0x02c7, B:141:0x02dd, B:142:0x02f2, B:145:0x0301, B:147:0x030d, B:151:0x0325, B:152:0x0329, B:158:0x0337, B:160:0x02e4, B:162:0x02ec, B:165:0x03a4, B:167:0x033d, B:170:0x0352, B:172:0x0355, B:174:0x035d, B:175:0x0363, B:177:0x0384), top: B:41:0x0171 }] */
    /* JADX WARN: Removed duplicated region for block: B:96:0x0238 A[Catch: all -> 0x03ba, TryCatch #11 {all -> 0x03ba, blocks: (B:42:0x0171, B:45:0x017b, B:47:0x0185, B:49:0x0199, B:51:0x01a1, B:53:0x01a9, B:55:0x01b1, B:57:0x01b9, B:59:0x01c3, B:61:0x01cb, B:63:0x01d6, B:65:0x01e0, B:67:0x01e8, B:69:0x01ee, B:73:0x03af, B:74:0x03b9, B:77:0x01fa, B:79:0x0200, B:81:0x0208, B:83:0x020e, B:86:0x0399, B:90:0x021a, B:93:0x021f, B:96:0x0238, B:100:0x023e, B:103:0x0248, B:106:0x0262, B:108:0x0266, B:111:0x0270, B:113:0x027b, B:114:0x0281, B:116:0x0284, B:118:0x0292, B:120:0x02a1, B:122:0x02a7, B:132:0x02ba, B:134:0x0299, B:136:0x02bf, B:138:0x02c7, B:141:0x02dd, B:142:0x02f2, B:145:0x0301, B:147:0x030d, B:151:0x0325, B:152:0x0329, B:158:0x0337, B:160:0x02e4, B:162:0x02ec, B:165:0x03a4, B:167:0x033d, B:170:0x0352, B:172:0x0355, B:174:0x035d, B:175:0x0363, B:177:0x0384), top: B:41:0x0171 }] */
    /* JADX WARN: Type inference failed for: r3v8, types: [X.0yy] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C0yg(android.content.Context r46) {
        /*
            Method dump skipped, instructions count: 2260
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0yg.<init>(android.content.Context):void");
    }

    public static C12420yo A00(C0yg c0yg, String str, Map map) {
        C12420yo c12420yo;
        synchronized (c0yg.A0J) {
            c12420yo = (C12420yo) map.get(str);
        }
        if (c12420yo == null) {
            return null;
        }
        return c12420yo;
    }

    private Boolean A01(String str, long j) {
        Object obj = this.A0M.get(str);
        Boolean bool = obj instanceof Boolean ? (Boolean) obj : A0P;
        Context context = this.A0D;
        C0yt c0yt = C0yt.BOOLEAN;
        String valueOf = String.valueOf(bool);
        long currentTimeMillis = System.currentTimeMillis() - j;
        C12410yk c12410yk = new C12410yk(context, C0yl.A00);
        c12410yk.A0A(AnonymousClass001.A0M);
        c12410yk.A08(c0yt, str);
        c12410yk.A0I(valueOf);
        c12410yk.A04(currentTimeMillis);
        c12410yk.A03();
        if (C0yl.A04) {
            C0LX.A09(c0yt, str, valueOf, "DeviceConfigTelemetryLogger", "Get %s %s=%s");
        }
        C0LX.A08("boolean", str, bool, "DEFAULT_VALUE", "DeviceConfigNoopCache", "DeviceConfig GET(%s) : %s -> %s (%s)");
        return Boolean.valueOf(bool.booleanValue());
    }

    private Double A02(String str) {
        Double d;
        String str2;
        C12420yo A00 = A00(this, str, this.A01.A02);
        if (A00 != null && (d = (Double) A00.A02.A00) != null) {
            if (A0O) {
                str2 = "Overridding sample rate %s with cached value %s.";
                C0LX.A0B(str, d, "DeviceConfigClient", str2);
            }
            return d;
        }
        Map map = this.A0M;
        Object obj = map.get(str);
        if ((obj instanceof Boolean ? AnonymousClass001.A00 : obj instanceof Long ? AnonymousClass001.A01 : obj instanceof Double ? AnonymousClass001.A0C : obj instanceof String ? AnonymousClass001.A0J : AnonymousClass001.A0K) == AnonymousClass001.A0C) {
            Object obj2 = map.get(str);
            d = obj2 instanceof Double ? (Double) obj2 : A0Q;
            if (d != null) {
                if (A0O) {
                    str2 = "Overriding sample rate %s with default value %s";
                    C0LX.A0B(str, d, "DeviceConfigClient", str2);
                }
                return d;
            }
        }
        if (!A0O) {
            return null;
        }
        C0LX.A0D(str, "DeviceConfigClient", "Sample rate %s has no cached or default value.");
        return null;
    }

    public static void A04(C0yg c0yg) {
        C0yh c0yh;
        synchronized (c0yg.A0K) {
            c0yh = c0yg.A02;
            if (c0yh == null) {
                if (A0O) {
                    C0LX.A0F("DeviceConfigClient", "Lazily create AsyncFetch instance");
                }
                ScheduledThreadPoolExecutor scheduledThreadPoolExecutor = new ScheduledThreadPoolExecutor(0, new IDxTFactoryShape1S1100000_1(c0yg, "AsyncFetch", 0));
                scheduledThreadPoolExecutor.setMaximumPoolSize(1);
                scheduledThreadPoolExecutor.setKeepAliveTime(60L, TimeUnit.SECONDS);
                scheduledThreadPoolExecutor.allowCoreThreadTimeOut(true);
                c0yh = new C0yh(c0yg, scheduledThreadPoolExecutor);
                c0yg.A02 = c0yh;
            }
        }
        c0yh.A00.schedule(c0yh, c0yh.A01.A00, TimeUnit.MILLISECONDS);
    }

    public static void A05(C0yg c0yg, String str, Set set) {
        String join;
        if (A0O) {
            synchronized (c0yg.A0K) {
                join = set.isEmpty() ? null : TextUtils.join(", ", set);
            }
            if (join != null) {
                C0LX.A0B(str, join, "DeviceConfigClient", "%s: {%s}");
            }
        }
    }

    /* JADX WARN: Not initialized variable reg: 0, insn: 0x0174: IGET (r1 I:android.content.Context) = (r0 I:X.0yg) (LINE:372) X.0yg.A0D android.content.Context, block:B:71:0x0174 */
    /* JADX WARN: Not initialized variable reg: 12, insn: 0x0181: INVOKE (r2v0 ?? I:X.0yk), (r6v0 ?? I:X.0yt), (r12 I:java.lang.String) VIRTUAL call: X.0yk.A08(X.0yt, java.lang.String):void A[MD:(X.0yt, java.lang.String):void (m)] (LINE:385), block:B:71:0x0174 */
    /* JADX WARN: Type inference failed for: r0v0, types: [X.0yg] */
    public final boolean A07(String str) {
        ?? r0;
        String A08;
        C12420yo c12420yo;
        String str2;
        Set set;
        boolean add;
        Context context;
        long currentTimeMillis = System.currentTimeMillis();
        try {
            C12230xf c12230xf = (C12230xf) this.A05.get(str);
            if (c12230xf == null) {
                context = this.A0D;
                C12410yk.A02(C12410yk.A00(context), AnonymousClass001.A0P, "Can't find param", str);
            } else {
                if (c12230xf.A06 == 1) {
                    Map map = this.A01.A01;
                    synchronized (this.A0J) {
                        try {
                            c12420yo = (C12420yo) map.get(str);
                        } catch (Throwable th) {
                            throw th;
                        }
                    }
                    if (c12420yo == null) {
                        return A01(str, currentTimeMillis).booleanValue();
                    }
                    C0yw c0yw = c12420yo.A02;
                    String str3 = c0yw.A01;
                    if (!c12420yo.A03 && !TextUtils.isEmpty(str3)) {
                        boolean z = c12420yo.A04;
                        if (A0O) {
                            C0LX.A0B(str, str3, "DeviceConfigClient", "Add AsyncExposure for %s with %s");
                        }
                        synchronized (this.A0K) {
                            try {
                                set = z ? this.A08 : this.A07;
                                add = set.add(str3);
                            } catch (Throwable th2) {
                                throw th2;
                            }
                        }
                        if (add) {
                            A04(this);
                            c12420yo.A03 = true;
                            Context context2 = this.A0D;
                            String valueOf = String.valueOf(c0yw.A00);
                            Boolean valueOf2 = Boolean.valueOf(c12420yo.A04);
                            C12410yk c12410yk = new C12410yk(context2, C0yl.A03);
                            c12410yk.A0A(AnonymousClass001.A07);
                            c12410yk.A0F(str);
                            c12410yk.A0I(valueOf);
                            c12410yk.A0C(str3);
                            c12410yk.A09(valueOf2);
                            c12410yk.A03();
                            if (C0yl.A04) {
                                C0LX.A09(str, valueOf, str3, "DeviceConfigTelemetryLogger", "Send Exposure for %s=%s with LoggingId: %s");
                            }
                        } else if (A0O) {
                            C0LX.A0F("DeviceConfigClient", "no async log exposure needed");
                            A05(this, z ? "LogExposure" : "LogExposureSessionless", set);
                        }
                    }
                    c12420yo.A05 = true;
                    Boolean bool = (Boolean) c0yw.A00;
                    switch (c12420yo.A00.ordinal()) {
                        case 1:
                            str2 = "CACHED";
                            break;
                        case 2:
                            str2 = "SERVICE_CACHED";
                            break;
                        case 3:
                            str2 = "SERVICE_PREFETCHED";
                            break;
                        default:
                            str2 = "DEFAULT_VALUE";
                            break;
                    }
                    Context context3 = this.A0D;
                    C0yt c0yt = C0yt.BOOLEAN;
                    String valueOf3 = String.valueOf(bool);
                    long currentTimeMillis2 = System.currentTimeMillis() - currentTimeMillis;
                    String str4 = c0yw.A01;
                    Boolean valueOf4 = Boolean.valueOf(c12420yo.A04);
                    C12410yk c12410yk2 = new C12410yk(context3, C0yl.A00);
                    c12410yk2.A0A(AnonymousClass001.A0K);
                    c12410yk2.A08(c0yt, str);
                    c12410yk2.A0I(valueOf3);
                    c12410yk2.A0H(str2);
                    c12410yk2.A04(currentTimeMillis2);
                    c12410yk2.A0C(str4);
                    c12410yk2.A09(valueOf4);
                    c12410yk2.A03();
                    if (C0yl.A04) {
                        C0LX.A08(c0yt, str, valueOf3, str2, "DeviceConfigTelemetryLogger", "Get %s %s=%s Source: %s");
                    }
                    if (bool == null) {
                        return A01(str, currentTimeMillis).booleanValue();
                    }
                    C0LX.A08("boolean", str, bool, str2, "DeviceConfigNoopCache", "DeviceConfig GET(%s) : %s -> %s (%s)");
                    return bool.booleanValue();
                }
                context = this.A0D;
                C12410yk.A02(C12410yk.A00(context), AnonymousClass001.A02, "Param is not a boolean", str);
            }
            C0yt c0yt2 = C0yt.BOOLEAN;
            C12410yk A00 = C12410yk.A00(context);
            A00.A0A(AnonymousClass001.A0O);
            A00.A08(c0yt2, str);
            A00.A03();
            C0LX.A0U("DeviceConfigTelemetryLogger", "Invalid input param: %s", str);
            Boolean bool2 = A0P;
            C0LX.A08("boolean", str, bool2, "DEFAULT_VALUE", "DeviceConfigNoopCache", "DeviceConfig GET(%s) : %s -> %s (%s)");
            return bool2.booleanValue();
        } catch (Exception e) {
            Context context4 = r0.A0D;
            C0yt c0yt3 = C0yt.BOOLEAN;
            C12410yk A002 = C12410yk.A00(context4);
            A002.A0A(AnonymousClass001.A0L);
            A002.A08(c0yt3, A08);
            A002.A0K(e);
            A002.A03();
            C0LX.A0U("DeviceConfigTelemetryLogger", "get%s(%s) threw an exception", c0yt3, A08, e);
            return r0.A01(A08, currentTimeMillis).booleanValue();
        }
    }
}
