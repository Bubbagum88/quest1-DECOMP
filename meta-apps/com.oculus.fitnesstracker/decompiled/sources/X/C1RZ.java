package X;

import android.net.Uri;

/* renamed from: X.1RZ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1RZ {
    public final Uri A00;
    public final boolean A01;

    public final boolean equals(Object o) {
        if (this != o) {
            if (o == null || getClass() != o.getClass()) {
                return false;
            }
            C1RZ c1rz = (C1RZ) o;
            if (this.A01 != c1rz.A01 || !this.A00.equals(c1rz.A00)) {
                return false;
            }
        }
        return true;
    }

    public final int hashCode() {
        return (this.A00.hashCode() * 31) + (this.A01 ? 1 : 0);
    }

    public C1RZ(boolean uri, Uri triggerForDescendants) {
        this.A00 = triggerForDescendants;
        this.A01 = uri;
    }
}
