package X;

import android.net.Uri;

/* renamed from: X.1vz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C40751vz implements InterfaceC37861qZ {
    public final String A00;

    public C40751vz(String str) {
        str.getClass();
        this.A00 = str;
    }

    @Override // X.InterfaceC37861qZ
    public final boolean A2y(Uri uri) {
        return this.A00.contains(uri.toString());
    }

    @Override // X.InterfaceC37861qZ
    public final String AAN() {
        return this.A00;
    }

    @Override // X.InterfaceC37861qZ
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj instanceof C40751vz) {
            return this.A00.equals(((C40751vz) obj).A00);
        }
        return false;
    }

    @Override // X.InterfaceC37861qZ
    public final int hashCode() {
        return this.A00.hashCode();
    }

    public final String toString() {
        return this.A00;
    }
}
