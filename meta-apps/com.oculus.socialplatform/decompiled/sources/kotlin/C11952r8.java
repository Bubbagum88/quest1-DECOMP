package kotlin;

import android.content.Context;
import android.content.ServiceConnection;
import androidx.annotation.NonNull;
import com.google.android.gms.common.annotation.KeepForSdk;
import com.google.android.gms.common.util.VisibleForTesting;
import java.util.NoSuchElementException;
import java.util.concurrent.ConcurrentHashMap;
import javax.annotation.Nullable;

@KeepForSdk
/* renamed from: X.2r8, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11952r8 {
    public static final Object A01 = C1Gd.A0e();

    @Nullable
    public static volatile C11952r8 A02;

    @NonNull
    @VisibleForTesting
    public ConcurrentHashMap<ServiceConnection, ServiceConnection> A00 = new ConcurrentHashMap<>();

    @KeepForSdk
    public final void A00(@NonNull Context context, @NonNull ServiceConnection serviceConnection) {
        if (!(serviceConnection instanceof C1D6)) {
            ConcurrentHashMap<ServiceConnection, ServiceConnection> concurrentHashMap = this.A00;
            if (concurrentHashMap.containsKey(serviceConnection)) {
                try {
                    try {
                        context.unbindService(concurrentHashMap.get(serviceConnection));
                    } catch (IllegalArgumentException | IllegalStateException | NoSuchElementException unused) {
                    }
                    return;
                } finally {
                    concurrentHashMap.remove(serviceConnection);
                }
            }
        }
        try {
            context.unbindService(serviceConnection);
        } catch (IllegalArgumentException | IllegalStateException | NoSuchElementException unused2) {
        }
    }
}
