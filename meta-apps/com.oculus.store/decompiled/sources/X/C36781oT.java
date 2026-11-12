package X;

/* renamed from: X.1oT, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C36781oT {
    public Long A00;
    public String A01;
    public String A02;

    public final boolean A00() {
        String str = this.A02;
        if (str != null) {
            return str.equalsIgnoreCase("VR180") || str.equalsIgnoreCase("DUALFISHEYE") || str.equalsIgnoreCase("SINGLEFISHEYE");
        }
        return false;
    }

    public final boolean A01() {
        String str = this.A02;
        if (str != null) {
            return str.equalsIgnoreCase("EQUIRECTANGULAR") || str.equalsIgnoreCase("CUBEMAP") || str.equalsIgnoreCase("VR180") || str.equalsIgnoreCase("DUALFISHEYE") || str.equalsIgnoreCase("SINGLEFISHEYE");
        }
        return false;
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("SphericalVideoMetadata{, mProjectionType='");
        sbA0o.append(this.A02);
        sbA0o.append("', mFormat='");
        sbA0o.append(this.A01);
        sbA0o.append("', mStereoBaseline=");
        sbA0o.append(this.A00);
        return AnonymousClass002.A0q(sbA0o);
    }
}
