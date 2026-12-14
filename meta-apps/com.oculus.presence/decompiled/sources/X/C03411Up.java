package X;

import android.os.Process;
import java.io.BufferedReader;
import java.io.File;
import java.io.FileReader;

/* renamed from: X.1Up, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C03411Up extends C1Ur {
    public long A00;
    public long A01;
    public long A02;
    public long A03;
    public boolean A04;
    public boolean A05;
    public final long[] A06;
    public final String A07;

    public static boolean A00(C03411Up c03411Up, long[] jArr) {
        try {
            BufferedReader bufferedReader = new BufferedReader(new FileReader(new File(c03411Up.A07)));
            try {
                String readLine = bufferedReader.readLine();
                if (readLine == null) {
                    return false;
                }
                String[] split = readLine.split("\\s+");
                jArr[0] = Long.parseLong(split[0]);
                jArr[1] = Long.parseLong(split[1]);
                jArr[2] = Long.parseLong(split[2]);
                return true;
            } finally {
                bufferedReader.close();
            }
        } catch (Throwable unused) {
            c03411Up.A05 = false;
            return false;
        }
    }

    public C03411Up(int i) {
        this.A06 = new long[3];
        this.A04 = true;
        String A0C = C00170Hu.A0C("/proc/", "/task/", "/schedstat", Process.myPid(), i);
        this.A07 = A0C;
        File file = new File(A0C);
        this.A05 = file.exists() && file.canRead();
    }

    public C03411Up() {
        this.A06 = new long[3];
        this.A04 = true;
        String A09 = C00170Hu.A09("/proc/", "/schedstat", Process.myPid());
        this.A07 = A09;
        File file = new File(A09);
        this.A05 = file.exists() && file.canRead();
    }
}
