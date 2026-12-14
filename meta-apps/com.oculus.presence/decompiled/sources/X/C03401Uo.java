package X;

import android.os.Process;
import android.os.SystemClock;
import com.facebook.errorreporting.lacrima.common.check.DirectReportInternal;
import java.io.BufferedReader;
import java.io.File;
import java.io.FileReader;

/* renamed from: X.1Uo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C03401Uo extends C1Ur {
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
    public final String A0E;
    public final long[] A0F;

    private boolean A00(long[] jArr) {
        try {
            BufferedReader bufferedReader = new BufferedReader(new FileReader(new File(this.A0E)));
            try {
                String readLine = bufferedReader.readLine();
                if (readLine == null) {
                    return false;
                }
                String[] split = readLine.split("\\s+");
                jArr[0] = Long.parseLong(split[9]);
                jArr[1] = Long.parseLong(split[11]);
                jArr[2] = Long.parseLong(split[13]);
                jArr[3] = Long.parseLong(split[14]);
                jArr[4] = Long.parseLong(split[41]);
                return true;
            } finally {
                bufferedReader.close();
            }
        } catch (Throwable unused) {
            this.A0D = false;
            return false;
        }
    }

    public final String A01() {
        if (this.A0D) {
            long uptimeMillis = SystemClock.uptimeMillis();
            long[] jArr = this.A0F;
            if (A00(jArr)) {
                long j = jArr[0];
                long j2 = jArr[1];
                long j3 = jArr[2];
                long j4 = super.A00;
                long j5 = jArr[3] * j4;
                long j6 = jArr[4] * j4;
                this.A0B = uptimeMillis - this.A09;
                this.A04 = (int) ((j3 * j4) - this.A0A);
                this.A03 = (int) (j5 - this.A08);
                this.A00 = (int) (j6 - this.A05);
                this.A02 = (int) (j - this.A07);
                this.A01 = (int) (j2 - this.A06);
                StringBuilder A0z = AnonymousClass001.A0z();
                int myPid = Process.myPid();
                int i = (int) this.A0B;
                int i2 = this.A04;
                int i3 = this.A03;
                int i4 = this.A00;
                int i5 = this.A02;
                int i6 = this.A01;
                A0z.append("");
                if (i == 0) {
                    i = 1;
                }
                long j7 = i;
                C1Ur.A01(A0z, i2 + i3 + i4, j7);
                A0z.append("% ");
                if (myPid >= 0) {
                    A0z.append(myPid);
                    A0z.append("/");
                }
                A0z.append("");
                A0z.append("： ");
                C1Ur.A01(A0z, i2, j7);
                A0z.append("% user + ");
                C1Ur.A01(A0z, i3, j7);
                A0z.append("% kernel");
                if (i4 > 0) {
                    A0z.append(" + ");
                    C1Ur.A01(A0z, i4, j7);
                    A0z.append("% iowait");
                }
                if (i5 > 0 || i6 > 0) {
                    A0z.append(" / faults：");
                    if (i5 > 0) {
                        A0z.append(" ");
                        A0z.append(i5);
                        A0z.append(" minor");
                    }
                    if (i6 > 0) {
                        A0z.append(" ");
                        A0z.append(i6);
                        A0z.append(" major");
                    }
                }
                A0z.append(DirectReportInternal.LINE_BREAK);
                A0z.setLength(A0z.length() - 1);
                return A0z.toString();
            }
        }
        return null;
    }

    public final void A02() {
        if (this.A0D) {
            long uptimeMillis = SystemClock.uptimeMillis();
            long[] jArr = this.A0F;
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
                    this.A09 = uptimeMillis;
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

    public C03401Uo(int i) {
        this.A0F = new long[5];
        this.A0C = true;
        String A0C = C00170Hu.A0C("/proc/", "/task/", "/stat", Process.myPid(), i);
        this.A0E = A0C;
        File file = new File(A0C);
        this.A0D = file.exists() && file.canRead();
    }

    public C03401Uo() {
        this.A0F = new long[5];
        this.A0C = true;
        String A09 = C00170Hu.A09("/proc/", "/stat", Process.myPid());
        this.A0E = A09;
        File file = new File(A09);
        this.A0D = file.exists() && file.canRead();
    }
}
