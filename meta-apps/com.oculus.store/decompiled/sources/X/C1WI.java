package X;

import java.util.HashSet;
import java.util.Set;

/* renamed from: X.1WI, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1WI extends AbstractRunnableC27641Vc {
    public static final String __redex_internal_original_name = "DeviceConfigClient$ParamsFetcher";
    public Set<String> A00;
    public boolean A01;
    public final Object A02;
    public final /* synthetic */ C1WJ A03;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C1WI(C1WJ c1wj) {
        super(c1wj.A04);
        this.A03 = c1wj;
        this.A02 = new Object();
        this.A00 = new HashSet();
        this.A01 = false;
    }

    /* JADX WARN: Removed duplicated region for block: B:120:0x02eb A[Catch: all -> 0x02f9, TryCatch #10 {all -> 0x02f9, blocks: (B:84:0x021b, B:86:0x0221, B:89:0x0228, B:91:0x024d, B:92:0x0255, B:94:0x025f, B:96:0x0265, B:97:0x026a, B:99:0x0275, B:119:0x02e5, B:104:0x0287, B:105:0x028b, B:112:0x029a, B:113:0x02a4, B:118:0x02d0, B:114:0x02b0, B:115:0x02bc, B:117:0x02c6, B:120:0x02eb), top: B:237:0x021b, outer: #2, inners: #1, #12 }] */
    /* JADX WARN: Removed duplicated region for block: B:144:0x033c A[Catch: all -> 0x0591, TryCatch #8 {all -> 0x0591, blocks: (B:3:0x0005, B:4:0x0009, B:7:0x001d, B:10:0x0025, B:13:0x0047, B:14:0x0056, B:16:0x005c, B:18:0x0068, B:20:0x006e, B:21:0x0072, B:23:0x0078, B:25:0x0091, B:27:0x0097, B:28:0x009f, B:65:0x0187, B:29:0x00a4, B:30:0x00b2, B:32:0x00b8, B:34:0x00c4, B:37:0x00d5, B:39:0x00e3, B:40:0x00ed, B:41:0x00f1, B:43:0x00f7, B:45:0x0107, B:53:0x0115, B:55:0x0135, B:61:0x0176, B:63:0x017c, B:64:0x0182, B:60:0x0168, B:57:0x0143, B:58:0x014a, B:59:0x0159, B:36:0x00cc, B:66:0x018d, B:68:0x0193, B:69:0x0198, B:71:0x019e, B:72:0x01a4, B:74:0x01aa, B:75:0x01b7, B:76:0x01c8, B:78:0x01cf, B:79:0x01eb, B:141:0x0325, B:142:0x0336, B:144:0x033c, B:146:0x0356, B:147:0x0359, B:149:0x0369, B:150:0x0371, B:151:0x0375, B:152:0x0378, B:158:0x0382, B:162:0x0411, B:161:0x03ee, B:159:0x03a6, B:160:0x03ca, B:163:0x0435, B:165:0x0454, B:166:0x0475, B:168:0x047f, B:170:0x0485, B:174:0x04c4, B:171:0x0499, B:175:0x04da, B:123:0x02f5, B:135:0x0310, B:134:0x030d, B:137:0x0312, B:140:0x0322, B:139:0x031b, B:176:0x04df, B:178:0x0501, B:179:0x0506, B:182:0x0527, B:181:0x0520, B:183:0x0530, B:186:0x0538, B:188:0x0542, B:194:0x0552, B:195:0x0557, B:196:0x055d, B:202:0x056c, B:212:0x0590, B:207:0x057b), top: B:234:0x0005, inners: #4, #11, #13 }] */
    /* JADX WARN: Removed duplicated region for block: B:168:0x047f A[Catch: all -> 0x0591, TryCatch #8 {all -> 0x0591, blocks: (B:3:0x0005, B:4:0x0009, B:7:0x001d, B:10:0x0025, B:13:0x0047, B:14:0x0056, B:16:0x005c, B:18:0x0068, B:20:0x006e, B:21:0x0072, B:23:0x0078, B:25:0x0091, B:27:0x0097, B:28:0x009f, B:65:0x0187, B:29:0x00a4, B:30:0x00b2, B:32:0x00b8, B:34:0x00c4, B:37:0x00d5, B:39:0x00e3, B:40:0x00ed, B:41:0x00f1, B:43:0x00f7, B:45:0x0107, B:53:0x0115, B:55:0x0135, B:61:0x0176, B:63:0x017c, B:64:0x0182, B:60:0x0168, B:57:0x0143, B:58:0x014a, B:59:0x0159, B:36:0x00cc, B:66:0x018d, B:68:0x0193, B:69:0x0198, B:71:0x019e, B:72:0x01a4, B:74:0x01aa, B:75:0x01b7, B:76:0x01c8, B:78:0x01cf, B:79:0x01eb, B:141:0x0325, B:142:0x0336, B:144:0x033c, B:146:0x0356, B:147:0x0359, B:149:0x0369, B:150:0x0371, B:151:0x0375, B:152:0x0378, B:158:0x0382, B:162:0x0411, B:161:0x03ee, B:159:0x03a6, B:160:0x03ca, B:163:0x0435, B:165:0x0454, B:166:0x0475, B:168:0x047f, B:170:0x0485, B:174:0x04c4, B:171:0x0499, B:175:0x04da, B:123:0x02f5, B:135:0x0310, B:134:0x030d, B:137:0x0312, B:140:0x0322, B:139:0x031b, B:176:0x04df, B:178:0x0501, B:179:0x0506, B:182:0x0527, B:181:0x0520, B:183:0x0530, B:186:0x0538, B:188:0x0542, B:194:0x0552, B:195:0x0557, B:196:0x055d, B:202:0x056c, B:212:0x0590, B:207:0x057b), top: B:234:0x0005, inners: #4, #11, #13 }] */
    /* JADX WARN: Removed duplicated region for block: B:206:0x0579  */
    /* JADX WARN: Removed duplicated region for block: B:260:0x04c3 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:262:0x01c8 A[SYNTHETIC] */
    @Override // X.AbstractRunnableC27641Vc
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A00() {
        /*
            Method dump skipped, instructions count: 1458
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1WI.A00():void");
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Set<Ljava/lang/String;>;LX/1WH;)V */
    /* JADX WARN: Removed duplicated region for block: B:11:0x0027  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A01(X.C1WH r7, java.util.Set r8) {
        /*
            r6 = this;
            X.1WJ r5 = r6.A03
            java.lang.String r0 = r7.mFetchDelayParam
            long r1 = r5.A09(r0)
            X.1WH r0 = X.C1WH.A00
            if (r7 != r0) goto L17
            r3 = 1000(0x3e8, double:4.94E-321)
            java.util.concurrent.ThreadLocalRandom r0 = java.util.concurrent.ThreadLocalRandom.current()
            long r3 = r0.nextLong(r3)
            long r1 = r1 + r3
        L17:
            java.lang.Object r4 = r6.A02
            monitor-enter(r4)
            java.util.Set<java.lang.String> r0 = r6.A00     // Catch: java.lang.Throwable -> L36
            boolean r0 = r0.isEmpty()     // Catch: java.lang.Throwable -> L36
            if (r0 == 0) goto L27
            boolean r0 = r6.A01     // Catch: java.lang.Throwable -> L36
            r3 = 0
            if (r0 == 0) goto L28
        L27:
            r3 = 1
        L28:
            java.util.Set<java.lang.String> r0 = r6.A00     // Catch: java.lang.Throwable -> L36
            r0.addAll(r8)     // Catch: java.lang.Throwable -> L36
            monitor-exit(r4)     // Catch: java.lang.Throwable -> L36
            if (r3 != 0) goto L35
            X.1WC r0 = r5.A07
            r0.A00(r6, r1)
        L35:
            return
        L36:
            r0 = move-exception
            monitor-exit(r4)     // Catch: java.lang.Throwable -> L36
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1WI.A01(X.1WH, java.util.Set):void");
    }
}
