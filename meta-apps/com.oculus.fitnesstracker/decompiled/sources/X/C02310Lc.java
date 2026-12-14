package X;

import com.facebook.profilo.logger.MultiBufferLogger;
import java.util.Arrays;
import java.util.List;

/* renamed from: X.0Lc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02310Lc {
    public final ThreadLocal A00 = new ThreadLocal();
    public final int A01;
    public final MultiBufferLogger A02;
    public final String A03;
    public final int[] A04;

    public static boolean A02(C02310Lc c02310Lc, int i) {
        int[] iArr = c02310Lc.A04;
        return (iArr.length >= 1 && iArr[0] == -1) || Arrays.binarySearch(iArr, i) >= 0;
    }

    public C02310Lc(MultiBufferLogger multiBufferLogger, String str, int[] iArr, int i) {
        this.A03 = str;
        this.A01 = i;
        this.A04 = iArr;
        this.A02 = multiBufferLogger;
    }

    public static long A00(C0M8 c0m8) {
        return (c0m8.A3z() << 16) & 281474976645120L;
    }

    public static void A01(C02310Lc c02310Lc, C0M8 c0m8, long j) {
        String str;
        List A3o = c0m8.A3o();
        if (A3o != null) {
            ThreadLocal threadLocal = c02310Lc.A00;
            StringBuilder sb = (StringBuilder) threadLocal.get();
            if (sb == null) {
                sb = AnonymousClass000.A0e();
                threadLocal.set(sb);
            }
            sb.setLength(0);
            for (int i = 0; i < A3o.size() && (str = (String) A3o.get(i)) != null && sb.length() + str.length() <= 1024; i++) {
                if (str.length() > 0) {
                    if (i != 0) {
                        sb.append(",");
                    }
                    sb.append(str);
                }
            }
            if (sb.length() > 0) {
                MultiBufferLogger multiBufferLogger = c02310Lc.A02;
                multiBufferLogger.writeBytesEntry(1, 57, multiBufferLogger.writeBytesEntry(1, 56, multiBufferLogger.writeStandardEntry(3, 58, 0L, c0m8.A3r(), c0m8.getMarkerId(), 0, j), "tags"), sb.toString());
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:18:0x0043, code lost:
    
        if (r4.A04(r3) != null) goto L20;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A03(X.C0M8 r11) {
        /*
            r10 = this;
            int r0 = r11.getMarkerId()
            boolean r0 = A02(r10, r0)
            if (r0 == 0) goto L60
            X.0Ky r4 = X.C0Ky.A0A
            if (r4 == 0) goto L60
            int r3 = r11.getMarkerId()
            java.lang.String r1 = r4.A04(r3)
            if (r1 == 0) goto L1d
            java.lang.String r0 = "loom_id"
            r11.A1D(r0, r1)
        L1d:
            long r8 = A00(r11)
            boolean r0 = r11.A4o()
            if (r0 != 0) goto L2a
            r0 = 281474976710656(0x1000000000000, double:1.390671161567E-309)
            long r8 = r8 | r0
        L2a:
            boolean r0 = r11.A3V()
            if (r0 != 0) goto L45
            java.util.concurrent.atomic.AtomicInteger r0 = r4.A04
            int r0 = r0.get()
            r2 = 0
            r1 = 0
            if (r0 != 0) goto L61
        L3a:
            int r0 = X.C0ED.A00
            r1 = r1 & r0
            if (r1 == 0) goto L48
            java.lang.String r0 = r4.A04(r3)
            if (r0 == 0) goto L48
        L45:
            r0 = 562949953421312(0x2000000000000, double:2.781342323134E-309)
            long r8 = r8 | r0
        L48:
            long r3 = r11.A3M()
            int r5 = r11.A3r()
            com.facebook.profilo.logger.MultiBufferLogger r0 = r10.A02
            r1 = 0
            r2 = 46
            int r6 = r11.getMarkerId()
            r7 = r1
            r0.writeStandardEntry(r1, r2, r3, r5, r6, r7, r8)
            A01(r10, r11, r8)
        L60:
            return
        L61:
            java.util.concurrent.atomic.AtomicReferenceArray r0 = r4.A06
            java.lang.Object r0 = r0.get(r2)
            com.facebook.profilo.ipc.TraceContext r0 = (com.facebook.profilo.ipc.TraceContext) r0
            if (r0 == 0) goto L6e
            int r0 = r0.A01
            r1 = r1 | r0
        L6e:
            int r2 = r2 + 1
            r0 = 2
            if (r2 >= r0) goto L3a
            goto L61
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C02310Lc.A03(X.0M8):void");
    }
}
