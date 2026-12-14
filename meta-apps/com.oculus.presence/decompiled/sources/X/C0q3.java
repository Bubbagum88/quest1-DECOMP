package X;

import java.security.cert.Certificate;
import java.security.cert.X509Certificate;
import java.util.LinkedHashSet;
import java.util.Set;
import okio.ByteString;

/* renamed from: X.0q3, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0q3 {
    public static final C0q3 A02 = new C0q3(new LinkedHashSet(AnonymousClass000.A0v()), null);
    public final Set A00;
    public final C0on A01;

    public final boolean equals(Object obj) {
        if (obj != this) {
            if (!(obj instanceof C0q3)) {
                return false;
            }
            C0q3 c0q3 = (C0q3) obj;
            if (!C0pY.A08(this.A01, c0q3.A01) || !this.A00.equals(c0q3.A00)) {
                return false;
            }
        }
        return true;
    }

    public static String A00(Certificate certificate) {
        if (certificate instanceof X509Certificate) {
            return AnonymousClass000.A0k(ByteString.of(certificate.getPublicKey().getEncoded()).sha256().base64(), AnonymousClass000.A0n("sha256/"));
        }
        throw AnonymousClass000.A0X("Certificate pinning requires X509 certificates");
    }

    public final int hashCode() {
        return (AnonymousClass001.A08(this.A01) * 31) + this.A00.hashCode();
    }

    public C0q3(Set set, C0on c0on) {
        this.A00 = set;
        this.A01 = c0on;
    }
}
