package X;

import java.security.cert.Certificate;
import java.security.cert.X509Certificate;
import java.util.Set;

/* renamed from: X.13N, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C13N {
    public static final C13N A02 = new C13O().A00();
    public final Set A00;
    public final C13P A01;

    public final boolean equals(Object obj) {
        if (obj != this) {
            if (!(obj instanceof C13N)) {
                return false;
            }
            C13N c13n = (C13N) obj;
            if (!C132613l.A08(this.A01, c13n.A01) || !this.A00.equals(c13n.A00)) {
                return false;
            }
        }
        return true;
    }

    public static String A00(Certificate certificate) {
        if (certificate instanceof X509Certificate) {
            return AnonymousClass002.A02("sha256/", C13I.A04(((X509Certificate) certificate).getPublicKey().getEncoded()).A0B().A07());
        }
        throw AnonymousClass000.A09("Certificate pinning requires X509 certificates");
    }

    public final int hashCode() {
        C13P c13p = this.A01;
        return ((c13p != null ? c13p.hashCode() : 0) * 31) + this.A00.hashCode();
    }

    public C13N(Set set, C13P c13p) {
        this.A00 = set;
        this.A01 = c13p;
    }
}
