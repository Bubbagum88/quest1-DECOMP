package X;

import android.app.ActivityManager;
import android.content.Context;
import android.os.SystemClock;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.CopyOnWriteArrayList;

/* renamed from: X.0Op, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Op implements Runnable {
    public static final String __redex_internal_original_name = "ProcessImportanceProvider";
    public C0Oq A00;
    public long A01;
    public final ActivityManager.RunningAppProcessInfo A03;
    public final Context A04;
    public volatile boolean A06;
    public final Object A02 = AnonymousClass002.A0j();
    public final List A05 = new CopyOnWriteArrayList();

    public C0Op(Context context) {
        this.A04 = context;
        ActivityManager.RunningAppProcessInfo runningAppProcessInfo = new ActivityManager.RunningAppProcessInfo();
        this.A03 = runningAppProcessInfo;
        runningAppProcessInfo.importance = 0;
        this.A00 = null;
    }

    public static boolean A02(ActivityManager.RunningAppProcessInfo runningAppProcessInfo) {
        boolean z;
        synchronized (runningAppProcessInfo) {
            try {
                ActivityManager.getMyMemoryState(runningAppProcessInfo);
                z = true;
            } catch (RuntimeException e) {
                C0Ki.A04(__redex_internal_original_name, "Could not get current importance", e);
                z = false;
            }
        }
        return z;
    }

    public static void A00(ActivityManager.RunningAppProcessInfo runningAppProcessInfo, ActivityManager.RunningAppProcessInfo runningAppProcessInfo2) {
        runningAppProcessInfo2.lastTrimLevel = runningAppProcessInfo.lastTrimLevel;
    }

    private boolean A01() {
        int i;
        boolean A02;
        int i2;
        long j;
        ActivityManager.RunningAppProcessInfo runningAppProcessInfo = this.A03;
        synchronized (runningAppProcessInfo) {
            i = runningAppProcessInfo.importance;
            A02 = A02(runningAppProcessInfo);
            if (A02) {
                this.A01 = SystemClock.uptimeMillis();
                i2 = runningAppProcessInfo.importance;
            } else {
                i2 = i;
            }
            j = this.A01;
        }
        synchronized (this.A02) {
            C0Oq c0Oq = this.A00;
            if (c0Oq != null) {
                c0Oq.onImportanceQueried(A02, i2, j);
            }
        }
        if (A02 && i != i2) {
            Iterator it = this.A05.iterator();
            if (it.hasNext()) {
                it.next();
                throw AnonymousClass001.A0l("onImportanceChanged");
            }
        }
        return A02;
    }

    public final long A03(ActivityManager.RunningAppProcessInfo runningAppProcessInfo) {
        long j;
        ActivityManager.RunningAppProcessInfo runningAppProcessInfo2 = this.A03;
        synchronized (runningAppProcessInfo2) {
            boolean z = A01() || this.A01 > 0;
            j = this.A01;
            if (z) {
                runningAppProcessInfo.importance = runningAppProcessInfo2.importance;
                A00(runningAppProcessInfo2, runningAppProcessInfo);
            }
        }
        return j;
    }

    @Override // java.lang.Runnable
    public final void run() {
        while (true) {
            A01();
            try {
                Thread.sleep(0);
            } catch (InterruptedException unused) {
            }
        }
    }
}
