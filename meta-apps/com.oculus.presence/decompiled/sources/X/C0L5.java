package X;

import android.app.ActivityManager;
import android.app.ApplicationExitInfo;
import android.content.Context;
import java.io.IOException;
import java.io.InputStream;
import java.util.List;

/* renamed from: X.0L5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0L5 {
    public final int A00;
    public final int A01;
    public final int A02;
    public final int A03;
    public final long A04;
    public final String A05;
    public final String A06;
    public final boolean A07;

    public static C0L5 A00(Context context, int i, boolean z) {
        ApplicationExitInfo applicationExitInfo;
        ActivityManager activityManager = (ActivityManager) context.getSystemService(ActivityManager.class);
        if (activityManager == null) {
            return null;
        }
        String packageName = context.getPackageName();
        if (i == -1) {
            i = 0;
        }
        List<ApplicationExitInfo> historicalProcessExitReasons = activityManager.getHistoricalProcessExitReasons(packageName, i, 1);
        if (historicalProcessExitReasons == null || historicalProcessExitReasons.isEmpty() || (applicationExitInfo = historicalProcessExitReasons.get(0)) == null) {
            return null;
        }
        return new C0L5(applicationExitInfo, ActivityManager.isLowMemoryKillReportSupported(), z);
    }

    public C0L5(ApplicationExitInfo applicationExitInfo, boolean z, boolean z2) {
        String str;
        this.A01 = applicationExitInfo.getPid();
        this.A05 = applicationExitInfo.getDescription();
        this.A02 = applicationExitInfo.getReason();
        this.A03 = applicationExitInfo.getStatus();
        this.A00 = applicationExitInfo.getImportance();
        this.A04 = applicationExitInfo.getTimestamp();
        this.A07 = z;
        if (z2) {
            StringBuffer stringBuffer = new StringBuffer();
            try {
                InputStream traceInputStream = applicationExitInfo.getTraceInputStream();
                if (traceInputStream != null) {
                    try {
                        byte[] bArr = new byte[4096];
                        while (true) {
                            int read = traceInputStream.read(bArr);
                            if (read <= 0) {
                                break;
                            } else {
                                stringBuffer.append(new String(bArr, 0, read, "utf-8"));
                            }
                        }
                        traceInputStream.close();
                    } catch (Throwable th) {
                        try {
                            traceInputStream.close();
                        } catch (Throwable unused) {
                        }
                        throw th;
                    }
                }
            } catch (IOException e) {
                C0Ki.A04("AppExitInfo", "Error reading from trace stream", e);
                stringBuffer.append("/n");
                stringBuffer.append(e.toString());
            }
            str = stringBuffer.toString();
        } else {
            str = null;
        }
        this.A06 = str;
    }

    public final int A01() {
        return this.A00;
    }

    public final int A02() {
        return this.A01;
    }

    public final int A03() {
        return this.A02;
    }

    public final int A04() {
        return this.A03;
    }

    public final long A05() {
        return this.A04;
    }

    public final String A06() {
        return this.A05;
    }

    public final String A07() {
        return this.A06;
    }

    public final boolean A08() {
        return this.A07;
    }
}
