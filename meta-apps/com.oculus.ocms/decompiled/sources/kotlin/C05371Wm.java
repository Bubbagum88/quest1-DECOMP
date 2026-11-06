package kotlin;

import android.net.Uri;
import androidx.annotation.NonNull;

/* renamed from: X.1Wm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05371Wm {

    @NonNull
    public final Uri A00;
    public final boolean A01;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            C05371Wm c05371Wm = (C05371Wm) obj;
            if (this.A01 != c05371Wm.A01 || !this.A00.equals(c05371Wm.A00)) {
                return false;
            }
        }
        return true;
    }

    public final int hashCode() {
        return (this.A00.hashCode() * 31) + (this.A01 ? 1 : 0);
    }

    public C05371Wm(@NonNull boolean z, Uri uri) {
        this.A00 = uri;
        this.A01 = z;
    }
}
