package kotlin;

import java.security.cert.Certificate;
import java.security.cert.X509Certificate;
import java.util.LinkedHashSet;
import java.util.Set;

/* renamed from: X.1fd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06671fd {
    public static final C06671fd A02 = new C06671fd(new LinkedHashSet(AnonymousClass000.A0c()), null);
    public final Set<C1g7> A00;
    public final AbstractC07231hq A01;

    public final boolean equals(Object obj) {
        if (obj != this) {
            if (!(obj instanceof C06671fd)) {
                return false;
            }
            C06671fd c06671fd = (C06671fd) obj;
            if (!C06571fP.A08(this.A01, c06671fd.A01) || !this.A00.equals(c06671fd.A00)) {
                return false;
            }
        }
        return true;
    }

    public static String A00(Certificate certificate) {
        if (certificate instanceof X509Certificate) {
            return AnonymousClass008.A06("sha256/", C0YJ.A05(((X509Certificate) certificate).getPublicKey().getEncoded()).A0C().A08());
        }
        throw AnonymousClass000.A0G("Certificate pinning requires X509 certificates");
    }

    public final int hashCode() {
        AbstractC07231hq abstractC07231hq = this.A01;
        return ((abstractC07231hq != null ? abstractC07231hq.hashCode() : 0) * 31) + this.A00.hashCode();
    }

    public C06671fd(Set<C1g7> set, AbstractC07231hq abstractC07231hq) {
        this.A00 = set;
        this.A01 = abstractC07231hq;
    }
}
