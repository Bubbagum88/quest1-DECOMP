package androidx.core.location;

import android.location.LocationListener;
import android.os.Bundle;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;

/* loaded from: classes.dex */
public interface LocationListenerCompat extends LocationListener {
    @Override // android.location.LocationListener
    void onProviderDisabled(@NonNull String str);

    @Override // android.location.LocationListener
    void onProviderEnabled(@NonNull String str);

    @Override // android.location.LocationListener
    void onStatusChanged(@NonNull String str, int i, @Nullable Bundle bundle);

    /* renamed from: androidx.core.location.LocationListenerCompat$-CC, reason: invalid class name */
    public final /* synthetic */ class CC {
        public static void $default$onStatusChanged(@NonNull LocationListenerCompat _this, String provider, @Nullable int status, Bundle extras) {
        }

        public static void $default$onProviderEnabled(@NonNull LocationListenerCompat _this, String provider) {
        }

        public static void $default$onProviderDisabled(@NonNull LocationListenerCompat _this, String provider) {
        }
    }
}
