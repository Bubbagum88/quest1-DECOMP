package kotlin;

import android.content.Context;
import android.os.PowerManager;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import java.util.WeakHashMap;

@RestrictTo({C02r.LIBRARY_GROUP})
/* renamed from: X.2Q2, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Q2 {
    public static final String A00 = AbstractC11092nF.A01("WakeLocks");
    public static final WeakHashMap<PowerManager.WakeLock, String> A01 = new WeakHashMap<>();

    public static PowerManager.WakeLock A00(@NonNull Context context, @NonNull String tag) {
        PowerManager powerManager = (PowerManager) context.getApplicationContext().getSystemService("power");
        String A05 = C03K.A05("WorkManager: ", tag);
        PowerManager.WakeLock newWakeLock = powerManager.newWakeLock(1, A05);
        WeakHashMap<PowerManager.WakeLock, String> weakHashMap = A01;
        synchronized (weakHashMap) {
            weakHashMap.put(newWakeLock, A05);
        }
        return newWakeLock;
    }
}
