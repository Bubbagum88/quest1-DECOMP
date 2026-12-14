package kotlin;

import java.security.cert.X509Certificate;
import java.util.LinkedHashMap;
import java.util.LinkedHashSet;
import java.util.Map;
import java.util.Set;
import javax.security.auth.x500.X500Principal;

/* renamed from: X.Zw, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0142Zw extends AbstractC0149aF {
    public final Map<X500Principal, Set<X509Certificate>> A00 = new LinkedHashMap();

    public final boolean equals(Object obj) {
        return obj == this || ((obj instanceof C0142Zw) && ((C0142Zw) obj).A00.equals(this.A00));
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    public C0142Zw(X509Certificate... x509CertificateArr) {
        for (X509Certificate x509Certificate : x509CertificateArr) {
            X500Principal subjectX500Principal = x509Certificate.getSubjectX500Principal();
            Set<X509Certificate> set = this.A00.get(subjectX500Principal);
            if (set == null) {
                set = new LinkedHashSet<>(1);
                this.A00.put(subjectX500Principal, set);
            }
            set.add(x509Certificate);
        }
    }
}
