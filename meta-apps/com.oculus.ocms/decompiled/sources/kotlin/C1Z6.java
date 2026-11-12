package kotlin;

import android.content.Context;
import android.os.PowerManager;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import java.util.WeakHashMap;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.1Z6, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Z6 {
    public static final String A00 = C1WM.A01("WakeLocks");
    public static final WeakHashMap<PowerManager.WakeLock, String> A01 = new WeakHashMap<>();

    public static PowerManager.WakeLock A00(@NonNull Context context, @NonNull String str) {
        PowerManager powerManager = (PowerManager) context.getApplicationContext().getSystemService("power");
        String strA06 = AnonymousClass008.A06("WorkManager: ", str);
        PowerManager.WakeLock wakeLockNewWakeLock = powerManager.newWakeLock(1, strA06);
        WeakHashMap<PowerManager.WakeLock, String> weakHashMap = A01;
        synchronized (weakHashMap) {
            weakHashMap.put(wakeLockNewWakeLock, strA06);
        }
        return wakeLockNewWakeLock;
    }
}
