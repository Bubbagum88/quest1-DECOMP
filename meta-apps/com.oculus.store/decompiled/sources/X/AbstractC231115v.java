package X;

import android.app.Application;
import android.os.Build;
import java.io.IOException;

/* renamed from: X.15v, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC231115v {
    public static volatile String A00;
    public static volatile boolean A01;

    public static final String A00() {
        String processName;
        if (!A01) {
            try {
                processName = "robolectric";
                if (!"robolectric".equals(Build.FINGERPRINT)) {
                    processName = Application.getProcessName();
                    C12060fs.A0L(processName);
                }
            } catch (IOException unused) {
                processName = null;
            }
            A00 = processName;
            A01 = true;
        }
        return A00;
    }
}
