package kotlin;

import android.net.Uri;
import javax.annotation.Nullable;

/* renamed from: X.2tk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12872tk {
    public Uri A00 = null;
    public EnumC13352uq A06 = EnumC13352uq.FULL_FETCH;

    @Nullable
    public C13212ub A03 = null;

    @Nullable
    public C1xD A04 = null;
    public C13172uT A01 = C13172uT.A04;
    public C2v0 A05 = C2v0.DEFAULT;
    public boolean A09 = false;
    public boolean A08 = false;
    public boolean A07 = false;
    public EnumC13222uc A02 = EnumC13222uc.HIGH;

    public final C12842th A00() {
        Uri uri = this.A00;
        if (uri == null) {
            final String str = "Source must be set!";
            throw new RuntimeException(str) { // from class: X.2vG
                {
                    super(C03K.A05("Invalid request builder: ", str));
                }
            };
        }
        if ("res".equals(uri.getScheme())) {
            if (!this.A00.isAbsolute()) {
                final String str2 = "Resource URI path must be absolute.";
                throw new RuntimeException(str2) { // from class: X.2vG
                    {
                        super(C03K.A05("Invalid request builder: ", str2));
                    }
                };
            }
            if (this.A00.getPath().isEmpty()) {
                final String str3 = "Resource URI must not be empty";
                throw new RuntimeException(str3) { // from class: X.2vG
                    {
                        super(C03K.A05("Invalid request builder: ", str3));
                    }
                };
            }
            try {
                Integer.parseInt(this.A00.getPath().substring(1));
            } catch (NumberFormatException unused) {
                final String str4 = "Resource URI path must be a resource id.";
                throw new RuntimeException(str4) { // from class: X.2vG
                    {
                        super(C03K.A05("Invalid request builder: ", str4));
                    }
                };
            }
        }
        Uri uri2 = this.A00;
        if (!"asset".equals(uri2 == null ? null : uri2.getScheme()) || this.A00.isAbsolute()) {
            return new C12842th(this);
        }
        final String str5 = "Asset URI path must be absolute.";
        throw new RuntimeException(str5) { // from class: X.2vG
            {
                super(C03K.A05("Invalid request builder: ", str5));
            }
        };
    }
}
