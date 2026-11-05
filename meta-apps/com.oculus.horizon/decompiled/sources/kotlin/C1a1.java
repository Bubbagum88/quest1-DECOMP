package kotlin;

import android.app.Application;
import android.os.Build;
import android.os.StrictMode;
import com.facebook.infer.annotation.Nullsafe;
import java.io.EOFException;
import java.io.FileInputStream;
import java.io.IOException;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1a1, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1a1 {

    @Nullable
    public static volatile String A00;
    public static volatile boolean A01;

    @Nullable
    public static String A00() {
        String strTrim;
        if (!A01) {
            try {
                strTrim = "robolectric";
                if (!"robolectric".equals(Build.FINGERPRINT)) {
                    if (Build.VERSION.SDK_INT >= 28) {
                        strTrim = Application.getProcessName();
                    } else {
                        StrictMode.ThreadPolicy threadPolicyAllowThreadDiskReads = StrictMode.allowThreadDiskReads();
                        try {
                            FileInputStream fileInputStream = new FileInputStream(AnonymousClass000.A0D("/proc/self/cmdline"));
                            byte[] bArr = new byte[512];
                            try {
                                int i = fileInputStream.read(bArr);
                                if (i == -1) {
                                    throw new EOFException();
                                }
                                strTrim = new String(bArr, 0, i).trim();
                                StrictMode.setThreadPolicy(threadPolicyAllowThreadDiskReads);
                            } finally {
                                fileInputStream.close();
                            }
                        } catch (Throwable th) {
                            StrictMode.setThreadPolicy(threadPolicyAllowThreadDiskReads);
                            throw th;
                        }
                    }
                }
            } catch (IOException unused) {
                strTrim = null;
            }
            A00 = strTrim;
            A01 = true;
        }
        return A00;
    }
}
