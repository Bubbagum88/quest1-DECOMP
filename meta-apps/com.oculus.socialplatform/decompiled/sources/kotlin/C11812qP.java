package kotlin;

import android.content.Context;
import android.location.LocationManager;
import androidx.annotation.NonNull;
import androidx.annotation.VisibleForTesting;

/* renamed from: X.2qP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11812qP {
    public static C11812qP A03;
    public final Context A00;
    public final LocationManager A01;
    public final C11832qR A02 = new C11832qR();

    @VisibleForTesting
    public C11812qP(@NonNull Context context, @NonNull LocationManager locationManager) {
        this.A00 = context;
        this.A01 = locationManager;
    }
}
