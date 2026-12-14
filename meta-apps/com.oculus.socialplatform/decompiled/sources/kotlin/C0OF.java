package kotlin;

import android.os.StrictMode;
import android.system.ErrnoException;
import android.system.Os;
import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;
import java.io.FileDescriptor;
import java.io.InterruptedIOException;
import java.util.Set;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0OF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0OF {
    public static final int[] A01 = {4096};
    public static C0rH A00 = new C0rH();

    public static Pair A00() {
        int i;
        int read;
        String[] strArr = {null};
        int[] iArr = A01;
        C0rH c0rH = A00;
        byte[] bArr = new byte[384];
        Set<String> set = c0rH.A00;
        if (!set.contains("/proc/self/cmdline")) {
            StrictMode.ThreadPolicy allowThreadDiskReads = StrictMode.allowThreadDiskReads();
            try {
                try {
                    FileDescriptor open = Os.open("/proc/self/cmdline", 0, 0);
                    try {
                        read = Os.read(open, bArr, 0, 383);
                        try {
                            Os.close(open);
                        } catch (ErrnoException unused) {
                        }
                    } catch (ErrnoException | InterruptedIOException unused2) {
                        Os.close(open);
                    } catch (Throwable th) {
                        try {
                            Os.close(open);
                        } catch (ErrnoException unused3) {
                        }
                        throw th;
                    }
                } catch (ErrnoException unused4) {
                }
                if (read != -2147483647) {
                    if (allowThreadDiskReads != null) {
                        StrictMode.setThreadPolicy(allowThreadDiskReads);
                    }
                    if (read >= 0) {
                        i = 5;
                        if (c0rH.A00(bArr, iArr, strArr, 0, read)) {
                            i = 0;
                        }
                        return new Pair(strArr[0], Integer.valueOf(i));
                    }
                }
                set.add("/proc/self/cmdline");
            } finally {
                if (allowThreadDiskReads != null) {
                    StrictMode.setThreadPolicy(allowThreadDiskReads);
                }
            }
        }
        i = 4;
        return new Pair(strArr[0], Integer.valueOf(i));
    }
}
