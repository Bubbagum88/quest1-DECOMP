package kotlin;

import android.os.Environment;
import android.os.StatFs;
import android.os.SystemClock;
import com.facebook.infer.annotation.Nullsafe;
import java.io.File;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.locks.Lock;
import java.util.concurrent.locks.ReentrantLock;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.0OL, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0OL {
    public static C0OL A07;
    public static final long A08 = TimeUnit.MINUTES.toMillis(2);

    @GuardedBy("lock")
    public long A00;

    @Nullable
    public volatile File A04;

    @Nullable
    public volatile File A05;

    @Nullable
    public volatile StatFs A03 = null;

    @Nullable
    public volatile StatFs A02 = null;
    public volatile boolean A06 = false;
    public final Lock A01 = new ReentrantLock();

    @Nullable
    public static StatFs A00(@Nullable StatFs statFs, @Nullable File file) {
        if (file != null && file.exists()) {
            try {
                if (statFs == null) {
                    return new StatFs(file.getAbsolutePath());
                }
                statFs.restat(file.getAbsolutePath());
                return statFs;
            } catch (IllegalArgumentException unused) {
            } catch (Throwable th) {
                C02480Nt.A00(th);
                throw null;
            }
        }
        return null;
    }

    public static void A01(C0OL c0ol) {
        if (c0ol.A06) {
            return;
        }
        Lock lock = c0ol.A01;
        lock.lock();
        try {
            if (!c0ol.A06) {
                c0ol.A05 = Environment.getDataDirectory();
                c0ol.A04 = Environment.getExternalStorageDirectory();
                c0ol.A03 = A00(c0ol.A03, c0ol.A05);
                c0ol.A02 = A00(c0ol.A02, c0ol.A04);
                c0ol.A00 = SystemClock.uptimeMillis();
                c0ol.A06 = true;
            }
        } finally {
            lock.unlock();
        }
    }
}
