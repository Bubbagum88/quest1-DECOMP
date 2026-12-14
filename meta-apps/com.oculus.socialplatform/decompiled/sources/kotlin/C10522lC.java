package kotlin;

import android.net.Uri;
import androidx.annotation.NonNull;

/* renamed from: X.2lC, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10522lC {

    @NonNull
    public final Uri A00;
    public final boolean A01;

    public final boolean equals(Object o) {
        if (this != o) {
            if (o == null || getClass() != o.getClass()) {
                return false;
            }
            C10522lC c10522lC = (C10522lC) o;
            if (this.A01 != c10522lC.A01 || !this.A00.equals(c10522lC.A00)) {
                return false;
            }
        }
        return true;
    }

    public final int hashCode() {
        return (this.A00.hashCode() * 31) + (this.A01 ? 1 : 0);
    }

    public C10522lC(@NonNull boolean uri, Uri triggerForDescendants) {
        this.A00 = triggerForDescendants;
        this.A01 = uri;
    }
}
