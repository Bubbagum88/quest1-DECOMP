package kotlin;

import android.os.Build;
import androidx.annotation.GuardedBy;
import androidx.annotation.VisibleForTesting;
import java.io.File;

/* renamed from: X.0KC, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0KC {
    public static final File A02 = new File("/proc/self/fd");
    public static volatile C0KC A03;

    @GuardedBy("this")
    public int A00;

    @GuardedBy("this")
    public boolean A01 = true;

    @VisibleForTesting
    public C0KC() {
        String str = Build.MODEL;
        if (str == null || str.length() < 7) {
            return;
        }
        str.substring(0, 7);
    }
}
