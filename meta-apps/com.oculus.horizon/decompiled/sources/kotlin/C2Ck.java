package kotlin;

import android.net.Uri;
import androidx.annotation.NonNull;

/* renamed from: X.2Ck, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Ck {

    @NonNull
    public final Uri A00;
    public final boolean A01;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            C2Ck c2Ck = (C2Ck) obj;
            if (this.A01 != c2Ck.A01 || !this.A00.equals(c2Ck.A00)) {
                return false;
            }
        }
        return true;
    }

    public final int hashCode() {
        return (this.A00.hashCode() * 31) + (this.A01 ? 1 : 0);
    }

    public C2Ck(@NonNull boolean z, Uri uri) {
        this.A00 = uri;
        this.A01 = z;
    }
}
