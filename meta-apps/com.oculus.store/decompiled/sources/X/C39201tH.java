package X;

import android.os.Environment;
import android.os.StatFs;
import android.os.SystemClock;
import java.io.File;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.locks.Lock;
import java.util.concurrent.locks.ReentrantLock;

/* renamed from: X.1tH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C39201tH {
    public static C39201tH A07;
    public static final long A08 = TimeUnit.MINUTES.toMillis(2);
    public long A00;
    public volatile File A04;
    public volatile File A05;
    public volatile StatFs A03 = null;
    public volatile StatFs A02 = null;
    public volatile boolean A06 = false;
    public final Lock A01 = new ReentrantLock();

    public static StatFs A00(StatFs statFs, File file) throws Throwable {
        if (file != null && file.exists()) {
            try {
                if (statFs == null) {
                    return new StatFs(file.getAbsolutePath());
                }
                statFs.restat(file.getAbsolutePath());
                return statFs;
            } catch (IllegalArgumentException unused) {
            } catch (Throwable th) {
                AbstractC39321tT.A00(th);
                throw C008403u.createAndThrow();
            }
        }
        return null;
    }

    public static void A01(C39201tH c39201tH) {
        if (c39201tH.A06) {
            return;
        }
        Lock lock = c39201tH.A01;
        lock.lock();
        try {
            if (!c39201tH.A06) {
                c39201tH.A05 = Environment.getDataDirectory();
                c39201tH.A04 = Environment.getExternalStorageDirectory();
                c39201tH.A03 = A00(c39201tH.A03, c39201tH.A05);
                c39201tH.A02 = A00(c39201tH.A02, c39201tH.A04);
                c39201tH.A00 = SystemClock.uptimeMillis();
                c39201tH.A06 = true;
            }
        } finally {
            lock.unlock();
        }
    }
}
