package X;

import com.google.android.gms.common.Feature;

/* renamed from: X.1hL, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C04081hL extends UnsupportedOperationException {
    public final Feature zza;

    @Override // java.lang.Throwable
    public final String getMessage() {
        return "Missing ".concat(String.valueOf(this.zza));
    }

    public C04081hL(Feature feature) {
        this.zza = feature;
    }
}
