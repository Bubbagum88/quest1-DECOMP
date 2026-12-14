package kotlin;

import java.security.cert.Certificate;
import java.security.cert.X509Certificate;
import java.util.LinkedHashSet;
import java.util.Set;

/* loaded from: classes2.dex */
public final class YT {
    public static final YT A02 = new YT(new LinkedHashSet(AnonymousClass00.A0P()), null);
    public final Set<YV> A00;
    public final YS A01;

    public final boolean equals(Object obj) {
        if (obj != this) {
            if (!(obj instanceof YT)) {
                return false;
            }
            YT yt = (YT) obj;
            if (!Zr.A08(this.A01, yt.A01) || !this.A00.equals(yt.A00)) {
                return false;
            }
        }
        return true;
    }

    public static String A00(Certificate certificate) {
        if (certificate instanceof X509Certificate) {
            return C0Z.A02("sha256/", aK.A05(((X509Certificate) certificate).getPublicKey().getEncoded()).A0C().A08());
        }
        throw AnonymousClass00.A08("Certificate pinning requires X509 certificates");
    }

    public final int hashCode() {
        YS ys = this.A01;
        return ((ys != null ? ys.hashCode() : 0) * 31) + this.A00.hashCode();
    }

    public YT(Set<YV> set, YS ys) {
        this.A00 = set;
        this.A01 = ys;
    }
}
