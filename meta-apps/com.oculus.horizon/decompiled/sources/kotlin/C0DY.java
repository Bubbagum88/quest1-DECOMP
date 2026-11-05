package kotlin;

import android.content.BroadcastReceiver;
import android.content.Intent;
import android.os.PowerManager;
import android.util.SparseArray;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0DY, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0DY extends BroadcastReceiver {
    public static final String EXTRA_WAKE_LOCK_ID = "androidx.contentpager.content.wakelockid";
    public static final SparseArray<PowerManager.WakeLock> mActiveWakeLocks = new SparseArray<>();
    public static int mNextId = 1;

    public static void A00(Intent intent) {
        int intExtra = intent.getIntExtra(EXTRA_WAKE_LOCK_ID, 0);
        if (intExtra != 0) {
            SparseArray<PowerManager.WakeLock> sparseArray = mActiveWakeLocks;
            synchronized (sparseArray) {
                PowerManager.WakeLock wakeLock = sparseArray.get(intExtra);
                if (wakeLock != null) {
                    wakeLock.release();
                    sparseArray.remove(intExtra);
                } else {
                    Object[] objArr = new Object[1];
                    AnonymousClass000.A1G(objArr, intExtra, 0);
                    C0Qr.A0R("WakefulBroadcastReceiver", "No active wake lock id #%s", objArr);
                }
            }
        }
    }
}
