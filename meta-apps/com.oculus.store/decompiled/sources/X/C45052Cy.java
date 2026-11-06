package X;

import android.os.Process;
import android.os.SystemClock;
import java.io.File;

/* renamed from: X.2Cy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45052Cy extends C2D2 {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public long A05;
    public long A06;
    public long A07;
    public long A08;
    public long A09;
    public long A0A;
    public long A0B;
    public boolean A0C;
    public boolean A0D;
    public final int A0E;
    public final String A0F;
    public final boolean A0G;
    public final File A0H;
    public final String A0I;
    public final boolean A0J;
    public final long[] A0K;

    /* JADX WARN: Removed duplicated region for block: B:6:0x0031  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C45052Cy(int r9) {
        /*
            r8 = this;
            r8.<init>()
            r0 = 5
            long[] r0 = new long[r0]
            r8.A0K = r0
            r6 = 1
            r8.A0C = r6
            int r5 = android.os.Process.myPid()
            r8.A0E = r9
            java.lang.String r7 = "/proc/"
            java.lang.String r2 = "/task/"
            java.lang.String r0 = "/stat"
            java.lang.String r0 = X.AbstractC10410d4.A0R(r7, r2, r0, r5, r9)
            r8.A0I = r0
            java.io.File r1 = X.AnonymousClass000.A0S(r0)
            r8.A0H = r1
            boolean r0 = r1.exists()
            r4 = 0
            if (r0 == 0) goto L31
            boolean r1 = r1.canRead()
            r0 = 1
            if (r1 != 0) goto L32
        L31:
            r0 = 0
        L32:
            r8.A0D = r0
            java.lang.String r3 = "<unknown>"
            int r0 = android.os.Process.myPid()
            if (r9 != r0) goto L48
            java.lang.String r2 = "main"
        L3e:
            r8.A0F = r2
            if (r9 != r5) goto L43
            r6 = 0
        L43:
            r8.A0G = r6
            r8.A0J = r4
            return
        L48:
            int r1 = android.os.Process.myPid()     // Catch: java.lang.Throwable -> L66
            java.lang.String r0 = "/comm"
            java.lang.String r2 = X.AbstractC10410d4.A0R(r7, r2, r0, r1, r9)     // Catch: java.lang.Throwable -> L66
            java.lang.ThreadLocal<byte[]> r0 = X.C2D1.A00     // Catch: java.lang.Throwable -> L66
            java.lang.Object r1 = r0.get()     // Catch: java.lang.Throwable -> L66
            byte[] r1 = (byte[]) r1     // Catch: java.lang.Throwable -> L66
            int r0 = X.C2D1.A00(r2, r1)     // Catch: java.lang.Throwable -> L66
            if (r0 <= 0) goto L66
            java.lang.String r2 = new java.lang.String     // Catch: java.lang.Throwable -> L66
            r2.<init>(r1, r4, r0)     // Catch: java.lang.Throwable -> L66
            goto L3e
        L66:
            r2 = r3
            goto L3e
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C45052Cy.<init>(int):void");
    }

    private boolean A00(long[] jArr) {
        try {
            byte[] bArr = C2D1.A00.get();
            int iA00 = C2D1.A00(this.A0I, bArr);
            if (iA00 > 0) {
                int i = iA00;
                while (true) {
                    i--;
                    if (i < 0) {
                        break;
                    }
                    if (bArr[i] == 41) {
                        int i2 = i + 1;
                        long jA01 = C2D1.A01(bArr, i2, iA00, 7);
                        long jA012 = C2D1.A01(bArr, i2, iA00, 9);
                        long jA013 = C2D1.A01(bArr, i2, iA00, 11);
                        long jA014 = C2D1.A01(bArr, i2, iA00, 12);
                        long jA015 = C2D1.A01(bArr, i2, iA00, 39);
                        if (jA01 != Long.MIN_VALUE && jA012 != Long.MIN_VALUE && jA013 != Long.MIN_VALUE && jA014 != Long.MIN_VALUE && jA015 != Long.MIN_VALUE) {
                            jArr[0] = jA01;
                            jArr[1] = jA012;
                            jArr[2] = jA013;
                            jArr[3] = jA014;
                            jArr[4] = jA015;
                            return true;
                        }
                    }
                }
                this.A0D = false;
            }
            return false;
        } catch (Throwable unused) {
            this.A0D = false;
            return false;
        }
    }

    public final String A01() {
        String strA0r;
        if (!this.A0D) {
            return null;
        }
        long jUptimeMillis = SystemClock.uptimeMillis();
        long[] jArr = this.A0K;
        if (!A00(jArr)) {
            return null;
        }
        long j = jArr[0];
        long j2 = jArr[1];
        long j3 = jArr[2];
        long j4 = super.A00;
        long j5 = jArr[3] * j4;
        long j6 = jArr[4] * j4;
        long j7 = jUptimeMillis - this.A09;
        this.A0B = j7;
        this.A04 = (int) ((j3 * j4) - this.A0A);
        this.A03 = (int) (j5 - this.A08);
        this.A00 = (int) (j6 - this.A05);
        this.A02 = (int) (j - this.A07);
        this.A01 = (int) (j2 - this.A06);
        if (this.A0G) {
            long j8 = (((r4 + r5) + r2) * 1000) / j7;
            long j9 = j8 / 10;
            if (j9 <= 0 && j8 - (j9 * 10) <= 0) {
                return null;
            }
        }
        StringBuilder sbA0l = AnonymousClass000.A0l();
        int i = this.A0E;
        if (this.A0J) {
            strA0r = this.A0F;
        } else {
            StringBuilder sbA0l2 = AnonymousClass000.A0l();
            sbA0l2.append(this.A0F);
            sbA0l2.append("(");
            sbA0l2.append(Process.getThreadPriority(i));
            strA0r = AnonymousClass002.A0r(sbA0l2);
        }
        int i2 = (int) this.A0B;
        int i3 = this.A04;
        int i4 = this.A03;
        int i5 = this.A00;
        int i6 = this.A02;
        int i7 = this.A01;
        sbA0l.append("");
        if (i2 == 0) {
            i2 = 1;
        }
        long j10 = i2;
        C2D2.A01(sbA0l, i3 + i4 + i5, j10);
        sbA0l.append("% ");
        if (i >= 0) {
            sbA0l.append(i);
            sbA0l.append("/");
        }
        sbA0l.append(strA0r);
        sbA0l.append("： ");
        C2D2.A01(sbA0l, i3, j10);
        sbA0l.append("% user + ");
        C2D2.A01(sbA0l, i4, j10);
        sbA0l.append("% kernel");
        if (i5 > 0) {
            sbA0l.append(" + ");
            C2D2.A01(sbA0l, i5, j10);
            sbA0l.append("% iowait");
        }
        if (i6 > 0 || i7 > 0) {
            sbA0l.append(" / faults：");
            if (i6 > 0) {
                sbA0l.append(" ");
                sbA0l.append(i6);
                sbA0l.append(" minor");
            }
            if (i7 > 0) {
                sbA0l.append(" ");
                sbA0l.append(i7);
                sbA0l.append(" major");
            }
        }
        sbA0l.append("\n");
        sbA0l.setLength(sbA0l.length() - 1);
        return sbA0l.toString();
    }

    public final void A02() {
        if (this.A0D) {
            long jUptimeMillis = SystemClock.uptimeMillis();
            long[] jArr = this.A0K;
            if (A00(jArr)) {
                long j = jArr[0];
                long j2 = jArr[1];
                long j3 = jArr[2];
                long j4 = super.A00;
                long j5 = j3 * j4;
                long j6 = jArr[3] * j4;
                long j7 = jArr[4] * j4;
                if (this.A0C) {
                    this.A07 = j;
                    this.A06 = j2;
                    this.A0A = j5;
                    this.A08 = j6;
                } else {
                    this.A09 = jUptimeMillis;
                    this.A0A = j5;
                    this.A08 = j6;
                    this.A07 = j;
                    this.A06 = j2;
                }
                this.A05 = j7;
                this.A0C = false;
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x0046  */
    /* JADX WARN: Removed duplicated region for block: B:6:0x002f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C45052Cy() {
        /*
            r4 = this;
            r4.<init>()
            r0 = 5
            long[] r0 = new long[r0]
            r4.A0K = r0
            r3 = 1
            r4.A0C = r3
            int r2 = android.os.Process.myPid()
            r4.A0E = r2
            java.lang.String r1 = "/proc/"
            java.lang.String r0 = "/stat"
            java.lang.String r0 = X.AbstractC10410d4.A0K(r1, r0, r2)
            r4.A0I = r0
            java.io.File r1 = X.AnonymousClass000.A0S(r0)
            r4.A0H = r1
            boolean r0 = r1.exists()
            r2 = 0
            if (r0 == 0) goto L2f
            boolean r1 = r1.canRead()
            r0 = 1
            if (r1 != 0) goto L30
        L2f:
            r0 = 0
        L30:
            r4.A0D = r0
            android.app.ActivityThread r1 = android.app.ActivityThread.currentActivityThread()
            if (r1 == 0) goto L46
            java.lang.String r0 = r1.getProcessName()     // Catch: java.lang.NullPointerException -> L43
            if (r0 == 0) goto L46
            java.lang.String r0 = r1.getProcessName()     // Catch: java.lang.NullPointerException -> L43
            goto L48
        L43:
            java.lang.String r0 = "system_server"
            goto L48
        L46:
            java.lang.String r0 = "<unknown>"
        L48:
            r4.A0F = r0
            r4.A0G = r2
            r4.A0J = r3
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C45052Cy.<init>():void");
    }
}
