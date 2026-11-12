package X;

import android.net.Uri;

/* renamed from: X.296, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass296 implements InterfaceC37861qZ {
    public final int A00;
    public final InterfaceC37861qZ A01;

    public AnonymousClass296(InterfaceC37861qZ interfaceC37861qZ, int i) {
        this.A01 = interfaceC37861qZ;
        this.A00 = i;
    }

    @Override // X.InterfaceC37861qZ
    public final boolean A2y(Uri uri) {
        return this.A01.A2y(uri);
    }

    @Override // X.InterfaceC37861qZ
    public final String AAN() {
        return null;
    }

    @Override // X.InterfaceC37861qZ
    public final boolean equals(Object obj) {
        if (obj != this) {
            if (obj instanceof AnonymousClass296) {
                AnonymousClass296 anonymousClass296 = (AnonymousClass296) obj;
                if (this.A00 != anonymousClass296.A00 || !this.A01.equals(anonymousClass296.A01)) {
                }
            }
            return false;
        }
        return true;
    }

    @Override // X.InterfaceC37861qZ
    public final int hashCode() {
        return (this.A01.hashCode() * 1013) + this.A00;
    }

    public final String toString() {
        C28F c28f = new C28F(AnonymousClass000.A0g(this));
        C28F.A00(c28f, this.A01, "imageCacheKey");
        C28F.A01(c28f, "frameIndex", this.A00);
        return c28f.toString();
    }
}
