package X;

import java.io.IOException;
import java.security.cert.Certificate;
import java.security.cert.CertificateEncodingException;
import java.security.cert.CertificateException;
import java.security.cert.CertificateFactory;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;
import java.util.Set;
import java.util.logging.Logger;

/* renamed from: X.1MC, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1MC {
    public static final String A0A;
    public static final String A0B;
    public final int A00;
    public final long A01;
    public final long A02;
    public final String A03;
    public final String A04;
    public final String A05;
    public final C1MJ A06;
    public final C1K1 A07;
    public final C1K1 A08;
    public final C1N8 A09;

    static {
        Logger logger = C25791Lb.A01;
        A0B = AbstractC10410d4.A0G("OkHttp", "-Sent-Millis");
        A0A = AbstractC10410d4.A0G("OkHttp", "-Received-Millis");
    }

    public C1MC(C1MK c1mk) {
        C1K1 c1k1;
        C1K2 c1k2 = c1mk.A07;
        this.A05 = c1k2.A03.toString();
        C1K1 c1k12 = c1mk.A09.A07.A02;
        C1K1 c1k13 = c1mk.A05;
        Set<String> setA01 = AbstractC25701Kr.A01(c1k13);
        if (setA01.isEmpty()) {
            c1k1 = AbstractC25731Ku.A04;
        } else {
            C1K4 c1k4 = new C1K4();
            String[] strArr = c1k12.A00;
            int length = strArr.length / 2;
            for (int i = 0; i < length; i++) {
                String str = strArr[i * 2];
                if (setA01.contains(str)) {
                    c1k4.A03(str, strArr[(i * 2) + 1]);
                }
            }
            c1k1 = new C1K1(c1k4);
        }
        this.A08 = c1k1;
        this.A04 = c1k2.A00;
        this.A09 = c1mk.A06;
        this.A00 = c1mk.A00;
        this.A03 = c1mk.A03;
        this.A07 = c1k13;
        this.A06 = c1mk.A04;
        this.A02 = c1mk.A02;
        this.A01 = c1mk.A01;
    }

    public static List<Certificate> A00(InterfaceC26221Mt interfaceC26221Mt) throws IOException, CertificateException {
        int iA00 = C1MI.A00(interfaceC26221Mt);
        if (iA00 == -1) {
            return Collections.EMPTY_LIST;
        }
        try {
            CertificateFactory certificateFactory = CertificateFactory.getInstance("X.509");
            ArrayList arrayListA0u = AnonymousClass000.A0u(iA00);
            for (int i = 0; i < iA00; i++) {
                String strAJl = interfaceC26221Mt.AJl();
                C26051Mc c26051Mc = new C26051Mc();
                c26051Mc.AON(C1L6.A00(strAJl));
                arrayListA0u.add(certificateFactory.generateCertificate(new C1NT(c26051Mc)));
            }
            return arrayListA0u;
        } catch (CertificateException e) {
            throw AnonymousClass000.A0T(e.getMessage());
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1KI;Ljava/util/List<Ljava/security/cert/Certificate;>;)V */
    public static void A01(List list, C1KI c1ki) throws IOException {
        try {
            c1ki.AOS(list.size());
            c1ki.AOR(10);
            int size = list.size();
            for (int i = 0; i < size; i++) {
                c1ki.AOa(C1L6.A02(((Certificate) list.get(i)).getEncoded()).A01());
                c1ki.AOR(10);
            }
        } catch (CertificateEncodingException e) {
            throw new IOException(e.getMessage());
        }
    }

    public final void A02(C26241Mv c26241Mv) {
        C26091Mg c26091Mg = new C26091Mg(c26241Mv.A00(0));
        String str = this.A05;
        c26091Mg.AOa(str);
        c26091Mg.AOR(10);
        c26091Mg.AOa(this.A04);
        c26091Mg.AOR(10);
        String[] strArr = this.A08.A00;
        int length = strArr.length / 2;
        c26091Mg.AOS(length);
        c26091Mg.AOR(10);
        for (int i = 0; i < length; i++) {
            int i2 = i * 2;
            c26091Mg.AOa(strArr[i2]);
            c26091Mg.AOa(": ");
            c26091Mg.AOa(strArr[i2 + 1]);
            c26091Mg.AOR(10);
        }
        C1N8 c1n8 = this.A09;
        int i3 = this.A00;
        String str2 = this.A03;
        StringBuilder sb = new StringBuilder();
        sb.append(c1n8 == C1N8.HTTP_1_0 ? "HTTP/1.0" : "HTTP/1.1");
        sb.append(' ');
        sb.append(i3);
        if (str2 != null) {
            sb.append(' ');
            sb.append(str2);
        }
        c26091Mg.AOa(sb.toString());
        c26091Mg.AOR(10);
        String[] strArr2 = this.A07.A00;
        int length2 = strArr2.length / 2;
        c26091Mg.AOS(length2 + 2);
        c26091Mg.AOR(10);
        for (int i4 = 0; i4 < length2; i4++) {
            int i5 = i4 * 2;
            c26091Mg.AOa(strArr2[i5]);
            c26091Mg.AOa(": ");
            c26091Mg.AOa(strArr2[i5 + 1]);
            c26091Mg.AOR(10);
        }
        c26091Mg.AOa(A0B);
        c26091Mg.AOa(": ");
        c26091Mg.AOS(this.A02);
        c26091Mg.AOR(10);
        c26091Mg.AOa(A0A);
        c26091Mg.AOa(": ");
        c26091Mg.AOS(this.A01);
        c26091Mg.AOR(10);
        if (str.startsWith("https://")) {
            c26091Mg.AOR(10);
            C1MJ c1mj = this.A06;
            c26091Mg.AOa(c1mj.A02.A00);
            c26091Mg.AOR(10);
            A01(c1mj.A01, c26091Mg);
            A01(c1mj.A00, c26091Mg);
            c26091Mg.AOa(c1mj.A03.javaName);
            c26091Mg.AOR(10);
        }
        c26091Mg.close();
    }
}
