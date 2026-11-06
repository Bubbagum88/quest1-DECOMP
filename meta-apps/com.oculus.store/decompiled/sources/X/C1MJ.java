package X;

import java.security.cert.Certificate;
import java.security.cert.X509Certificate;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.1MJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1MJ {
    public final List<Certificate> A00;
    public final List<Certificate> A01;
    public final C1NL A02;
    public final C1NJ A03;

    /* JADX WARN: Incorrect types in method signature: (LX/1NJ;LX/1NL;Ljava/util/List<Ljava/security/cert/Certificate;>;Ljava/util/List<Ljava/security/cert/Certificate;>;)V */
    public C1MJ(List list, List list2, C1NL c1nl, C1NJ c1nj) {
        this.A03 = c1nj;
        this.A02 = c1nl;
        this.A01 = list;
        this.A00 = list2;
    }

    public static List<String> A00(List<Certificate> list) {
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        for (Certificate certificate : list) {
            arrayListA0t.add(certificate instanceof X509Certificate ? String.valueOf(((X509Certificate) certificate).getSubjectDN()) : certificate.getType());
        }
        return arrayListA0t;
    }

    public final boolean equals(Object obj) {
        if (!(obj instanceof C1MJ)) {
            return false;
        }
        C1MJ c1mj = (C1MJ) obj;
        return this.A03.equals(c1mj.A03) && this.A02.equals(c1mj.A02) && this.A01.equals(c1mj.A01) && this.A00.equals(c1mj.A00);
    }

    public final int hashCode() {
        return ((AnonymousClass001.A0C(this.A02, AnonymousClass003.A0A(this.A03)) + this.A01.hashCode()) * 31) + this.A00.hashCode();
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("Handshake{tlsVersion=");
        sbA0o.append(this.A03);
        sbA0o.append(" cipherSuite=");
        sbA0o.append(this.A02);
        sbA0o.append(" peerCertificates=");
        sbA0o.append(A00(this.A01));
        sbA0o.append(" localCertificates=");
        sbA0o.append(A00(this.A00));
        return AnonymousClass002.A0q(sbA0o);
    }
}
