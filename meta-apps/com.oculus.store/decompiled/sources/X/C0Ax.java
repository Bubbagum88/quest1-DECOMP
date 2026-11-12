package X;

import android.net.Uri;
import com.facebook.debug.tracer.Tracer;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.Map;
import java.util.NavigableSet;
import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.0Ax, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Ax implements C0D7 {
    public long A00;
    public long A01;
    public long A02;
    public C0CM A03;
    public C0CR A04;
    public C0BZ A05;
    public C0IX A06;
    public C0BI A07;
    public C0BG A08;
    public boolean A09;
    public long A0A;
    public long A0B;
    public long A0C;
    public boolean A0D;
    public boolean A0E;
    public final int A0F;
    public final long A0G;
    public final long A0H;
    public final C0D6 A0I;
    public final C02510Az A0J;
    public final AnonymousClass096 A0K;
    public final C0BK A0L;
    public final HeroPlayerSetting A0M;
    public final boolean A0N;
    public final boolean A0O;
    public final boolean A0P;
    public final C0DX A0Q;
    public final C015707b A0R;
    public final AtomicBoolean A0S;
    public final boolean A0T;

    public C0Ax(C0D6 c0d6, C0BZ c0bz, C02510Az c02510Az, AnonymousClass096 anonymousClass096, C0BK c0bk, C015707b c015707b, HeroPlayerSetting heroPlayerSetting, AtomicBoolean atomicBoolean, int i, long j, long j2, boolean z, boolean z2, boolean z3, boolean z4) {
        this.A0L = c0bk;
        this.A0J = c02510Az;
        this.A0I = c0d6;
        this.A0R = c015707b;
        this.A0F = i;
        this.A0G = j;
        this.A0T = z2;
        this.A0P = z3;
        this.A0M = heroPlayerSetting;
        this.A0S = atomicBoolean;
        this.A0K = anonymousClass096;
        this.A0N = z4;
        this.A0H = j2;
        this.A0Q = heroPlayerSetting.gen.enable_hero_file_data_source ? new C05980Ow(false) : new C05990Ox(false);
        this.A01 = -1L;
        this.A0O = z;
        this.A05 = c0bz;
        this.A02 = 0L;
        this.A00 = 0L;
        this.A0D = false;
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x003a A[PHI: r0 r15
  0x003a: PHI (r0v3 long) = (r0v2 long), (r0v7 long), (r0v7 long) binds: [B:8:0x0017, B:15:0x0032, B:17:0x0038] A[DONT_GENERATE, DONT_INLINE]
  0x003a: PHI (r15v1 long) = (r15v0 long), (r15v3 long), (r15v3 long) binds: [B:8:0x0017, B:15:0x0032, B:17:0x0038] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final X.C0CP A00() {
        /*
            r19 = this;
            r6 = r19
            X.0BI r5 = r6.A07
            if (r5 == 0) goto L62
            long r15 = r5.A02
            long r0 = r5.A01
            r3 = -1
            int r2 = (r0 > r3 ? 1 : (r0 == r3 ? 0 : -1))
            if (r2 != 0) goto L15
            r0 = 9223372036854775807(0x7fffffffffffffff, double:NaN)
        L15:
            X.0IX r4 = r6.A06
            if (r4 == 0) goto L3a
            com.facebook.video.heroplayer.setting.HeroPlayerSetting r2 = r6.A0M
            boolean r2 = r2.checkCachedLockedCacheSpan
            if (r2 == 0) goto L30
            boolean r2 = r4.A07
            if (r2 == 0) goto L30
            long r2 = r4.A04
            long r15 = r15 - r2
            long r2 = r4.A03
            long r2 = r2 - r15
            double r6 = (double) r2
            double r2 = (double) r0
            double r2 = java.lang.Math.min(r6, r2)
            long r0 = (long) r2
        L30:
            java.io.File r2 = r4.A05
            if (r2 == 0) goto L3a
            android.net.Uri r6 = android.net.Uri.fromFile(r2)
            if (r6 != 0) goto L3c
        L3a:
            android.net.Uri r6 = android.net.Uri.EMPTY
        L3c:
            r10 = 0
            java.util.Map r9 = java.util.Collections.EMPTY_MAP
            if (r6 != 0) goto L43
            android.net.Uri r6 = android.net.Uri.EMPTY
        L43:
            long r13 = r5.A00
            long r13 = r13 - r15
            r3 = 0
            int r2 = (r0 > r3 ? 1 : (r0 == r3 ? 0 : -1))
            if (r2 > 0) goto L4e
            r0 = -1
        L4e:
            java.lang.String r8 = r5.A06
            int r12 = r5.A03
            X.0Av r7 = r5.A05
            java.lang.String r2 = "The uri must be set."
            X.C0PR.A02(r6, r2)
            r11 = 1
            X.0CP r5 = new X.0CP
            r17 = r0
            r5.<init>(r6, r7, r8, r9, r10, r11, r12, r13, r15, r17)
            return r5
        L62:
            java.lang.String r1 = "Required value was null."
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0Ax.A00():X.0CP");
    }

    private final C0IX A01(C0BE c0be) {
        NavigableSet<C0IX> navigableSetA60;
        C0BI c0bi = this.A07;
        if (c0bi != null && (navigableSetA60 = c0be.A60(c0bi.A06)) != null) {
            Iterator<C0IX> it = navigableSetA60.iterator();
            C12060fs.A0L(it);
            while (it.hasNext()) {
                C0IX next = it.next();
                if (c0bi.A02 < next.A04) {
                    return next;
                }
            }
        }
        return null;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:38:0x0072 A[Catch: all -> 0x00c2, TryCatch #1 {all -> 0x00c2, blocks: (B:3:0x0006, B:5:0x000a, B:6:0x000d, B:8:0x0012, B:10:0x0016, B:12:0x001a, B:18:0x002a, B:13:0x001d, B:15:0x0023, B:35:0x006c, B:32:0x0066, B:33:0x0068, B:34:0x0069, B:36:0x006e, B:38:0x0072, B:40:0x0076, B:42:0x0090, B:43:0x0092, B:47:0x00a1, B:49:0x00a8, B:19:0x0032, B:21:0x0039, B:22:0x003d, B:24:0x0042, B:29:0x0060, B:26:0x004e, B:28:0x0056, B:30:0x0064), top: B:69:0x0006, outer: #0, inners: #3, #4 }] */
    /* JADX WARN: Removed duplicated region for block: B:42:0x0090 A[Catch: all -> 0x00c2, TryCatch #1 {all -> 0x00c2, blocks: (B:3:0x0006, B:5:0x000a, B:6:0x000d, B:8:0x0012, B:10:0x0016, B:12:0x001a, B:18:0x002a, B:13:0x001d, B:15:0x0023, B:35:0x006c, B:32:0x0066, B:33:0x0068, B:34:0x0069, B:36:0x006e, B:38:0x0072, B:40:0x0076, B:42:0x0090, B:43:0x0092, B:47:0x00a1, B:49:0x00a8, B:19:0x0032, B:21:0x0039, B:22:0x003d, B:24:0x0042, B:29:0x0060, B:26:0x004e, B:28:0x0056, B:30:0x0064), top: B:69:0x0006, outer: #0, inners: #3, #4 }] */
    /* JADX WARN: Removed duplicated region for block: B:45:0x009d  */
    /* JADX WARN: Removed duplicated region for block: B:46:0x009e  */
    /* JADX WARN: Removed duplicated region for block: B:52:0x00b5 A[Catch: all -> 0x00d1, DONT_GENERATE, TryCatch #0 {all -> 0x00d1, blocks: (B:50:0x00b1, B:52:0x00b5, B:54:0x00b9, B:55:0x00bc, B:59:0x00c3, B:61:0x00c7, B:63:0x00cb, B:64:0x00ce, B:65:0x00d0, B:3:0x0006, B:5:0x000a, B:6:0x000d, B:8:0x0012, B:10:0x0016, B:12:0x001a, B:18:0x002a, B:13:0x001d, B:15:0x0023, B:35:0x006c, B:32:0x0066, B:33:0x0068, B:34:0x0069, B:36:0x006e, B:38:0x0072, B:40:0x0076, B:42:0x0090, B:43:0x0092, B:47:0x00a1, B:49:0x00a8, B:19:0x0032, B:21:0x0039), top: B:69:0x0006, inners: #1 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void A02() {
        /*
            r8 = this;
            java.lang.String r0 = "FbHttpCacheDataSource.closeCurrentStream"
            com.facebook.debug.tracer.Tracer.A01(r0)
            r3 = 0
            X.0IX r0 = r8.A06     // Catch: java.lang.Throwable -> Lc2
            if (r0 != 0) goto L32
            r8.hashCode()     // Catch: java.lang.Throwable -> Lc2
        Ld:
            X.0CR r4 = r8.A04     // Catch: java.lang.Throwable -> Lc2
            r2 = 1
            if (r4 == 0) goto L6e
            X.0BZ r1 = r8.A05     // Catch: java.lang.Throwable -> Lc2
            if (r1 == 0) goto L1d
            boolean r0 = r8.A0D     // Catch: java.lang.Throwable -> Lc2
            if (r0 == 0) goto L2a
            r1.AHi()     // Catch: java.lang.Throwable -> Lc2
        L1d:
            com.facebook.video.heroplayer.setting.HeroPlayerSetting r0 = r8.A0M     // Catch: java.lang.Throwable -> Lc2
            boolean r0 = r0.enableCacheDataSourceCleanClose     // Catch: java.lang.Throwable -> Lc2
            if (r0 == 0) goto L69
            java.lang.String r4 = "DataSource Close has been interrupted by loadable.cancel: %s"
            X.0CR r0 = r8.A04     // Catch: java.lang.Throwable -> Lc2
            if (r0 == 0) goto L6e
            goto L3d
        L2a:
            X.0CP r0 = r8.A00()     // Catch: java.lang.Throwable -> Lc2
            r1.AHj(r8, r0, r2)     // Catch: java.lang.Throwable -> Lc2
            goto L1d
        L32:
            r8.hashCode()     // Catch: java.lang.Throwable -> Lc2
            java.io.File r0 = r0.A05     // Catch: java.lang.Throwable -> Lc2
            if (r0 == 0) goto Ld
            r0.getPath()     // Catch: java.lang.Throwable -> Lc2
            goto Ld
        L3d:
            r0.close()     // Catch: java.io.InterruptedIOException -> L41 X.C0MM -> L4d java.lang.Throwable -> L65
            goto L6c
        L41:
            r0 = move-exception
            java.lang.String r1 = "FbHttpCacheDataSource"
            java.lang.String r0 = r0.getMessage()     // Catch: java.lang.Throwable -> L65
            java.lang.Object[] r0 = new java.lang.Object[]{r0}     // Catch: java.lang.Throwable -> L65
            goto L60
        L4d:
            r2 = move-exception
            java.lang.Throwable r0 = r2.getCause()     // Catch: java.lang.Throwable -> L65
            boolean r0 = r0 instanceof java.io.InterruptedIOException     // Catch: java.lang.Throwable -> L65
            if (r0 == 0) goto L64
            java.lang.String r1 = "FbHttpCacheDataSource"
            java.lang.String r0 = r2.getMessage()     // Catch: java.lang.Throwable -> L65
            java.lang.Object[] r0 = new java.lang.Object[]{r0}     // Catch: java.lang.Throwable -> L65
        L60:
            X.AbstractC03240Dw.A02(r1, r4, r0)     // Catch: java.lang.Throwable -> L65
            goto L6c
        L64:
            throw r2     // Catch: java.lang.Throwable -> L65
        L65:
            r0 = move-exception
            r8.A04 = r3     // Catch: java.lang.Throwable -> Lc2
            throw r0     // Catch: java.lang.Throwable -> Lc2
        L69:
            r4.close()     // Catch: java.lang.Throwable -> Lc2
        L6c:
            r8.A04 = r3     // Catch: java.lang.Throwable -> Lc2
        L6e:
            X.0IX r2 = r8.A06     // Catch: java.lang.Throwable -> Lc2
            if (r2 == 0) goto Lb1
            boolean r0 = r2.A07     // Catch: java.lang.Throwable -> Lc2
            if (r0 != 0) goto Lb1
            java.lang.String r5 = "FbHttpCacheDataSource"
            java.lang.String r7 = "Cache data sink close stream. Type:%s, Offset:%d, FileSize:%d, Vid:%s, Key:%s"
            X.096 r6 = r8.A0K     // Catch: java.lang.Throwable -> Lc2
            long r0 = r2.A04     // Catch: java.lang.Throwable -> Lc2
            java.lang.Long r4 = java.lang.Long.valueOf(r0)     // Catch: java.lang.Throwable -> Lc2
            long r0 = r2.A03     // Catch: java.lang.Throwable -> Lc2
            java.lang.Long r2 = java.lang.Long.valueOf(r0)     // Catch: java.lang.Throwable -> Lc2
            X.0BK r0 = r8.A0L     // Catch: java.lang.Throwable -> Lc2
            java.lang.String r1 = r0.A07     // Catch: java.lang.Throwable -> Lc2
            X.0BI r0 = r8.A07     // Catch: java.lang.Throwable -> Lc2
            if (r0 == 0) goto L9e
            java.lang.String r0 = r0.A06     // Catch: java.lang.Throwable -> Lc2
        L92:
            java.lang.Object[] r0 = new java.lang.Object[]{r6, r4, r2, r1, r0}     // Catch: java.lang.Throwable -> Lc2
            X.AbstractC03240Dw.A02(r5, r7, r0)     // Catch: java.lang.Throwable -> Lc2
            X.0CM r0 = r8.A03     // Catch: java.lang.Throwable -> Lc2
            if (r0 == 0) goto Lb1
            goto La1
        L9e:
            java.lang.String r0 = "mDataSpecBuilder is null"
            goto L92
        La1:
            r0.close()     // Catch: X.C0DC -> La7 java.lang.Throwable -> Lc2
            r8.A03 = r3     // Catch: X.C0DC -> La7 java.lang.Throwable -> Lc2
            goto Lb1
        La7:
            r0 = move-exception
            java.lang.String r1 = "Failed to close cache data sink"
            java.lang.Object[] r0 = new java.lang.Object[]{r0}     // Catch: java.lang.Throwable -> Lc2
            X.C0I6.A01(r5, r1, r0)     // Catch: java.lang.Throwable -> Lc2
        Lb1:
            X.0IX r1 = r8.A06     // Catch: java.lang.Throwable -> Ld1
            if (r1 == 0) goto Lbc
            boolean r0 = r1.A07     // Catch: java.lang.Throwable -> Ld1
            if (r0 != 0) goto Lbc
            r8.A04(r1)     // Catch: java.lang.Throwable -> Ld1
        Lbc:
            r8.A06 = r3     // Catch: java.lang.Throwable -> Ld1
            com.facebook.debug.tracer.Tracer.A00()
            return
        Lc2:
            r2 = move-exception
            X.0IX r1 = r8.A06     // Catch: java.lang.Throwable -> Ld1
            if (r1 == 0) goto Lce
            boolean r0 = r1.A07     // Catch: java.lang.Throwable -> Ld1
            if (r0 != 0) goto Lce
            r8.A04(r1)     // Catch: java.lang.Throwable -> Ld1
        Lce:
            r8.A06 = r3     // Catch: java.lang.Throwable -> Ld1
            throw r2     // Catch: java.lang.Throwable -> Ld1
        Ld1:
            r0 = move-exception
            com.facebook.debug.tracer.Tracer.A00()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0Ax.A02():void");
    }

    /* JADX WARN: Removed duplicated region for block: B:7:0x001b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void A03() {
        /*
            Method dump skipped, instructions count: 232
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0Ax.A03():void");
    }

    private final void A04(C0IX c0ix) {
        C0IX c0ix2;
        C0B2 c0b2A03 = this.A0J.A03();
        if (c0b2A03 != null) {
            if (this.A0M.cache.enableCacheInstrumentation && (c0ix2 = this.A06) != null) {
                C0B0 c0b0 = C0B0.A05;
                if (c0b0 == null) {
                    c0b0 = new C0B0();
                    C0B0.A05 = c0b0;
                }
                Tracer.A01("CacheInstrumentationListener.onReleaseHoleSpan");
                try {
                    C02620Bk c02620Bk = c0b0.A00;
                    if (c02620Bk != null) {
                        synchronized (c02620Bk) {
                            c02620Bk.A01.remove(c0ix2);
                            c02620Bk.A00.remove(c0ix2);
                        }
                    }
                } finally {
                    Tracer.A00();
                }
            }
            c0b2A03.AK4(c0ix);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:110:0x018a A[Catch: all -> 0x07e7, TryCatch #4 {all -> 0x07e7, blocks: (B:3:0x0005, B:5:0x000b, B:8:0x0015, B:13:0x002b, B:15:0x0037, B:18:0x003d, B:20:0x0041, B:22:0x0047, B:26:0x0055, B:28:0x005f, B:30:0x0069, B:32:0x006f, B:34:0x0079, B:35:0x0082, B:37:0x0086, B:38:0x008f, B:39:0x0094, B:40:0x0097, B:42:0x009b, B:44:0x00a1, B:46:0x00a5, B:48:0x00a9, B:50:0x00af, B:52:0x00b5, B:59:0x00c7, B:60:0x00c9, B:62:0x00cd, B:64:0x00d3, B:66:0x00d7, B:83:0x0123, B:85:0x0129, B:87:0x012d, B:88:0x0135, B:89:0x0138, B:91:0x014c, B:93:0x0150, B:95:0x015f, B:98:0x016e, B:100:0x0172, B:102:0x0176, B:104:0x017a, B:106:0x0180, B:108:0x0186, B:110:0x018a, B:111:0x018c, B:112:0x0199, B:114:0x019d, B:122:0x01b9, B:124:0x01c3, B:69:0x00e4, B:71:0x00ea, B:94:0x0158, B:72:0x00ed, B:74:0x00f3, B:76:0x00f7, B:79:0x0104, B:81:0x0108, B:82:0x0111, B:78:0x00fb, B:55:0x00bd, B:57:0x00c1, B:58:0x00c4, B:97:0x0161, B:115:0x01a3, B:117:0x01ab, B:119:0x01b1, B:126:0x01c8, B:128:0x01cf, B:129:0x01d6, B:131:0x01da, B:133:0x01de, B:134:0x01e7, B:136:0x01ed, B:138:0x01f7, B:140:0x01fb, B:141:0x0202, B:154:0x0236, B:378:0x07e3, B:379:0x07e6, B:156:0x023b, B:158:0x023f, B:160:0x0252, B:163:0x0258, B:165:0x025c, B:166:0x026b, B:186:0x02c1, B:365:0x07b6, B:376:0x07da, B:143:0x0219, B:145:0x021d, B:147:0x0221, B:149:0x0231, B:153:0x0235, B:167:0x0270, B:170:0x0276, B:176:0x0288, B:179:0x0292, B:181:0x029c, B:183:0x02a6, B:185:0x02ae, B:190:0x02cc, B:192:0x02d4, B:195:0x02e7, B:197:0x02ff, B:198:0x030f, B:201:0x0322, B:203:0x0354, B:205:0x035c, B:207:0x0361, B:209:0x036b, B:211:0x0373, B:213:0x0381, B:220:0x03b2, B:221:0x03d7, B:223:0x03dd, B:224:0x03f3, B:228:0x0401, B:230:0x040f, B:245:0x04e1, B:247:0x04e7, B:251:0x04fb, B:253:0x0517, B:244:0x04d2, B:231:0x041f, B:257:0x0523, B:258:0x0532, B:260:0x0538, B:263:0x054f, B:265:0x0557, B:267:0x0565, B:268:0x0569, B:270:0x0575, B:280:0x0592, B:235:0x042d, B:237:0x0433, B:240:0x0447, B:282:0x05a2, B:239:0x0439, B:243:0x04ca, B:215:0x038c, B:217:0x0392, B:219:0x039a, B:283:0x05ee, B:284:0x05f6, B:286:0x060c, B:292:0x061b, B:293:0x0624, B:295:0x062a, B:296:0x062e, B:298:0x066a, B:300:0x066e, B:309:0x0694, B:308:0x068f, B:371:0x07d1, B:310:0x0697, B:312:0x069b, B:316:0x06a3, B:318:0x06a7, B:322:0x06b8, B:324:0x06c0, B:326:0x06c6, B:327:0x06e1, B:329:0x06e7, B:330:0x06e9, B:332:0x0708, B:333:0x070b, B:334:0x071c, B:338:0x0739, B:340:0x0748, B:335:0x071f, B:337:0x0725, B:339:0x0741, B:321:0x06b6, B:370:0x07c8, B:343:0x074b, B:288:0x0612, B:290:0x0616, B:345:0x0754, B:347:0x0765, B:349:0x076e, B:351:0x077c, B:352:0x0783, B:354:0x0789, B:356:0x078f, B:357:0x0791, B:359:0x07a6, B:360:0x07a9, B:362:0x07af, B:364:0x07b3, B:173:0x027e, B:175:0x0284, B:369:0x07c0, B:148:0x0222, B:301:0x0675, B:303:0x0681, B:304:0x0683, B:306:0x068b), top: B:390:0x0005, inners: #0, #3 }] */
    /* JADX WARN: Removed duplicated region for block: B:114:0x019d A[Catch: all -> 0x07e7, TryCatch #4 {all -> 0x07e7, blocks: (B:3:0x0005, B:5:0x000b, B:8:0x0015, B:13:0x002b, B:15:0x0037, B:18:0x003d, B:20:0x0041, B:22:0x0047, B:26:0x0055, B:28:0x005f, B:30:0x0069, B:32:0x006f, B:34:0x0079, B:35:0x0082, B:37:0x0086, B:38:0x008f, B:39:0x0094, B:40:0x0097, B:42:0x009b, B:44:0x00a1, B:46:0x00a5, B:48:0x00a9, B:50:0x00af, B:52:0x00b5, B:59:0x00c7, B:60:0x00c9, B:62:0x00cd, B:64:0x00d3, B:66:0x00d7, B:83:0x0123, B:85:0x0129, B:87:0x012d, B:88:0x0135, B:89:0x0138, B:91:0x014c, B:93:0x0150, B:95:0x015f, B:98:0x016e, B:100:0x0172, B:102:0x0176, B:104:0x017a, B:106:0x0180, B:108:0x0186, B:110:0x018a, B:111:0x018c, B:112:0x0199, B:114:0x019d, B:122:0x01b9, B:124:0x01c3, B:69:0x00e4, B:71:0x00ea, B:94:0x0158, B:72:0x00ed, B:74:0x00f3, B:76:0x00f7, B:79:0x0104, B:81:0x0108, B:82:0x0111, B:78:0x00fb, B:55:0x00bd, B:57:0x00c1, B:58:0x00c4, B:97:0x0161, B:115:0x01a3, B:117:0x01ab, B:119:0x01b1, B:126:0x01c8, B:128:0x01cf, B:129:0x01d6, B:131:0x01da, B:133:0x01de, B:134:0x01e7, B:136:0x01ed, B:138:0x01f7, B:140:0x01fb, B:141:0x0202, B:154:0x0236, B:378:0x07e3, B:379:0x07e6, B:156:0x023b, B:158:0x023f, B:160:0x0252, B:163:0x0258, B:165:0x025c, B:166:0x026b, B:186:0x02c1, B:365:0x07b6, B:376:0x07da, B:143:0x0219, B:145:0x021d, B:147:0x0221, B:149:0x0231, B:153:0x0235, B:167:0x0270, B:170:0x0276, B:176:0x0288, B:179:0x0292, B:181:0x029c, B:183:0x02a6, B:185:0x02ae, B:190:0x02cc, B:192:0x02d4, B:195:0x02e7, B:197:0x02ff, B:198:0x030f, B:201:0x0322, B:203:0x0354, B:205:0x035c, B:207:0x0361, B:209:0x036b, B:211:0x0373, B:213:0x0381, B:220:0x03b2, B:221:0x03d7, B:223:0x03dd, B:224:0x03f3, B:228:0x0401, B:230:0x040f, B:245:0x04e1, B:247:0x04e7, B:251:0x04fb, B:253:0x0517, B:244:0x04d2, B:231:0x041f, B:257:0x0523, B:258:0x0532, B:260:0x0538, B:263:0x054f, B:265:0x0557, B:267:0x0565, B:268:0x0569, B:270:0x0575, B:280:0x0592, B:235:0x042d, B:237:0x0433, B:240:0x0447, B:282:0x05a2, B:239:0x0439, B:243:0x04ca, B:215:0x038c, B:217:0x0392, B:219:0x039a, B:283:0x05ee, B:284:0x05f6, B:286:0x060c, B:292:0x061b, B:293:0x0624, B:295:0x062a, B:296:0x062e, B:298:0x066a, B:300:0x066e, B:309:0x0694, B:308:0x068f, B:371:0x07d1, B:310:0x0697, B:312:0x069b, B:316:0x06a3, B:318:0x06a7, B:322:0x06b8, B:324:0x06c0, B:326:0x06c6, B:327:0x06e1, B:329:0x06e7, B:330:0x06e9, B:332:0x0708, B:333:0x070b, B:334:0x071c, B:338:0x0739, B:340:0x0748, B:335:0x071f, B:337:0x0725, B:339:0x0741, B:321:0x06b6, B:370:0x07c8, B:343:0x074b, B:288:0x0612, B:290:0x0616, B:345:0x0754, B:347:0x0765, B:349:0x076e, B:351:0x077c, B:352:0x0783, B:354:0x0789, B:356:0x078f, B:357:0x0791, B:359:0x07a6, B:360:0x07a9, B:362:0x07af, B:364:0x07b3, B:173:0x027e, B:175:0x0284, B:369:0x07c0, B:148:0x0222, B:301:0x0675, B:303:0x0681, B:304:0x0683, B:306:0x068b), top: B:390:0x0005, inners: #0, #3 }] */
    /* JADX WARN: Removed duplicated region for block: B:122:0x01b9 A[Catch: all -> 0x07e7, TryCatch #4 {all -> 0x07e7, blocks: (B:3:0x0005, B:5:0x000b, B:8:0x0015, B:13:0x002b, B:15:0x0037, B:18:0x003d, B:20:0x0041, B:22:0x0047, B:26:0x0055, B:28:0x005f, B:30:0x0069, B:32:0x006f, B:34:0x0079, B:35:0x0082, B:37:0x0086, B:38:0x008f, B:39:0x0094, B:40:0x0097, B:42:0x009b, B:44:0x00a1, B:46:0x00a5, B:48:0x00a9, B:50:0x00af, B:52:0x00b5, B:59:0x00c7, B:60:0x00c9, B:62:0x00cd, B:64:0x00d3, B:66:0x00d7, B:83:0x0123, B:85:0x0129, B:87:0x012d, B:88:0x0135, B:89:0x0138, B:91:0x014c, B:93:0x0150, B:95:0x015f, B:98:0x016e, B:100:0x0172, B:102:0x0176, B:104:0x017a, B:106:0x0180, B:108:0x0186, B:110:0x018a, B:111:0x018c, B:112:0x0199, B:114:0x019d, B:122:0x01b9, B:124:0x01c3, B:69:0x00e4, B:71:0x00ea, B:94:0x0158, B:72:0x00ed, B:74:0x00f3, B:76:0x00f7, B:79:0x0104, B:81:0x0108, B:82:0x0111, B:78:0x00fb, B:55:0x00bd, B:57:0x00c1, B:58:0x00c4, B:97:0x0161, B:115:0x01a3, B:117:0x01ab, B:119:0x01b1, B:126:0x01c8, B:128:0x01cf, B:129:0x01d6, B:131:0x01da, B:133:0x01de, B:134:0x01e7, B:136:0x01ed, B:138:0x01f7, B:140:0x01fb, B:141:0x0202, B:154:0x0236, B:378:0x07e3, B:379:0x07e6, B:156:0x023b, B:158:0x023f, B:160:0x0252, B:163:0x0258, B:165:0x025c, B:166:0x026b, B:186:0x02c1, B:365:0x07b6, B:376:0x07da, B:143:0x0219, B:145:0x021d, B:147:0x0221, B:149:0x0231, B:153:0x0235, B:167:0x0270, B:170:0x0276, B:176:0x0288, B:179:0x0292, B:181:0x029c, B:183:0x02a6, B:185:0x02ae, B:190:0x02cc, B:192:0x02d4, B:195:0x02e7, B:197:0x02ff, B:198:0x030f, B:201:0x0322, B:203:0x0354, B:205:0x035c, B:207:0x0361, B:209:0x036b, B:211:0x0373, B:213:0x0381, B:220:0x03b2, B:221:0x03d7, B:223:0x03dd, B:224:0x03f3, B:228:0x0401, B:230:0x040f, B:245:0x04e1, B:247:0x04e7, B:251:0x04fb, B:253:0x0517, B:244:0x04d2, B:231:0x041f, B:257:0x0523, B:258:0x0532, B:260:0x0538, B:263:0x054f, B:265:0x0557, B:267:0x0565, B:268:0x0569, B:270:0x0575, B:280:0x0592, B:235:0x042d, B:237:0x0433, B:240:0x0447, B:282:0x05a2, B:239:0x0439, B:243:0x04ca, B:215:0x038c, B:217:0x0392, B:219:0x039a, B:283:0x05ee, B:284:0x05f6, B:286:0x060c, B:292:0x061b, B:293:0x0624, B:295:0x062a, B:296:0x062e, B:298:0x066a, B:300:0x066e, B:309:0x0694, B:308:0x068f, B:371:0x07d1, B:310:0x0697, B:312:0x069b, B:316:0x06a3, B:318:0x06a7, B:322:0x06b8, B:324:0x06c0, B:326:0x06c6, B:327:0x06e1, B:329:0x06e7, B:330:0x06e9, B:332:0x0708, B:333:0x070b, B:334:0x071c, B:338:0x0739, B:340:0x0748, B:335:0x071f, B:337:0x0725, B:339:0x0741, B:321:0x06b6, B:370:0x07c8, B:343:0x074b, B:288:0x0612, B:290:0x0616, B:345:0x0754, B:347:0x0765, B:349:0x076e, B:351:0x077c, B:352:0x0783, B:354:0x0789, B:356:0x078f, B:357:0x0791, B:359:0x07a6, B:360:0x07a9, B:362:0x07af, B:364:0x07b3, B:173:0x027e, B:175:0x0284, B:369:0x07c0, B:148:0x0222, B:301:0x0675, B:303:0x0681, B:304:0x0683, B:306:0x068b), top: B:390:0x0005, inners: #0, #3 }] */
    /* JADX WARN: Removed duplicated region for block: B:187:0x02c6  */
    /* JADX WARN: Removed duplicated region for block: B:220:0x03b2 A[Catch: all -> 0x07e2, TryCatch #0 {all -> 0x07e2, blocks: (B:143:0x0219, B:145:0x021d, B:147:0x0221, B:149:0x0231, B:153:0x0235, B:167:0x0270, B:170:0x0276, B:176:0x0288, B:179:0x0292, B:181:0x029c, B:183:0x02a6, B:185:0x02ae, B:190:0x02cc, B:192:0x02d4, B:195:0x02e7, B:197:0x02ff, B:198:0x030f, B:201:0x0322, B:203:0x0354, B:205:0x035c, B:207:0x0361, B:209:0x036b, B:211:0x0373, B:213:0x0381, B:220:0x03b2, B:221:0x03d7, B:223:0x03dd, B:224:0x03f3, B:228:0x0401, B:230:0x040f, B:245:0x04e1, B:247:0x04e7, B:251:0x04fb, B:253:0x0517, B:244:0x04d2, B:231:0x041f, B:257:0x0523, B:258:0x0532, B:260:0x0538, B:263:0x054f, B:265:0x0557, B:267:0x0565, B:268:0x0569, B:270:0x0575, B:280:0x0592, B:235:0x042d, B:237:0x0433, B:240:0x0447, B:282:0x05a2, B:239:0x0439, B:243:0x04ca, B:215:0x038c, B:217:0x0392, B:219:0x039a, B:283:0x05ee, B:284:0x05f6, B:286:0x060c, B:292:0x061b, B:293:0x0624, B:295:0x062a, B:296:0x062e, B:298:0x066a, B:300:0x066e, B:309:0x0694, B:308:0x068f, B:371:0x07d1, B:310:0x0697, B:312:0x069b, B:316:0x06a3, B:318:0x06a7, B:322:0x06b8, B:324:0x06c0, B:326:0x06c6, B:327:0x06e1, B:329:0x06e7, B:330:0x06e9, B:332:0x0708, B:333:0x070b, B:334:0x071c, B:338:0x0739, B:340:0x0748, B:335:0x071f, B:337:0x0725, B:339:0x0741, B:321:0x06b6, B:370:0x07c8, B:343:0x074b, B:288:0x0612, B:290:0x0616, B:345:0x0754, B:347:0x0765, B:349:0x076e, B:351:0x077c, B:352:0x0783, B:354:0x0789, B:356:0x078f, B:357:0x0791, B:359:0x07a6, B:360:0x07a9, B:362:0x07af, B:364:0x07b3, B:173:0x027e, B:175:0x0284, B:369:0x07c0, B:148:0x0222, B:301:0x0675, B:303:0x0681, B:304:0x0683, B:306:0x068b), top: B:383:0x0219, outer: #4, inners: #1, #2, #5, #6 }] */
    /* JADX WARN: Removed duplicated region for block: B:270:0x0575 A[Catch: all -> 0x07e2, TryCatch #0 {all -> 0x07e2, blocks: (B:143:0x0219, B:145:0x021d, B:147:0x0221, B:149:0x0231, B:153:0x0235, B:167:0x0270, B:170:0x0276, B:176:0x0288, B:179:0x0292, B:181:0x029c, B:183:0x02a6, B:185:0x02ae, B:190:0x02cc, B:192:0x02d4, B:195:0x02e7, B:197:0x02ff, B:198:0x030f, B:201:0x0322, B:203:0x0354, B:205:0x035c, B:207:0x0361, B:209:0x036b, B:211:0x0373, B:213:0x0381, B:220:0x03b2, B:221:0x03d7, B:223:0x03dd, B:224:0x03f3, B:228:0x0401, B:230:0x040f, B:245:0x04e1, B:247:0x04e7, B:251:0x04fb, B:253:0x0517, B:244:0x04d2, B:231:0x041f, B:257:0x0523, B:258:0x0532, B:260:0x0538, B:263:0x054f, B:265:0x0557, B:267:0x0565, B:268:0x0569, B:270:0x0575, B:280:0x0592, B:235:0x042d, B:237:0x0433, B:240:0x0447, B:282:0x05a2, B:239:0x0439, B:243:0x04ca, B:215:0x038c, B:217:0x0392, B:219:0x039a, B:283:0x05ee, B:284:0x05f6, B:286:0x060c, B:292:0x061b, B:293:0x0624, B:295:0x062a, B:296:0x062e, B:298:0x066a, B:300:0x066e, B:309:0x0694, B:308:0x068f, B:371:0x07d1, B:310:0x0697, B:312:0x069b, B:316:0x06a3, B:318:0x06a7, B:322:0x06b8, B:324:0x06c0, B:326:0x06c6, B:327:0x06e1, B:329:0x06e7, B:330:0x06e9, B:332:0x0708, B:333:0x070b, B:334:0x071c, B:338:0x0739, B:340:0x0748, B:335:0x071f, B:337:0x0725, B:339:0x0741, B:321:0x06b6, B:370:0x07c8, B:343:0x074b, B:288:0x0612, B:290:0x0616, B:345:0x0754, B:347:0x0765, B:349:0x076e, B:351:0x077c, B:352:0x0783, B:354:0x0789, B:356:0x078f, B:357:0x0791, B:359:0x07a6, B:360:0x07a9, B:362:0x07af, B:364:0x07b3, B:173:0x027e, B:175:0x0284, B:369:0x07c0, B:148:0x0222, B:301:0x0675, B:303:0x0681, B:304:0x0683, B:306:0x068b), top: B:383:0x0219, outer: #4, inners: #1, #2, #5, #6 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final boolean A05(boolean r100) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 2028
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0Ax.A05(boolean):boolean");
    }

    @Override // X.C0CR
    public final void A1x(C0CB c0cb) {
        C0BZ c02650Bn;
        C12060fs.A0P(c0cb, 0);
        if (c0cb instanceof C0BZ) {
            C0BZ c0bz = this.A05;
            if (c0bz instanceof C0BA) {
                C0BA c0ba = (C0BA) c0bz;
                ArrayList arrayList = new ArrayList(c0ba.A00);
                arrayList.add(c0cb);
                c0ba.A00 = arrayList;
                return;
            }
            c02650Bn = (C0BZ) c0cb;
        } else {
            c02650Bn = new C02650Bn(c0cb);
        }
        this.A05 = c02650Bn;
    }

    @Override // X.C0CR
    public final /* synthetic */ Map A9H() {
        return Collections.EMPTY_MAP;
    }

    @Override // X.C0CR
    public final Uri AAM() {
        return null;
    }

    /* JADX WARN: Removed duplicated region for block: B:112:0x028a A[Catch: IOException -> 0x02ee, all -> 0x0321, Merged into TryCatch #0 {all -> 0x0321, all -> 0x031c, IOException -> 0x02ee, blocks: (B:3:0x000b, B:4:0x000f, B:6:0x0031, B:9:0x0039, B:11:0x0056, B:13:0x005e, B:15:0x006c, B:17:0x007c, B:21:0x0088, B:23:0x00ac, B:25:0x00b1, B:27:0x00b5, B:29:0x00bd, B:31:0x00c5, B:32:0x00ec, B:34:0x00f0, B:35:0x0112, B:37:0x0122, B:39:0x013a, B:41:0x0140, B:49:0x0153, B:77:0x01c7, B:74:0x01bb, B:76:0x01c6, B:75:0x01bf, B:78:0x01ca, B:80:0x01ce, B:82:0x01d4, B:84:0x01dc, B:87:0x01e6, B:89:0x021b, B:92:0x0223, B:94:0x0229, B:96:0x023f, B:97:0x0247, B:99:0x024d, B:101:0x0259, B:102:0x0263, B:104:0x0276, B:106:0x027c, B:109:0x0283, B:112:0x028a, B:114:0x028e, B:116:0x0294, B:118:0x029a, B:120:0x02a2, B:122:0x02a6, B:124:0x02b2, B:126:0x02b8, B:128:0x02be, B:130:0x02c4, B:131:0x02cd, B:133:0x02d2, B:135:0x02d6, B:138:0x02e2, B:137:0x02df, B:44:0x0147, B:47:0x014d, B:143:0x02ef, B:145:0x02fd, B:147:0x0301, B:149:0x0309, B:157:0x031d, B:158:0x0320, B:150:0x030c, B:152:0x0310, B:154:0x0314, B:155:0x0318, B:148:0x0307), top: B:162:0x000b }] */
    /* JADX WARN: Removed duplicated region for block: B:137:0x02df A[Catch: IOException -> 0x02ee, all -> 0x0321, Merged into TryCatch #0 {all -> 0x0321, all -> 0x031c, IOException -> 0x02ee, blocks: (B:3:0x000b, B:4:0x000f, B:6:0x0031, B:9:0x0039, B:11:0x0056, B:13:0x005e, B:15:0x006c, B:17:0x007c, B:21:0x0088, B:23:0x00ac, B:25:0x00b1, B:27:0x00b5, B:29:0x00bd, B:31:0x00c5, B:32:0x00ec, B:34:0x00f0, B:35:0x0112, B:37:0x0122, B:39:0x013a, B:41:0x0140, B:49:0x0153, B:77:0x01c7, B:74:0x01bb, B:76:0x01c6, B:75:0x01bf, B:78:0x01ca, B:80:0x01ce, B:82:0x01d4, B:84:0x01dc, B:87:0x01e6, B:89:0x021b, B:92:0x0223, B:94:0x0229, B:96:0x023f, B:97:0x0247, B:99:0x024d, B:101:0x0259, B:102:0x0263, B:104:0x0276, B:106:0x027c, B:109:0x0283, B:112:0x028a, B:114:0x028e, B:116:0x0294, B:118:0x029a, B:120:0x02a2, B:122:0x02a6, B:124:0x02b2, B:126:0x02b8, B:128:0x02be, B:130:0x02c4, B:131:0x02cd, B:133:0x02d2, B:135:0x02d6, B:138:0x02e2, B:137:0x02df, B:44:0x0147, B:47:0x014d, B:143:0x02ef, B:145:0x02fd, B:147:0x0301, B:149:0x0309, B:157:0x031d, B:158:0x0320, B:150:0x030c, B:152:0x0310, B:154:0x0314, B:155:0x0318, B:148:0x0307), top: B:162:0x000b }] */
    /* JADX WARN: Removed duplicated region for block: B:19:0x0082  */
    /* JADX WARN: Removed duplicated region for block: B:20:0x0085  */
    /* JADX WARN: Removed duplicated region for block: B:32:0x00ec A[Catch: IOException -> 0x02ee, all -> 0x0321, Merged into TryCatch #0 {all -> 0x0321, all -> 0x031c, IOException -> 0x02ee, blocks: (B:3:0x000b, B:4:0x000f, B:6:0x0031, B:9:0x0039, B:11:0x0056, B:13:0x005e, B:15:0x006c, B:17:0x007c, B:21:0x0088, B:23:0x00ac, B:25:0x00b1, B:27:0x00b5, B:29:0x00bd, B:31:0x00c5, B:32:0x00ec, B:34:0x00f0, B:35:0x0112, B:37:0x0122, B:39:0x013a, B:41:0x0140, B:49:0x0153, B:77:0x01c7, B:74:0x01bb, B:76:0x01c6, B:75:0x01bf, B:78:0x01ca, B:80:0x01ce, B:82:0x01d4, B:84:0x01dc, B:87:0x01e6, B:89:0x021b, B:92:0x0223, B:94:0x0229, B:96:0x023f, B:97:0x0247, B:99:0x024d, B:101:0x0259, B:102:0x0263, B:104:0x0276, B:106:0x027c, B:109:0x0283, B:112:0x028a, B:114:0x028e, B:116:0x0294, B:118:0x029a, B:120:0x02a2, B:122:0x02a6, B:124:0x02b2, B:126:0x02b8, B:128:0x02be, B:130:0x02c4, B:131:0x02cd, B:133:0x02d2, B:135:0x02d6, B:138:0x02e2, B:137:0x02df, B:44:0x0147, B:47:0x014d, B:143:0x02ef, B:145:0x02fd, B:147:0x0301, B:149:0x0309, B:157:0x031d, B:158:0x0320, B:150:0x030c, B:152:0x0310, B:154:0x0314, B:155:0x0318, B:148:0x0307), top: B:162:0x000b }] */
    /* JADX WARN: Removed duplicated region for block: B:52:0x0164 A[Catch: all -> 0x01ba, TryCatch #1 {all -> 0x01ba, blocks: (B:50:0x0158, B:52:0x0164, B:53:0x0166, B:56:0x0170, B:58:0x0176, B:63:0x0180, B:65:0x0186, B:67:0x018c, B:69:0x01a0, B:72:0x01a8), top: B:163:0x0158 }] */
    /* JADX WARN: Removed duplicated region for block: B:55:0x016e  */
    /* JADX WARN: Removed duplicated region for block: B:71:0x01a6  */
    /* JADX WARN: Removed duplicated region for block: B:86:0x01e5  */
    /* JADX WARN: Removed duplicated region for block: B:89:0x021b A[Catch: IOException -> 0x02ee, all -> 0x0321, Merged into TryCatch #0 {all -> 0x0321, all -> 0x031c, IOException -> 0x02ee, blocks: (B:3:0x000b, B:4:0x000f, B:6:0x0031, B:9:0x0039, B:11:0x0056, B:13:0x005e, B:15:0x006c, B:17:0x007c, B:21:0x0088, B:23:0x00ac, B:25:0x00b1, B:27:0x00b5, B:29:0x00bd, B:31:0x00c5, B:32:0x00ec, B:34:0x00f0, B:35:0x0112, B:37:0x0122, B:39:0x013a, B:41:0x0140, B:49:0x0153, B:77:0x01c7, B:74:0x01bb, B:76:0x01c6, B:75:0x01bf, B:78:0x01ca, B:80:0x01ce, B:82:0x01d4, B:84:0x01dc, B:87:0x01e6, B:89:0x021b, B:92:0x0223, B:94:0x0229, B:96:0x023f, B:97:0x0247, B:99:0x024d, B:101:0x0259, B:102:0x0263, B:104:0x0276, B:106:0x027c, B:109:0x0283, B:112:0x028a, B:114:0x028e, B:116:0x0294, B:118:0x029a, B:120:0x02a2, B:122:0x02a6, B:124:0x02b2, B:126:0x02b8, B:128:0x02be, B:130:0x02c4, B:131:0x02cd, B:133:0x02d2, B:135:0x02d6, B:138:0x02e2, B:137:0x02df, B:44:0x0147, B:47:0x014d, B:143:0x02ef, B:145:0x02fd, B:147:0x0301, B:149:0x0309, B:157:0x031d, B:158:0x0320, B:150:0x030c, B:152:0x0310, B:154:0x0314, B:155:0x0318, B:148:0x0307), top: B:162:0x000b }] */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0037  */
    /* JADX WARN: Removed duplicated region for block: B:92:0x0223 A[Catch: IOException -> 0x02ee, all -> 0x0321, Merged into TryCatch #0 {all -> 0x0321, all -> 0x031c, IOException -> 0x02ee, blocks: (B:3:0x000b, B:4:0x000f, B:6:0x0031, B:9:0x0039, B:11:0x0056, B:13:0x005e, B:15:0x006c, B:17:0x007c, B:21:0x0088, B:23:0x00ac, B:25:0x00b1, B:27:0x00b5, B:29:0x00bd, B:31:0x00c5, B:32:0x00ec, B:34:0x00f0, B:35:0x0112, B:37:0x0122, B:39:0x013a, B:41:0x0140, B:49:0x0153, B:77:0x01c7, B:74:0x01bb, B:76:0x01c6, B:75:0x01bf, B:78:0x01ca, B:80:0x01ce, B:82:0x01d4, B:84:0x01dc, B:87:0x01e6, B:89:0x021b, B:92:0x0223, B:94:0x0229, B:96:0x023f, B:97:0x0247, B:99:0x024d, B:101:0x0259, B:102:0x0263, B:104:0x0276, B:106:0x027c, B:109:0x0283, B:112:0x028a, B:114:0x028e, B:116:0x0294, B:118:0x029a, B:120:0x02a2, B:122:0x02a6, B:124:0x02b2, B:126:0x02b8, B:128:0x02be, B:130:0x02c4, B:131:0x02cd, B:133:0x02d2, B:135:0x02d6, B:138:0x02e2, B:137:0x02df, B:44:0x0147, B:47:0x014d, B:143:0x02ef, B:145:0x02fd, B:147:0x0301, B:149:0x0309, B:157:0x031d, B:158:0x0320, B:150:0x030c, B:152:0x0310, B:154:0x0314, B:155:0x0318, B:148:0x0307), top: B:162:0x000b }] */
    @Override // X.C0CR
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long AIN(X.C0CP r33) {
        /*
            Method dump skipped, instructions count: 806
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0Ax.AIN(X.0CP):long");
    }

    @Override // X.C0D7
    public final void cancel() {
        this.A09 = false;
        this.A01 = -1L;
        this.A0D = true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:41:0x008d, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:43:0x0091, code lost:
    
        throw r0;
     */
    @Override // X.C0CR
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void close() {
        /*
            r6 = this;
            java.lang.String r0 = "FbHttpCacheDataSource.close"
            com.facebook.debug.tracer.Tracer.A01(r0)
            boolean r0 = r6.A09     // Catch: java.lang.Throwable -> L8d
            if (r0 != 0) goto L5e
            com.facebook.video.heroplayer.setting.HeroPlayerSetting r1 = r6.A0M     // Catch: java.lang.Throwable -> L8d
            boolean r0 = r1.enableCacheDataSourceCleanClose     // Catch: java.lang.Throwable -> L8d
            if (r0 == 0) goto L3f
            java.lang.String r0 = "FbHttpCacheDataSource.closeCurrentStreamSafely"
            com.facebook.debug.tracer.Tracer.A01(r0)     // Catch: java.lang.Throwable -> L8d
            r2 = 0
            X.0Ay r0 = r1.cache     // Catch: java.lang.Throwable -> L36
            boolean r0 = r0.enableCacheInstrumentation     // Catch: java.lang.Throwable -> L36
            if (r0 == 0) goto L2d
            X.0BG r1 = r6.A08     // Catch: java.lang.Throwable -> L36
            if (r1 == 0) goto L2d
            X.0B0 r0 = X.C0B0.A05     // Catch: java.lang.Throwable -> L36
            if (r0 != 0) goto L2a
            X.0B0 r0 = new X.0B0     // Catch: java.lang.Throwable -> L36
            r0.<init>()     // Catch: java.lang.Throwable -> L36
            X.C0B0.A05 = r0     // Catch: java.lang.Throwable -> L36
        L2a:
            r0.A00(r1)     // Catch: java.lang.Throwable -> L36
        L2d:
            r6.A02()     // Catch: java.lang.Throwable -> L36
            r6.A07 = r2     // Catch: java.lang.Throwable -> L3a
            com.facebook.debug.tracer.Tracer.A00()     // Catch: java.lang.Throwable -> L8d
            goto L89
        L36:
            r0 = move-exception
            r6.A07 = r2     // Catch: java.lang.Throwable -> L3a
            throw r0     // Catch: java.lang.Throwable -> L3a
        L3a:
            r0 = move-exception
            com.facebook.debug.tracer.Tracer.A00()     // Catch: java.lang.Throwable -> L8d
            throw r0     // Catch: java.lang.Throwable -> L8d
        L3f:
            X.0Ay r0 = r1.cache     // Catch: java.lang.Throwable -> L8d
            boolean r0 = r0.enableCacheInstrumentation     // Catch: java.lang.Throwable -> L8d
            if (r0 == 0) goto L57
            X.0BG r1 = r6.A08     // Catch: java.lang.Throwable -> L8d
            if (r1 == 0) goto L57
            X.0B0 r0 = X.C0B0.A05     // Catch: java.lang.Throwable -> L8d
            if (r0 != 0) goto L54
            X.0B0 r0 = new X.0B0     // Catch: java.lang.Throwable -> L8d
            r0.<init>()     // Catch: java.lang.Throwable -> L8d
            X.C0B0.A05 = r0     // Catch: java.lang.Throwable -> L8d
        L54:
            r0.A00(r1)     // Catch: java.lang.Throwable -> L8d
        L57:
            r6.A02()     // Catch: java.lang.Throwable -> L8d
            r0 = 0
            r6.A07 = r0     // Catch: java.lang.Throwable -> L8d
            goto L89
        L5e:
            X.0BI r5 = r6.A07     // Catch: java.lang.Throwable -> L8d
            r4 = 0
            if (r5 == 0) goto L86
            java.lang.String r3 = "[overfetch] datasource is attempted to call close, but continue for position: %d length: %d"
            long r0 = r5.A02     // Catch: java.lang.Throwable -> L8d
            java.lang.Long r2 = java.lang.Long.valueOf(r0)     // Catch: java.lang.Throwable -> L8d
            long r0 = r5.A01     // Catch: java.lang.Throwable -> L8d
            java.lang.Long r0 = java.lang.Long.valueOf(r0)     // Catch: java.lang.Throwable -> L8d
            r1 = 2
            java.lang.Object[] r0 = new java.lang.Object[]{r2, r0}     // Catch: java.lang.Throwable -> L8d
            java.lang.Object[] r0 = java.util.Arrays.copyOf(r0, r1)     // Catch: java.lang.Throwable -> L8d
            java.lang.String r2 = java.lang.String.format(r3, r0)     // Catch: java.lang.Throwable -> L8d
        L7e:
            java.lang.String r1 = "FbHttpCacheDataSource"
            java.lang.Object[] r0 = new java.lang.Object[r4]     // Catch: java.lang.Throwable -> L8d
            X.AbstractC03240Dw.A02(r1, r2, r0)     // Catch: java.lang.Throwable -> L8d
            goto L89
        L86:
            java.lang.String r2 = "[overfetch] datasource is attempted to call close"
            goto L7e
        L89:
            com.facebook.debug.tracer.Tracer.A00()
            return
        L8d:
            r0 = move-exception
            com.facebook.debug.tracer.Tracer.A00()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0Ax.close():void");
    }

    /* JADX WARN: Removed duplicated region for block: B:55:0x00d9  */
    /* JADX WARN: Removed duplicated region for block: B:60:0x00e3 A[Catch: IOException -> 0x0134, TryCatch #2 {IOException -> 0x0134, blocks: (B:3:0x0006, B:5:0x0011, B:7:0x0015, B:10:0x001f, B:11:0x0026, B:12:0x0028, B:14:0x002d, B:15:0x003b, B:16:0x003f, B:18:0x0045, B:20:0x0049, B:22:0x004f, B:24:0x0057, B:26:0x0069, B:28:0x0073, B:30:0x0083, B:32:0x0089, B:34:0x008d, B:36:0x0097, B:37:0x009f, B:39:0x00a3, B:41:0x00ae, B:42:0x00b2, B:44:0x00b7, B:58:0x00dc, B:60:0x00e3, B:62:0x00eb, B:65:0x00f5, B:66:0x00fa, B:67:0x0105, B:69:0x010b, B:71:0x010f, B:73:0x0113, B:77:0x011c, B:78:0x0127, B:80:0x012b, B:83:0x0130, B:46:0x00c5, B:48:0x00cb, B:50:0x00cf, B:75:0x0117), top: B:104:0x0006, inners: #1, #3 }] */
    /* JADX WARN: Removed duplicated region for block: B:69:0x010b A[Catch: IOException -> 0x0134, TryCatch #2 {IOException -> 0x0134, blocks: (B:3:0x0006, B:5:0x0011, B:7:0x0015, B:10:0x001f, B:11:0x0026, B:12:0x0028, B:14:0x002d, B:15:0x003b, B:16:0x003f, B:18:0x0045, B:20:0x0049, B:22:0x004f, B:24:0x0057, B:26:0x0069, B:28:0x0073, B:30:0x0083, B:32:0x0089, B:34:0x008d, B:36:0x0097, B:37:0x009f, B:39:0x00a3, B:41:0x00ae, B:42:0x00b2, B:44:0x00b7, B:58:0x00dc, B:60:0x00e3, B:62:0x00eb, B:65:0x00f5, B:66:0x00fa, B:67:0x0105, B:69:0x010b, B:71:0x010f, B:73:0x0113, B:77:0x011c, B:78:0x0127, B:80:0x012b, B:83:0x0130, B:46:0x00c5, B:48:0x00cb, B:50:0x00cf, B:75:0x0117), top: B:104:0x0006, inners: #1, #3 }] */
    /* JADX WARN: Removed duplicated region for block: B:80:0x012b A[Catch: IOException -> 0x0134, TryCatch #2 {IOException -> 0x0134, blocks: (B:3:0x0006, B:5:0x0011, B:7:0x0015, B:10:0x001f, B:11:0x0026, B:12:0x0028, B:14:0x002d, B:15:0x003b, B:16:0x003f, B:18:0x0045, B:20:0x0049, B:22:0x004f, B:24:0x0057, B:26:0x0069, B:28:0x0073, B:30:0x0083, B:32:0x0089, B:34:0x008d, B:36:0x0097, B:37:0x009f, B:39:0x00a3, B:41:0x00ae, B:42:0x00b2, B:44:0x00b7, B:58:0x00dc, B:60:0x00e3, B:62:0x00eb, B:65:0x00f5, B:66:0x00fa, B:67:0x0105, B:69:0x010b, B:71:0x010f, B:73:0x0113, B:77:0x011c, B:78:0x0127, B:80:0x012b, B:83:0x0130, B:46:0x00c5, B:48:0x00cb, B:50:0x00cf, B:75:0x0117), top: B:104:0x0006, inners: #1, #3 }] */
    @Override // X.C0D5
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int read(byte[] r18, int r19, int r20) throws java.lang.InterruptedException, java.io.IOException {
        /*
            Method dump skipped, instructions count: 352
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0Ax.read(byte[], int, int):int");
    }
}
