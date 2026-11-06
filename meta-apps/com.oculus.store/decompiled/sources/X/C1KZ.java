package X;

import java.security.InvalidKeyException;
import java.security.NoSuchAlgorithmException;
import java.security.NoSuchProviderException;
import java.security.SignatureException;
import java.security.cert.Certificate;
import java.security.cert.CertificateException;
import java.security.cert.X509Certificate;
import java.util.ArrayList;
import java.util.Collections;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Set;
import javax.net.ssl.SSLPeerUnverifiedException;

/* renamed from: X.1KZ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1KZ {
    public static final C1KZ A02 = new C1KZ(new LinkedHashSet(new ArrayList()), null);
    public final Set<C1KY> A00;
    public final AbstractC25571Kb A01;

    public C1KZ(Set<C1KY> set, AbstractC25571Kb abstractC25571Kb) {
        this.A00 = set;
        this.A01 = abstractC25571Kb;
    }

    public static String A00(Certificate certificate) {
        if (certificate instanceof X509Certificate) {
            return AbstractC10410d4.A0G("sha256/", C1L6.A02(certificate.getPublicKey().getEncoded()).A07("SHA-256").A01());
        }
        throw AnonymousClass000.A0V("Certificate pinning requires X509 certificates");
    }

    public final void A01(String str, List<Certificate> list) throws NoSuchAlgorithmException, SignatureException, InvalidKeyException, CertificateException, NoSuchProviderException, SSLPeerUnverifiedException {
        boolean zEquals;
        boolean zEquals2;
        List listA00 = list;
        List arrayList = Collections.EMPTY_LIST;
        for (C1KY c1ky : this.A00) {
            if (c1ky.A02.startsWith("*.")) {
                int iIndexOf = str.indexOf(46);
                int length = (str.length() - iIndexOf) - 1;
                String str2 = c1ky.A00;
                int length2 = str2.length();
                if (length == length2) {
                    zEquals2 = str.regionMatches(false, iIndexOf + 1, str2, 0, length2);
                }
            } else {
                zEquals2 = str.equals(c1ky.A00);
            }
            if (zEquals2) {
                if (arrayList.isEmpty()) {
                    arrayList = new ArrayList();
                }
                arrayList.add(c1ky);
            }
        }
        if (arrayList.isEmpty()) {
            return;
        }
        AbstractC25571Kb abstractC25571Kb = this.A01;
        if (abstractC25571Kb != null) {
            listA00 = abstractC25571Kb.A00(str, listA00);
        }
        int size = listA00.size();
        for (int i = 0; i < size; i++) {
            Certificate certificate = listA00.get(i);
            int size2 = arrayList.size();
            C1L8 c1l8A07 = null;
            C1L8 c1l8A072 = null;
            for (int i2 = 0; i2 < size2; i2++) {
                C1KY c1ky2 = (C1KY) arrayList.get(i2);
                if (c1ky2.A01.equals("sha256/")) {
                    if (c1l8A07 == null) {
                        c1l8A07 = C1L6.A02(certificate.getPublicKey().getEncoded()).A07("SHA-256");
                    }
                    zEquals = c1ky2.A03.equals(c1l8A07);
                } else {
                    String str3 = c1ky2.A01;
                    if (!str3.equals("sha1/")) {
                        throw new AssertionError(AbstractC10410d4.A0G("unsupported hashAlgorithm: ", str3));
                    }
                    if (c1l8A072 == null) {
                        c1l8A072 = C1L6.A02(certificate.getPublicKey().getEncoded()).A07("SHA-1");
                    }
                    zEquals = c1ky2.A03.equals(c1l8A072);
                }
                if (zEquals) {
                    return;
                }
            }
        }
        StringBuilder sb = new StringBuilder("Certificate pinning failure!\n  Peer certificate chain:");
        int size3 = listA00.size();
        for (int i3 = 0; i3 < size3; i3++) {
            X509Certificate x509Certificate = (X509Certificate) listA00.get(i3);
            sb.append("\n    ");
            sb.append(A00(x509Certificate));
            sb.append(": ");
            sb.append(x509Certificate.getSubjectDN().getName());
        }
        sb.append("\n  Pinned certificates for ");
        sb.append(str);
        sb.append(":");
        int size4 = arrayList.size();
        for (int i4 = 0; i4 < size4; i4++) {
            Object obj = arrayList.get(i4);
            sb.append("\n    ");
            sb.append(obj);
        }
        throw new SSLPeerUnverifiedException(sb.toString());
    }

    public final boolean equals(Object obj) {
        if (obj != this) {
            if (!(obj instanceof C1KZ)) {
                return false;
            }
            C1KZ c1kz = (C1KZ) obj;
            if (!AbstractC006402v.A00(this.A01, c1kz.A01) || !this.A00.equals(c1kz.A00)) {
                return false;
            }
        }
        return true;
    }

    public final int hashCode() {
        AbstractC25571Kb abstractC25571Kb = this.A01;
        return ((abstractC25571Kb == null ? 0 : abstractC25571Kb.hashCode()) * 31) + this.A00.hashCode();
    }
}
