package kotlin;

import androidx.annotation.NonNull;
import com.google.android.gms.common.Feature;
import com.google.android.gms.common.annotation.KeepForSdk;

/* renamed from: X.4c0, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4c0 extends UnsupportedOperationException {
    public final Feature zza;

    @Override // java.lang.Throwable
    @NonNull
    public final String getMessage() {
        String valueOf = String.valueOf(this.zza);
        String.valueOf(valueOf);
        return "Missing ".concat(String.valueOf(valueOf));
    }

    @KeepForSdk
    public C4c0(@NonNull Feature feature) {
        this.zza = feature;
    }
}
