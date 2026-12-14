package X;

import android.os.Environment;
import android.os.StatFs;
import android.os.SystemClock;
import java.io.File;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.locks.Lock;
import java.util.concurrent.locks.ReentrantLock;

/* renamed from: X.0GV, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0GV {
    public static C0GV A07;
    public static final long A08 = TimeUnit.MINUTES.toMillis(2);
    public long A00;
    public volatile File A04;
    public volatile File A05;
    public volatile StatFs A03 = null;
    public volatile StatFs A02 = null;
    public volatile boolean A06 = false;
    public final Lock A01 = new ReentrantLock();

    public static StatFs A00(StatFs statFs, File file) {
        if (file != null && file.exists()) {
            try {
                if (statFs == null) {
                    return new StatFs(file.getAbsolutePath());
                }
                statFs.restat(file.getAbsolutePath());
                return statFs;
            } catch (IllegalArgumentException unused) {
            } catch (Throwable th) {
                C0GC.A00(th);
                throw null;
            }
        }
        return null;
    }

    public static void A01(C0GV c0gv) {
        if (c0gv.A06) {
            return;
        }
        Lock lock = c0gv.A01;
        lock.lock();
        try {
            if (!c0gv.A06) {
                c0gv.A05 = Environment.getDataDirectory();
                c0gv.A04 = Environment.getExternalStorageDirectory();
                c0gv.A03 = A00(c0gv.A03, c0gv.A05);
                c0gv.A02 = A00(c0gv.A02, c0gv.A04);
                c0gv.A00 = SystemClock.uptimeMillis();
                c0gv.A06 = true;
            }
        } finally {
            lock.unlock();
        }
    }
}
