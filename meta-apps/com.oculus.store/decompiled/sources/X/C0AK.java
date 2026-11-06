package X;

import android.content.Context;
import android.net.Uri;
import android.util.Pair;
import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.debug.tracer.Tracer;
import com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration;
import com.facebook.exoplayer.monitor.VpsEventCallback;
import com.facebook.systrace.Systrace;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;
import java.util.ListIterator;
import java.util.Map;
import java.util.Queue;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0AK, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0AK implements C07W {
    public static final C12750hO A0S = new C12750hO("[,;= ]");
    public C03740Fx A00;
    public final Context A01;
    public final C0AM A02 = new C0AM(new C02990Cw(this));
    public final C01M A03;
    public final C02510Az A04;
    public final C07T A05;
    public final InterfaceC04210Hv A06;
    public final C016507j A07;
    public final HeroPlayerSetting A08;
    public final InterfaceC51782e1 A09;
    public final List<String> A0A;
    public final List<String> A0B;
    public final List<String> A0C;
    public final List<String> A0D;
    public final Map<String, String> A0E;
    public final AtomicReference<C016207g> A0F;
    public final boolean A0G;
    public final InterfaceC017407s A0H;
    public final C017507t A0I;
    public final InterfaceC51692ds A0J;
    public final InterfaceC017307r A0K;
    public final C0AA A0L;
    public final C0AI A0M;
    public final C0DG A0N;
    public final C016707l A0O;
    public final Map<String, List<InterfaceC02630Bl>> A0P;
    public final Queue<C02460At> A0Q;
    public final AtomicReference<Boolean> A0R;

    /* JADX WARN: Removed duplicated region for block: B:7:0x005a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C0AK(android.content.Context r6, X.InterfaceC017407s r7, X.C017507t r8, X.C01M r9, X.InterfaceC51692ds r10, X.InterfaceC017307r r11, X.C02510Az r12, X.C07T r13, X.InterfaceC04210Hv r14, X.C016507j r15, X.C0AA r16, X.C0AI r17, X.C0DG r18, X.C016707l r19, com.facebook.video.heroplayer.setting.HeroPlayerSetting r20, X.InterfaceC51782e1 r21, java.util.Map r22, java.util.concurrent.atomic.AtomicReference r23) {
        /*
            Method dump skipped, instructions count: 365
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0AK.<init>(android.content.Context, X.07s, X.07t, X.01M, X.2ds, X.07r, X.0Az, X.07T, X.0Hv, X.07j, X.0AA, X.0AI, X.0DG, X.07l, com.facebook.video.heroplayer.setting.HeroPlayerSetting, X.2e1, java.util.Map, java.util.concurrent.atomic.AtomicReference):void");
    }

    public static final C03740Fx A00(C0CC c0cc, C0CC c0cc2, AbrContextAwareConfiguration abrContextAwareConfiguration, C0G3 c0g3, C0AK c0ak) {
        Tracer.A01("UnifiedPrefetchManager.createPrefetchAudioEvaluator");
        try {
            HeroPlayerSetting heroPlayerSetting = c0ak.A08;
            C0GB c0gb = heroPlayerSetting.abrSetting;
            if ((!c0gb.enableMultiAudioSupport && !c0gb.enableAudioIbrEvaluator) || c0cc == null || abrContextAwareConfiguration == null) {
                return null;
            }
            C0AW c0aw = new C0AW();
            if (heroPlayerSetting.gen.select_lowest_audio_prefetch_quality_when_device_muted) {
                synchronized (C01J.A01) {
                }
                Boolean bool = true;
                if (bool.equals(null)) {
                    c0aw.A00(true);
                }
            }
            return new C03740Fx(c0ak.A01, c0cc, c0cc2, c0aw, null, c0ak.A00, abrContextAwareConfiguration, c0g3, c0ak.A05);
        } finally {
            Tracer.A00();
        }
    }

    public static final C0G3 A01(C0AK c0ak) {
        return C0C2.A00(c0ak.A08.abrMonitorEnabled ? new C03760Fz() : new C0G1(), C12890hc.A00);
    }

    private final C0D0 A02(AbstractC04250Hz abstractC04250Hz, int i) {
        int i2;
        Integer num;
        if (abstractC04250Hz == null) {
            i2 = 0;
            num = C1VU.A00;
        } else {
            boolean zA0B = A0B(this);
            HeroPlayerSetting heroPlayerSetting = this.A08;
            i2 = zA0B ? heroPlayerSetting.maxBytesToPrefetchVOD : heroPlayerSetting.maxBytesToPrefetchCellVOD;
            C0HV c0hvA04 = abstractC04250Hz.A04();
            long j = (c0hvA04 == null ? 0L : c0hvA04.A02 + c0hvA04.A01) + ((long) (((abstractC04250Hz.A04.A05 / 8.0d) * i) / 1000.0d));
            if (i2 < j) {
                num = C1VU.A0W;
            } else {
                i2 = (int) j;
                num = C1VU.A0X;
            }
        }
        return new C0D0(i2, num);
    }

    /* JADX WARN: Removed duplicated region for block: B:101:0x01af  */
    /* JADX WARN: Removed duplicated region for block: B:103:0x01b5  */
    /* JADX WARN: Removed duplicated region for block: B:104:0x01c3  */
    /* JADX WARN: Removed duplicated region for block: B:13:0x0036  */
    /* JADX WARN: Removed duplicated region for block: B:79:0x0147 A[PHI: r6 r13
  0x0147: PHI (r6v5 X.0D0) = (r6v3 X.0D0), (r6v6 X.0D0) binds: [B:72:0x0130, B:38:0x008d] A[DONT_GENERATE, DONT_INLINE]
  0x0147: PHI (r13v7 X.0D0) = (r13v2 X.0D0), (r13v10 X.0D0) binds: [B:72:0x0130, B:38:0x008d] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:82:0x0157  */
    /* JADX WARN: Removed duplicated region for block: B:85:0x0164  */
    /* JADX WARN: Removed duplicated region for block: B:88:0x016b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final X.C03000Cx A03(com.facebook.exoplayer.monitor.VpsEventCallback r19, X.C0AO r20, X.C0AK r21, X.AbstractC04250Hz r22, X.AbstractC04250Hz r23, java.lang.String r24) {
        /*
            Method dump skipped, instructions count: 630
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0AK.A03(com.facebook.exoplayer.monitor.VpsEventCallback, X.0AO, X.0AK, X.0Hz, X.0Hz, java.lang.String):X.0Cx");
    }

    public static final C04470Iy A04(VpsEventCallback vpsEventCallback, C0AO c0ao, C0AK c0ak) {
        Uri uri;
        C019708v c019708v;
        String str;
        String str2;
        Tracer.A01("UnifiedPrefetchManager.getManifest");
        C04470Iy c04470IyA02 = null;
        try {
            try {
                uri = Uri.parse("");
                c019708v = c0ao.A0F;
            } catch (C007103e unused) {
                if (vpsEventCallback != null) {
                    InterfaceC06680Rs interfaceC06680Rs = EnumC02780Ca.A01;
                    AbstractC03240Dw.A02("ServiceEventCallbackImpl", "skipping log because listener is null for event type: ", AnonymousClass000.A1b());
                }
            }
            if (c019708v != null) {
                str = c019708v.A0Q;
                str2 = c019708v.A0D;
                Uri uri2 = c019708v.A08;
                if (uri2 != null) {
                    uri = uri2;
                }
                if (c019708v.A06()) {
                    C05N c05n = c0ak.A08.gen;
                    boolean z = c05n.fix_dash_manifest_pool_for_live || !(!(c05n.always_prefetch_passed_inline_manifest || c0ao.A0X) || str2 == null || str2.length() == 0);
                    c04470IyA02 = C0GD.A02(uri, new C0I1(c0ak.A01, c0ak.A08, str, z), str2);
                }
                return c04470IyA02;
            }
            str = null;
            str2 = null;
            c04470IyA02 = C0GD.A02(uri, new C0I1(c0ak.A01, c0ak.A08, str, z), str2);
            return c04470IyA02;
        } finally {
            Tracer.A00();
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0AO;Ljava/util/List<+LX/0Hz;>;JLjava/lang/String;Lcom/facebook/exoplayer/monitor/VpsEventCallback;ZLX/07p;)LX/0Hz; */
    public static final AbstractC04250Hz A05(VpsEventCallback vpsEventCallback, C0AO c0ao, C0AK c0ak, String str, List list, long j, boolean z) {
        InterfaceC02630Bl interfaceC02630Bl;
        C0HV c0hvA9X;
        Uri uriA00;
        Tracer.A01("UnifiedPrefetchManager.getPrefetchedRepresentation");
        try {
            C02510Az c02510Az = c0ak.A04;
            if (c02510Az.A03() == null) {
                return null;
            }
            String str2 = c0ao.A0F.A0Q;
            boolean z2 = c0ak.A08.abrSetting.hashUrlForUnique;
            C12060fs.A0O(str2);
            C0AL c0al = new C0AL(C0AQ.A06, null, null, null, str2, null, true);
            C0AM c0am = c0ak.A02;
            C02640Bm c02640Bm = new C02640Bm(c0al, 0);
            LinkedList<C02640Bm> linkedList = c0am.A04;
            synchronized (linkedList) {
                Iterator itA0H = C12060fs.A0H(c0am.A03);
                while (true) {
                    if (itA0H.hasNext()) {
                        C02640Bm c02640Bm2 = (C02640Bm) C12060fs.A0C(itA0H);
                        if (C12060fs.areEqual(c02640Bm2, c02640Bm)) {
                            interfaceC02630Bl = c02640Bm2.A01;
                            break;
                        }
                    } else {
                        Iterator itA0H2 = C12060fs.A0H(linkedList);
                        while (itA0H2.hasNext()) {
                            C02640Bm c02640Bm3 = (C02640Bm) C12060fs.A0C(itA0H2);
                            if (C12060fs.areEqual(c02640Bm3, c02640Bm)) {
                                interfaceC02630Bl = c02640Bm3.A01;
                            }
                        }
                        interfaceC02630Bl = null;
                    }
                }
            }
            C0AL c0al2 = (C0AL) interfaceC02630Bl;
            String str3 = c0al2 != null ? c0al2.A05 : null;
            Iterator it = list.iterator();
            AbstractC04250Hz abstractC04250Hz = null;
            while (it.hasNext()) {
                AbstractC04250Hz abstractC04250HzA0S = AnonymousClass001.A0S(it);
                C0SU c0su = abstractC04250HzA0S.A04;
                if (!C12060fs.areEqual(c0su.A0Y, str3)) {
                    C0HV c0hvA04 = abstractC04250HzA0S.A04();
                    if (c0hvA04 != null && C0HV.A00(c0hvA04, abstractC04250HzA0S) != null) {
                        long j2 = A03(vpsEventCallback, c0ao, c0ak, abstractC04250HzA0S, null, str).A01.A00;
                        if (r8.numMsToPrefetch > j) {
                            j2 = 100;
                        }
                        C0HY c0hyA03 = abstractC04250HzA0S.A03();
                        if (c0hyA03 != null) {
                            C0HV c0hv = abstractC04250HzA0S.A05;
                            if (c0hv != null) {
                                String strA05 = abstractC04250HzA0S.A05();
                                if (c02510Az.A05(C0HV.A00(c0hv, abstractC04250HzA0S), strA05, str2, 0L, c0hv.A01, z2, z) && ((c0hvA9X = c0hyA03.A9X(c0hyA03.A7G())) == null || c02510Az.A05(C0HV.A00(c0hvA9X, abstractC04250HzA0S), strA05, str2, 0L, j2, z2, z))) {
                                }
                            }
                        } else {
                            C0HV c0hv2 = abstractC04250HzA0S.A05;
                            if (c0hv2 != null && (uriA00 = C0HV.A00(c0hv2, abstractC04250HzA0S)) != null && c02510Az.A05(uriA00, abstractC04250HzA0S.A05(), str2, 0L, j2, z2, z)) {
                            }
                        }
                    }
                }
                if (abstractC04250Hz == null || abstractC04250Hz.A04.A05 < c0su.A05) {
                    abstractC04250Hz = abstractC04250HzA0S;
                }
            }
            return abstractC04250Hz;
        } finally {
            Tracer.A00();
        }
    }

    public static List A06(List list) {
        String[] strArr = (String[]) list.toArray(new String[0]);
        return AbstractC11560ex.A0V(Arrays.copyOf(strArr, strArr.length));
    }

    /* JADX WARN: Removed duplicated region for block: B:31:0x006a  */
    /* JADX WARN: Removed duplicated region for block: B:49:0x0092 A[PHI: r11
  0x0092: PHI (r11v5 java.lang.String) = (r11v1 java.lang.String), (r11v6 java.lang.String) binds: [B:48:0x0090, B:46:0x008c] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:51:0x0096 A[PHI: r11
  0x0096: PHI (r11v4 java.lang.String) = (r11v1 java.lang.String), (r11v5 java.lang.String) binds: [B:48:0x0090, B:50:0x0094] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A07(X.C0BC r36, X.C02600Bi r37, X.C0CK r38, X.C0AK r39, X.C04470Iy r40, X.AbstractC04250Hz r41, X.AbstractC04250Hz r42, java.lang.String r43, java.util.List r44, java.util.List r45, int r46, int r47) {
        /*
            Method dump skipped, instructions count: 347
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0AK.A07(X.0BC, X.0Bi, X.0CK, X.0AK, X.0Iy, X.0Hz, X.0Hz, java.lang.String, java.util.List, java.util.List, int, int):void");
    }

    public static final void A08(VpsEventCallback vpsEventCallback, C0AO c0ao, C0AK c0ak, boolean z) {
        Tracer.A01("UnifiedPrefetchManager.prefetchDashVodInternalWithRetry");
        try {
            try {
                A09(vpsEventCallback, c0ao, c0ak, z);
            } catch (Exception e) {
                throw e;
            }
        } finally {
            Tracer.A00();
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:100:0x01e0 A[Catch: all -> 0x05a0, TryCatch #0 {all -> 0x05a0, all -> 0x0597, blocks: (B:3:0x0007, B:5:0x001a, B:7:0x002a, B:10:0x0033, B:12:0x003d, B:18:0x004e, B:20:0x0052, B:22:0x0056, B:24:0x005a, B:26:0x0060, B:28:0x0068, B:30:0x0080, B:32:0x00a0, B:34:0x00a6, B:37:0x00b0, B:38:0x00bb, B:40:0x00c1, B:42:0x00d3, B:43:0x00e5, B:45:0x00eb, B:47:0x00f6, B:48:0x00fa, B:50:0x0100, B:52:0x0108, B:54:0x010e, B:55:0x0114, B:57:0x0125, B:59:0x012c, B:62:0x013c, B:64:0x0140, B:67:0x0148, B:69:0x0156, B:72:0x015f, B:79:0x0171, B:94:0x01d1, B:95:0x01d3, B:97:0x01d7, B:104:0x01f6, B:105:0x021c, B:107:0x0234, B:110:0x0242, B:112:0x0255, B:114:0x025d, B:115:0x0274, B:117:0x027d, B:119:0x0289, B:122:0x0292, B:125:0x029a, B:126:0x029e, B:128:0x02a4, B:129:0x02a8, B:130:0x02ac, B:132:0x02b2, B:133:0x02b6, B:136:0x02c7, B:139:0x02ce, B:143:0x02d8, B:146:0x02ee, B:153:0x0305, B:155:0x0308, B:148:0x02f1, B:149:0x02f8, B:151:0x02fe, B:159:0x0317, B:162:0x031e, B:173:0x0338, B:174:0x033a, B:176:0x033e, B:178:0x0393, B:180:0x0398, B:188:0x03f0, B:190:0x03f4, B:192:0x0408, B:193:0x040a, B:195:0x0412, B:196:0x0414, B:198:0x0418, B:199:0x041a, B:201:0x041e, B:203:0x0424, B:204:0x0426, B:206:0x042e, B:207:0x0432, B:209:0x044b, B:210:0x0453, B:212:0x046c, B:213:0x0473, B:215:0x0477, B:217:0x047d, B:219:0x0481, B:220:0x04b2, B:222:0x04b8, B:235:0x04f7, B:237:0x050b, B:238:0x0513, B:240:0x0519, B:242:0x052a, B:245:0x053b, B:248:0x0542, B:254:0x0593, B:256:0x0598, B:257:0x059b, B:223:0x04c2, B:224:0x04ca, B:226:0x04d9, B:228:0x04df, B:229:0x04e1, B:231:0x04e7, B:232:0x04e9, B:234:0x04f1, B:182:0x039e, B:184:0x03a2, B:186:0x03b5, B:187:0x03b9, B:168:0x032a, B:100:0x01e0, B:102:0x01e4, B:103:0x01f3, B:93:0x01c4, B:78:0x016d, B:80:0x017f, B:84:0x0187, B:88:0x019c, B:85:0x0190, B:87:0x019a, B:89:0x01a2, B:90:0x01b0, B:249:0x054f, B:251:0x0576, B:253:0x0584), top: B:263:0x0007 }] */
    /* JADX WARN: Removed duplicated region for block: B:107:0x0234 A[Catch: all -> 0x05a0, TryCatch #0 {all -> 0x05a0, all -> 0x0597, blocks: (B:3:0x0007, B:5:0x001a, B:7:0x002a, B:10:0x0033, B:12:0x003d, B:18:0x004e, B:20:0x0052, B:22:0x0056, B:24:0x005a, B:26:0x0060, B:28:0x0068, B:30:0x0080, B:32:0x00a0, B:34:0x00a6, B:37:0x00b0, B:38:0x00bb, B:40:0x00c1, B:42:0x00d3, B:43:0x00e5, B:45:0x00eb, B:47:0x00f6, B:48:0x00fa, B:50:0x0100, B:52:0x0108, B:54:0x010e, B:55:0x0114, B:57:0x0125, B:59:0x012c, B:62:0x013c, B:64:0x0140, B:67:0x0148, B:69:0x0156, B:72:0x015f, B:79:0x0171, B:94:0x01d1, B:95:0x01d3, B:97:0x01d7, B:104:0x01f6, B:105:0x021c, B:107:0x0234, B:110:0x0242, B:112:0x0255, B:114:0x025d, B:115:0x0274, B:117:0x027d, B:119:0x0289, B:122:0x0292, B:125:0x029a, B:126:0x029e, B:128:0x02a4, B:129:0x02a8, B:130:0x02ac, B:132:0x02b2, B:133:0x02b6, B:136:0x02c7, B:139:0x02ce, B:143:0x02d8, B:146:0x02ee, B:153:0x0305, B:155:0x0308, B:148:0x02f1, B:149:0x02f8, B:151:0x02fe, B:159:0x0317, B:162:0x031e, B:173:0x0338, B:174:0x033a, B:176:0x033e, B:178:0x0393, B:180:0x0398, B:188:0x03f0, B:190:0x03f4, B:192:0x0408, B:193:0x040a, B:195:0x0412, B:196:0x0414, B:198:0x0418, B:199:0x041a, B:201:0x041e, B:203:0x0424, B:204:0x0426, B:206:0x042e, B:207:0x0432, B:209:0x044b, B:210:0x0453, B:212:0x046c, B:213:0x0473, B:215:0x0477, B:217:0x047d, B:219:0x0481, B:220:0x04b2, B:222:0x04b8, B:235:0x04f7, B:237:0x050b, B:238:0x0513, B:240:0x0519, B:242:0x052a, B:245:0x053b, B:248:0x0542, B:254:0x0593, B:256:0x0598, B:257:0x059b, B:223:0x04c2, B:224:0x04ca, B:226:0x04d9, B:228:0x04df, B:229:0x04e1, B:231:0x04e7, B:232:0x04e9, B:234:0x04f1, B:182:0x039e, B:184:0x03a2, B:186:0x03b5, B:187:0x03b9, B:168:0x032a, B:100:0x01e0, B:102:0x01e4, B:103:0x01f3, B:93:0x01c4, B:78:0x016d, B:80:0x017f, B:84:0x0187, B:88:0x019c, B:85:0x0190, B:87:0x019a, B:89:0x01a2, B:90:0x01b0, B:249:0x054f, B:251:0x0576, B:253:0x0584), top: B:263:0x0007 }] */
    /* JADX WARN: Removed duplicated region for block: B:109:0x0240  */
    /* JADX WARN: Removed duplicated region for block: B:36:0x00ae  */
    /* JADX WARN: Removed duplicated region for block: B:66:0x0147  */
    /* JADX WARN: Removed duplicated region for block: B:97:0x01d7 A[Catch: all -> 0x05a0, TryCatch #0 {all -> 0x05a0, all -> 0x0597, blocks: (B:3:0x0007, B:5:0x001a, B:7:0x002a, B:10:0x0033, B:12:0x003d, B:18:0x004e, B:20:0x0052, B:22:0x0056, B:24:0x005a, B:26:0x0060, B:28:0x0068, B:30:0x0080, B:32:0x00a0, B:34:0x00a6, B:37:0x00b0, B:38:0x00bb, B:40:0x00c1, B:42:0x00d3, B:43:0x00e5, B:45:0x00eb, B:47:0x00f6, B:48:0x00fa, B:50:0x0100, B:52:0x0108, B:54:0x010e, B:55:0x0114, B:57:0x0125, B:59:0x012c, B:62:0x013c, B:64:0x0140, B:67:0x0148, B:69:0x0156, B:72:0x015f, B:79:0x0171, B:94:0x01d1, B:95:0x01d3, B:97:0x01d7, B:104:0x01f6, B:105:0x021c, B:107:0x0234, B:110:0x0242, B:112:0x0255, B:114:0x025d, B:115:0x0274, B:117:0x027d, B:119:0x0289, B:122:0x0292, B:125:0x029a, B:126:0x029e, B:128:0x02a4, B:129:0x02a8, B:130:0x02ac, B:132:0x02b2, B:133:0x02b6, B:136:0x02c7, B:139:0x02ce, B:143:0x02d8, B:146:0x02ee, B:153:0x0305, B:155:0x0308, B:148:0x02f1, B:149:0x02f8, B:151:0x02fe, B:159:0x0317, B:162:0x031e, B:173:0x0338, B:174:0x033a, B:176:0x033e, B:178:0x0393, B:180:0x0398, B:188:0x03f0, B:190:0x03f4, B:192:0x0408, B:193:0x040a, B:195:0x0412, B:196:0x0414, B:198:0x0418, B:199:0x041a, B:201:0x041e, B:203:0x0424, B:204:0x0426, B:206:0x042e, B:207:0x0432, B:209:0x044b, B:210:0x0453, B:212:0x046c, B:213:0x0473, B:215:0x0477, B:217:0x047d, B:219:0x0481, B:220:0x04b2, B:222:0x04b8, B:235:0x04f7, B:237:0x050b, B:238:0x0513, B:240:0x0519, B:242:0x052a, B:245:0x053b, B:248:0x0542, B:254:0x0593, B:256:0x0598, B:257:0x059b, B:223:0x04c2, B:224:0x04ca, B:226:0x04d9, B:228:0x04df, B:229:0x04e1, B:231:0x04e7, B:232:0x04e9, B:234:0x04f1, B:182:0x039e, B:184:0x03a2, B:186:0x03b5, B:187:0x03b9, B:168:0x032a, B:100:0x01e0, B:102:0x01e4, B:103:0x01f3, B:93:0x01c4, B:78:0x016d, B:80:0x017f, B:84:0x0187, B:88:0x019c, B:85:0x0190, B:87:0x019a, B:89:0x01a2, B:90:0x01b0, B:249:0x054f, B:251:0x0576, B:253:0x0584), top: B:263:0x0007 }] */
    /* JADX WARN: Removed duplicated region for block: B:99:0x01df  */
    /* JADX WARN: Type inference failed for: r1v28, types: [T, X.0Iy] */
    /* JADX WARN: Type inference failed for: r7v0, types: [T, X.0Iy] */
    /* JADX WARN: Type inference failed for: r8v11, types: [java.util.AbstractCollection, java.util.ArrayList] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A09(com.facebook.exoplayer.monitor.VpsEventCallback r38, X.C0AO r39, X.C0AK r40, boolean r41) {
        /*
            Method dump skipped, instructions count: 1445
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0AK.A09(com.facebook.exoplayer.monitor.VpsEventCallback, X.0AO, X.0AK, boolean):void");
    }

    public static final void A0A(C0AK c0ak, C0AL c0al, Integer num) {
        HeroPlayerSetting heroPlayerSetting;
        boolean z;
        C016507j c016507j;
        C0AO c0ao;
        Integer num2;
        C016507j c016507j2;
        C0AO c0ao2;
        Tracer.A01("UnifiedPrefetchManager.queueTask");
        try {
            boolean z2 = c0ak.A0G;
            if (z2 && (c016507j2 = c0ak.A07) != null && (c0ao2 = c0al.A03) != null) {
                c016507j2.A00.A0L.A2M(new C02810Cd(c0ao2, c0ak.A02.A03()));
            }
            if (num != C1VU.A00) {
                heroPlayerSetting = c0ak.A08;
                z = false;
                if (heroPlayerSetting.gen.update_queue_behavior_check_for_prefetch_task_enqueue) {
                    if (num != C1VU.A01 && num != C1VU.A0X && num != C1VU.A0Z) {
                        num2 = C1VU.A0a;
                        if (num == num2) {
                        }
                    }
                    z = true;
                } else {
                    if (num != C1VU.A01) {
                        num2 = C1VU.A0X;
                        if (num == num2) {
                        }
                    }
                    z = true;
                }
            } else {
                heroPlayerSetting = c0ak.A08;
                z = heroPlayerSetting.prefetchTaskQueuePutInFront;
            }
            if (heroPlayerSetting.gen.rethrow_io_exception_from_prefetch_task) {
                c0al.A00 = true;
            }
            C0AM c0am = c0ak.A02;
            C0AM.A02(new C02640Bm(c0al, 1), c0am, z);
            if (z2 && (c016507j = c0ak.A07) != null && (c0ao = c0al.A03) != null) {
                c0am.A03();
                c016507j.A00.A0L.A2M(new C02800Cc(c0ao));
            }
        } finally {
            Tracer.A00();
        }
    }

    public static final boolean A0B(C0AK c0ak) {
        C07T c07t = c0ak.A05;
        if (c07t != null) {
            return c07t.A02();
        }
        return false;
    }

    public static final boolean A0C(C0AK c0ak, AbstractC04250Hz abstractC04250Hz, String str) {
        List listA0J;
        HeroPlayerSetting heroPlayerSetting = c0ak.A08;
        String str2 = heroPlayerSetting.prefetchSubOriginBlockList;
        if (str2 != null) {
            List<String> listA00 = new C12750hO(";").A00(str2, 0);
            if (listA00.isEmpty()) {
                listA0J = C12890hc.A00;
                List listA06 = A06(listA0J);
                if (str != null) {
                    return false;
                }
            } else {
                ListIterator listIteratorA0w = AnonymousClass001.A0w(listA00);
                while (listIteratorA0w.hasPrevious()) {
                    if (AnonymousClass002.A0M(listIteratorA0w) != 0) {
                        listA0J = AbstractC11420ej.A0J(listA00, listIteratorA0w);
                        break;
                    }
                }
                listA0J = C12890hc.A00;
                List listA062 = A06(listA0J);
                if (str != null && listA062.contains(str)) {
                    return false;
                }
            }
        }
        if (!A0B(c0ak) && heroPlayerSetting.avoidSecondPhaseOnCell) {
            return false;
        }
        if (!heroPlayerSetting.enableSecondPhasePrefetchWebm) {
            String strA06 = abstractC04250Hz.A06();
            C12060fs.A0L(strA06);
            if (AbstractC11310eY.A0C(strA06, "webm", false)) {
                return false;
            }
        }
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x0029  */
    /* JADX WARN: Removed duplicated region for block: B:6:0x000f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final boolean A0D(X.C0AK r8, boolean r9) {
        /*
            com.facebook.video.heroplayer.setting.HeroPlayerSetting r4 = r8.A08
            boolean r0 = r4.disableSecondPhasePrefetchPerVideo
            r7 = 0
            r2 = 1
            java.lang.Boolean r5 = java.lang.Boolean.valueOf(r2)
            if (r0 == 0) goto Lf
            r6 = 1
            if (r9 != 0) goto L10
        Lf:
            r6 = 0
        L10:
            X.0Hv r1 = r8.A06
            if (r1 == 0) goto L29
            X.08x r1 = (X.C019908x) r1
            r0 = 12
            int r0 = X.C019908x.A00(r1, r0)
            if (r0 != r2) goto L29
            X.07T r0 = r8.A05
            if (r0 == 0) goto L29
            boolean r0 = r0.A02()
            r3 = 1
            if (r0 == 0) goto L2a
        L29:
            r3 = 0
        L2a:
            X.05N r0 = r4.gen
            boolean r2 = r0.disable_second_phase_prefetch
            boolean r1 = r4.enableSecondPhasePrefetch
            boolean r0 = r0.disable_followup_prefetch_for_dcu
            if (r0 == 0) goto L3b
            r0 = 0
            boolean r0 = r5.equals(r0)
            if (r0 != 0) goto L4e
        L3b:
            boolean r0 = A0B(r8)
            if (r0 != 0) goto L5e
            r0 = 0
            boolean r0 = r5.equals(r0)
            if (r0 == 0) goto L5e
            X.05N r0 = r4.gen
            boolean r0 = r0.disable_followup_prefetch_for_dcu_cell_only
            if (r0 == 0) goto L5e
        L4e:
            r0 = 1
        L4f:
            if (r1 == 0) goto L5c
            if (r3 != 0) goto L5c
            if (r2 != 0) goto L5c
            if (r6 != 0) goto L5c
            if (r0 != 0) goto L5c
        L59:
            r0 = r7 ^ 1
            return r0
        L5c:
            r7 = 1
            goto L59
        L5e:
            r0 = 0
            goto L4f
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0AK.A0D(X.0AK, boolean):boolean");
    }

    public final void A0E(C0CC c0cc, C0CC c0cc2, C0BC c0bc, VpsEventCallback vpsEventCallback, C0BZ c0bz, C0AO c0ao, AbstractC04250Hz abstractC04250Hz, Integer num, Integer num2, String str, AtomicReference atomicReference, AtomicReference atomicReference2, int i, int i2, int i3, long j, long j2, boolean z, boolean z2, boolean z3, boolean z4) {
        C0HY c0hyA03;
        int i4;
        C0SU c0su;
        boolean z5;
        String str2;
        int i5;
        Tracer.A01("UnifiedPrefetchManager.scheduleVodInitAndFirstSegmentToPrefetch");
        try {
            C019708v c019708v = c0ao.A0F;
            String str3 = c019708v.A0F;
            String str4 = c019708v.A0G;
            String str5 = c019708v.A0H;
            String str6 = c019708v.A0Q;
            if (str6 != null) {
                boolean z6 = c019708v.A0a;
                boolean z7 = c019708v.A0b;
                Integer num3 = c0ao.A0K;
                boolean z8 = c0ao.A0U;
                long j3 = c0ao.A09;
                long j4 = c0ao.A07;
                String str7 = c0ao.A0d;
                String str8 = c0ao.A0c;
                boolean z9 = c0ao.A0g;
                boolean z10 = c0ao.A0f;
                boolean z11 = c0ao.A0Q;
                boolean z12 = c0ao.A0e;
                String str9 = c019708v.A0D;
                HeroPlayerSetting heroPlayerSetting = this.A08;
                C08Z c08z = heroPlayerSetting.gen.use_original_prefetch_content_type ? c019708v.A09 : C08Z.GENERAL;
                long j5 = i;
                if (j3 >= j5) {
                    j3 = -1;
                }
                String str10 = abstractC04250Hz != null ? abstractC04250Hz.A04.A0Y : null;
                if (str10 == null) {
                    str10 = "";
                }
                AbstractC03240Dw.A02("UnifiedPrefetchManager", "video: %s representation id: %s, width: %d from origin %s and suborigin %s and source(tag) %s is being prefetched", str6, str10, Integer.valueOf(abstractC04250Hz != null ? abstractC04250Hz.A04.A0Q : 0), str3, str4, str7);
                ArrayList arrayListA0t = AnonymousClass000.A0t();
                if (abstractC04250Hz != null) {
                    c0hyA03 = abstractC04250Hz.A03();
                    C0HV c0hv = abstractC04250Hz.A05;
                    if (c0hv != null) {
                        if (c0hyA03 != null) {
                            arrayListA0t.add(AnonymousClass002.A0a(C0HV.A00(c0hv, abstractC04250Hz), (int) c0hv.A01));
                            long jA7G = c0hyA03.A7G();
                            long jA9U = (c0hyA03.A9U(j5) + jA7G) - 1;
                            if (jA9U == -1) {
                                jA9U = jA7G;
                            }
                            if (jA7G <= jA9U) {
                                int i6 = i3;
                                while (true) {
                                    C0HV c0hvA9X = c0hyA03.A9X(jA7G);
                                    int i7 = (int) c0hvA9X.A01;
                                    long jA6p = c0hyA03.A6p(jA7G, -9223372036854775807L);
                                    if (i7 < 0) {
                                        i7 = (int) (((jA6p / 1000000.0f) * abstractC04250Hz.A04.A05) / 8.0f);
                                    }
                                    if (jA6p <= heroPlayerSetting.maxDurationUsForFullSegmentPrefetch) {
                                        i5 = -1;
                                    } else {
                                        i5 = i3;
                                        if (i6 < i7) {
                                            i5 = i6;
                                        }
                                    }
                                    arrayListA0t.add(AnonymousClass002.A0a(C0HV.A00(c0hvA9X, abstractC04250Hz), i5));
                                    i6 -= i7;
                                    if (i6 < 0 || jA7G == jA9U) {
                                        break;
                                    } else {
                                        jA7G++;
                                    }
                                }
                            }
                        } else {
                            arrayListA0t.add(AnonymousClass002.A0a(C0HV.A00(c0hv, abstractC04250Hz), i3));
                        }
                    }
                } else {
                    c0hyA03 = null;
                }
                Iterator it = arrayListA0t.iterator();
                while (it.hasNext()) {
                    Pair pair = (Pair) it.next();
                    Integer num4 = (Integer) pair.second;
                    AbstractC03240Dw.A02("UnifiedPrefetchManager", "video prefetch: %s url: %s %d", str6, pair.first, num4);
                    C019708v c019708v2 = new C019708v((Uri) pair.first, c08z, C02H.DASH_VOD, str6, str9, str3, str4, str5, num.intValue() != 0 ? "VIDEO_ONLY" : "AUDIO_VIDEO", C13880jg.A00, i, z6, z7);
                    String strA05 = abstractC04250Hz != null ? abstractC04250Hz.A05() : null;
                    C12060fs.A0O(num4);
                    int iIntValue = num4.intValue();
                    if (abstractC04250Hz != null) {
                        c0su = abstractC04250Hz.A04;
                        i4 = c0su.A05;
                    } else {
                        i4 = 0;
                        c0su = null;
                    }
                    String strA0e = AnonymousClass001.A0e(c0su);
                    if (strA0e == null) {
                        strA0e = "";
                    }
                    C0AO c0ao2 = new C0AO(C03T.PREFETCH, new C010304s(), c019708v2, num3, num2, strA05, strA0e, str7, str8, iIntValue, i2, i4, i, j2, j3, j4, z8, z9, z10, z11, z12);
                    c0ao2.A0A = c0bc;
                    c0ao2.A0L = str;
                    c0ao2.A0V = c0ao.A0V;
                    if (i2 == 2) {
                        z5 = atomicReference2 != null;
                    } else {
                        if (atomicReference != null) {
                        }
                    }
                    C0AS c0as = (A0D(this, z11) && c0hyA03 == null && z5 && !z9) ? new C0AS(c0cc, c0cc2, vpsEventCallback, c0bz, c0ao2, this, abstractC04250Hz, atomicReference2, atomicReference, i2, i3, j, z, z2, z3) : null;
                    if (abstractC04250Hz == null || (str2 = abstractC04250Hz.A04.A0Y) == null) {
                        str2 = "";
                    }
                    boolean zA1O = AnonymousClass002.A1O(i2, 2);
                    Integer num5 = c0ao2.A0K;
                    C12060fs.A0K(num5);
                    C0AQ c0aqAA3 = AA3(num5);
                    AtomicReference atomicReference3 = atomicReference;
                    if (i2 == 2) {
                        atomicReference3 = atomicReference2;
                    }
                    AIl(c0cc, c0cc2, c0aqAA3, vpsEventCallback, c0bz, c0ao2, c0as, null, A04(vpsEventCallback, c0ao2, this), abstractC04250Hz, str6, str2, atomicReference3, j, zA1O, z, z2, z3, z4);
                }
            }
        } finally {
            Tracer.A00();
        }
    }

    @Override // X.C07W
    public final C0AQ AA3(Integer num) {
        C12060fs.A0P(num, 0);
        switch (num.intValue()) {
            case 3:
                return C0AQ.A05;
            case 4:
            case 5:
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
            case 7:
                break;
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
            case 9:
                if (this.A08.gen.enable_critical_priority_for_h3_p0) {
                    return C0AQ.A03;
                }
                break;
            default:
                return C0AQ.A04;
        }
        return C0AQ.A07;
    }

    @Override // X.C07W
    public final void AIl(C0CC c0cc, C0CC c0cc2, C0AQ c0aq, VpsEventCallback vpsEventCallback, C0BZ c0bz, C0AO c0ao, C0AS c0as, AbstractC017107p abstractC017107p, C04470Iy c04470Iy, AbstractC04250Hz abstractC04250Hz, String str, String str2, AtomicReference atomicReference, long j, boolean z, boolean z2, boolean z3, boolean z4, boolean z5) {
        C12060fs.A0P(c0aq, 8);
        Tracer.A01("UnifiedPrefetchManager.prefetchVodGivenPrefetchRequest");
        try {
            C019708v c019708v = c0ao.A0F;
            AnonymousClass043.A00("HeroPlayer.prefetchVod", c019708v != null ? c019708v.A0Q : null);
            try {
                C019708v c019708v2 = c0ao.A0F;
                C02H c02h = c019708v2 != null ? c019708v2.A0A : null;
                C02H c02h2 = C02H.PROGRESSIVE;
                if (c02h == c02h2) {
                    String str3 = c0ao.A0d;
                    C12060fs.A0K(str3);
                    if (this.A08.gen.enable_dcc_prefetch_tag_blocklist) {
                        List<String> list = this.A0B;
                        if (!list.contains("<ALL>") && str3.length() > 0) {
                            list.contains(str3);
                        }
                    }
                }
                String str4 = str == null ? "" : str;
                C12890hc c12890hc = C12890hc.A00;
                C019708v c019708v3 = c0ao.A0F;
                if (c019708v3 != null && c019708v3.A0A == c02h2 && c0ao.A02 == 0) {
                    boolean zA0B = A0B(this);
                    HeroPlayerSetting heroPlayerSetting = this.A08;
                    c0ao.A02 = zA0B ? heroPlayerSetting.progressivePrefetchBytesWifi : heroPlayerSetting.progressivePrefetchBytesCell;
                }
                HeroPlayerSetting heroPlayerSetting2 = this.A08;
                C02460At c02460At = new C02460At(c0cc, c0cc2, c0aq, vpsEventCallback, c0bz, this.A04, c0ao, c0as, heroPlayerSetting2, this.A09, abstractC017107p, c04470Iy, abstractC04250Hz, str4, str2, c12890hc, atomicReference, j, z, z2, z3, z4, z5);
                C019708v c019708v4 = c0ao.A0F;
                AbstractC03240Dw.A02("UnifiedPrefetchManager", "video: %s queuing prefetch task, from origin %s subOrigin %s with tag %s and module %s", str, c019708v4.A0F, c019708v4.A0G, c0ao.A0d, c0ao.A0c);
                if (heroPlayerSetting2.abrSetting.enableDelayedPrefetchQualitySelection) {
                    try {
                        c02460At.A43();
                        c02460At.ADk();
                    } catch (Exception e) {
                        throw e;
                    }
                } else {
                    Integer num = c0ao.A0K;
                    C12060fs.A0K(num);
                    A0A(this, c02460At, num);
                }
            } finally {
                Systrace.A01(1L);
            }
        } finally {
            Tracer.A00();
        }
    }
}
