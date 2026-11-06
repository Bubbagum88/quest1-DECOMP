package X;

import android.os.SystemClock;
import com.facebook.react.modules.core.JavaTimerManager;

/* renamed from: X.1zx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC42061zx implements Runnable {
    public static final String __redex_internal_original_name = "JavaTimerManager$IdleCallbackRunnable";
    public final long A00;
    public volatile boolean A01;
    public final /* synthetic */ JavaTimerManager A02;

    public RunnableC42061zx(JavaTimerManager javaTimerManager, long j) {
        this.A02 = javaTimerManager;
        this.A00 = j;
    }

    @Override // java.lang.Runnable
    public final void run() {
        if (this.A01) {
            return;
        }
        long jUptimeMillis = SystemClock.uptimeMillis() - (this.A00 / 1000000);
        System.currentTimeMillis();
        if (16.666666f - jUptimeMillis >= 1.0f) {
            JavaTimerManager javaTimerManager = this.A02;
            synchronized (javaTimerManager.idleCallbackGuard) {
            }
            javaTimerManager.currentIdleCallbackRunnable = null;
        }
    }
}
