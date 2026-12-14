package X;

import android.net.Uri;

/* renamed from: X.12n, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C143712n {
    public Uri A00 = null;
    public C13B A06 = C13B.FULL_FETCH;
    public C10870rT A03 = null;
    public C10860rS A04 = null;
    public C11120rv A01 = C11120rv.A02;
    public C13W A05 = C13W.DEFAULT;
    public boolean A08 = false;
    public C13A A02 = C13A.HIGH;
    public InterfaceC01840Ib A07 = null;

    public static C143712n A00(Uri uri) {
        C143712n c143712n = new C143712n();
        c143712n.A00 = uri;
        return c143712n;
    }

    public final C143512l A01() {
        Uri uri = this.A00;
        if (uri == null) {
            final String str = "Source must be set!";
            throw new RuntimeException(str) { // from class: X.0ik
                {
                    super(C000200j.A0E("Invalid request builder: ", str));
                }
            };
        }
        if ("res".equals(uri.getScheme())) {
            if (!this.A00.isAbsolute()) {
                final String str2 = "Resource URI path must be absolute.";
                throw new RuntimeException(str2) { // from class: X.0ik
                    {
                        super(C000200j.A0E("Invalid request builder: ", str2));
                    }
                };
            }
            if (this.A00.getPath().isEmpty()) {
                final String str3 = "Resource URI must not be empty";
                throw new RuntimeException(str3) { // from class: X.0ik
                    {
                        super(C000200j.A0E("Invalid request builder: ", str3));
                    }
                };
            }
            try {
                Integer.parseInt(this.A00.getPath().substring(1));
            } catch (NumberFormatException unused) {
                final String str4 = "Resource URI path must be a resource id.";
                throw new RuntimeException(str4) { // from class: X.0ik
                    {
                        super(C000200j.A0E("Invalid request builder: ", str4));
                    }
                };
            }
        }
        Uri uri2 = this.A00;
        if (!"asset".equals(uri2 == null ? null : uri2.getScheme()) || this.A00.isAbsolute()) {
            return new C143512l(this);
        }
        final String str5 = "Asset URI path must be absolute.";
        throw new RuntimeException(str5) { // from class: X.0ik
            {
                super(C000200j.A0E("Invalid request builder: ", str5));
            }
        };
    }

    @Deprecated
    public final void A02() {
        this.A04 = C10860rS.A02;
    }

    public final void A03(C10870rT c10870rT) {
        this.A03 = c10870rT;
    }

    public final void A04(InterfaceC01840Ib interfaceC01840Ib) {
        this.A07 = interfaceC01840Ib;
    }

    public final void A05(boolean z) {
        this.A08 = z;
    }
}
