package X;

import android.net.Uri;

/* renamed from: X.0rz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11160rz implements InterfaceC146613t {
    public final String A00;

    @Override // X.InterfaceC146613t
    public final boolean A1p(Uri uri) {
        return this.A00.contains(uri.toString());
    }

    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj instanceof C11160rz) {
            return this.A00.equals(((C11160rz) obj).A00);
        }
        return false;
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    public C11160rz(String str) {
        this.A00 = str;
    }

    @Override // X.InterfaceC146613t
    public final String A41() {
        return this.A00;
    }

    public final String toString() {
        return this.A00;
    }
}
