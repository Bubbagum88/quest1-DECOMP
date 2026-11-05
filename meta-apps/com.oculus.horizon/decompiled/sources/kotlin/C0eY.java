package kotlin;

import java.security.cert.Certificate;
import java.security.cert.X509Certificate;
import java.util.LinkedHashSet;
import java.util.Set;

/* renamed from: X.0eY, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0eY {
    public static final C0eY A02 = new C0eY(new LinkedHashSet(AnonymousClass000.A0j()), null);
    public final Set<C04320eX> A00;
    public final AbstractC04960gO A01;

    public final boolean equals(Object obj) {
        if (obj != this) {
            if (!(obj instanceof C0eY)) {
                return false;
            }
            C0eY c0eY = (C0eY) obj;
            if (!C0fT.A08(this.A01, c0eY.A01) || !this.A00.equals(c0eY.A00)) {
                return false;
            }
        }
        return true;
    }

    public static String A00(Certificate certificate) {
        if (certificate instanceof X509Certificate) {
            return AnonymousClass000.A0U(C05060gd.A05(((X509Certificate) certificate).getPublicKey().getEncoded()).A0C().A08(), AnonymousClass000.A0e("sha256/"));
        }
        throw AnonymousClass000.A0H("Certificate pinning requires X509 certificates");
    }

    public final int hashCode() {
        AbstractC04960gO abstractC04960gO = this.A01;
        return ((abstractC04960gO != null ? abstractC04960gO.hashCode() : 0) * 31) + this.A00.hashCode();
    }

    public C0eY(Set<C04320eX> set, AbstractC04960gO abstractC04960gO) {
        this.A00 = set;
        this.A01 = abstractC04960gO;
    }
}
