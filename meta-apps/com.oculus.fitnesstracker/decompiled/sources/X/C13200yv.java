package X;

import android.content.Context;
import android.os.PowerManager;
import java.util.WeakHashMap;

/* renamed from: X.0yv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C13200yv {
    public static final String A00 = C16v.A01("WakeLocks");
    public static final WeakHashMap A01 = new WeakHashMap();

    public static PowerManager.WakeLock A00(Context context, String tag) {
        PowerManager powerManager = (PowerManager) context.getApplicationContext().getSystemService("power");
        String A0E = C000200j.A0E("WorkManager: ", tag);
        PowerManager.WakeLock newWakeLock = powerManager.newWakeLock(1, A0E);
        WeakHashMap weakHashMap = A01;
        synchronized (weakHashMap) {
            weakHashMap.put(newWakeLock, A0E);
        }
        return newWakeLock;
    }
}
