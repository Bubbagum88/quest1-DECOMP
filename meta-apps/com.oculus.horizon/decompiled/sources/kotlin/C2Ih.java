package kotlin;

import com.squareup.okhttp.internal.framed.Http2;
import java.security.Principal;
import java.security.cert.Certificate;
import java.security.cert.CertificateEncodingException;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.Iterator;
import java.util.LinkedHashSet;
import java.util.Map;
import java.util.Random;
import javax.net.ssl.SSLPeerUnverifiedException;
import javax.net.ssl.SSLSession;
import javax.net.ssl.SSLSessionBindingEvent;
import javax.net.ssl.SSLSessionBindingListener;
import javax.net.ssl.SSLSessionContext;
import javax.security.cert.CertificateException;
import javax.security.cert.X509Certificate;
import org.jetbrains.annotations.Nullable;

/* renamed from: X.2Ih, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Ih implements SSLSession {
    public long A00;
    public C2Ii A01;
    public int A04;
    public long A05;
    public C2Ij A06;
    public String A07;
    public String A08;
    public byte[] A0A;
    public Certificate[] A0B;
    public final Map<String, Object> A0C = AnonymousClass000.A0l();
    public Map<Byte, Certificate[]> A03 = AnonymousClass000.A0l();
    public LinkedHashSet<C2Ii> A02 = new LinkedHashSet<>();
    public boolean A09 = true;

    @Override // javax.net.ssl.SSLSession
    public final int getApplicationBufferSize() {
        return Http2.INITIAL_MAX_FRAME_SIZE;
    }

    @Override // javax.net.ssl.SSLSession
    public final int getPacketBufferSize() {
        return 16645;
    }

    @Override // javax.net.ssl.SSLSession
    public final String getProtocol() {
        return "TLSv1.3";
    }

    @Override // javax.net.ssl.SSLSession
    public final void invalidate() {
        this.A09 = false;
    }

    @Nullable
    public final C2Ii A00() {
        C2Ii[] c2IiArr;
        LinkedHashSet<C2Ii> linkedHashSet = this.A02;
        if (linkedHashSet == null || linkedHashSet.isEmpty()) {
            return null;
        }
        Random random = new Random();
        LinkedHashSet<C2Ii> linkedHashSet2 = this.A02;
        if (linkedHashSet2 == null || (c2IiArr = (C2Ii[]) linkedHashSet2.toArray(new C2Ii[0])) == null) {
            return null;
        }
        int iNextInt = random.nextInt(c2IiArr.length);
        this.A02.remove(c2IiArr[iNextInt]);
        return c2IiArr[iNextInt];
    }

    public final Byte A01() {
        Certificate[] certificateArr = this.A0B;
        if (certificateArr == null) {
            return null;
        }
        byte b = 0;
        for (Certificate certificate : certificateArr) {
            for (byte b2 : certificate.getPublicKey().getEncoded()) {
                b = (byte) (b ^ b2);
            }
        }
        return Byte.valueOf(b);
    }

    public final void A08(Certificate[] certificateArr) {
        this.A0B = certificateArr != null ? (Certificate[]) certificateArr.clone() : null;
    }

    @Override // javax.net.ssl.SSLSession
    public final byte[] getId() {
        byte[] bArr = this.A0A;
        if (bArr != null) {
            return (byte[]) bArr.clone();
        }
        return null;
    }

    @Override // javax.net.ssl.SSLSession
    public final X509Certificate[] getPeerCertificateChain() throws SSLPeerUnverifiedException {
        Certificate[] certificateArr = this.A0B;
        if (certificateArr == null || (certificateArr.length) == 0) {
            throw new SSLPeerUnverifiedException("No peer certificates found");
        }
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        for (Certificate certificate : certificateArr) {
            try {
                arrayListA0j.add(X509Certificate.getInstance(certificate.getEncoded()));
            } catch (CertificateEncodingException | CertificateException e) {
                C09731wx.A00(AnonymousClass000.A0T("Could not parse certificates. Exception ", e), AnonymousClass004.A01);
            }
        }
        return (X509Certificate[]) arrayListA0j.toArray(new X509Certificate[0]);
    }

    @Override // javax.net.ssl.SSLSession
    public final Certificate[] getPeerCertificates() {
        Certificate[] certificateArr = this.A0B;
        if (certificateArr != null) {
            return (Certificate[]) certificateArr.clone();
        }
        return null;
    }

    @Override // javax.net.ssl.SSLSession
    public final Principal getPeerPrincipal() throws SSLPeerUnverifiedException {
        Certificate[] certificateArr = this.A0B;
        if (certificateArr == null || certificateArr.length == 0) {
            throw new SSLPeerUnverifiedException("No peer certificates found.");
        }
        return ((java.security.cert.X509Certificate) certificateArr[0]).getSubjectX500Principal();
    }

    @Override // javax.net.ssl.SSLSession
    public final Object getValue(String str) {
        if (str != null) {
            return this.A0C.get(str);
        }
        throw AnonymousClass000.A0H("key cannot be null.");
    }

    @Override // javax.net.ssl.SSLSession
    public final String[] getValueNames() {
        return (String[]) this.A0C.keySet().toArray(new String[0]);
    }

    @Override // javax.net.ssl.SSLSession
    public final boolean isValid() {
        boolean z = this.A09;
        if (!z) {
            return z;
        }
        HashSet hashSetA03 = AnonymousClass001.A03();
        LinkedHashSet<C2Ii> linkedHashSet = this.A02;
        C2Ii[] c2IiArr = linkedHashSet == null ? null : (C2Ii[]) linkedHashSet.toArray(new C2Ii[0]);
        if (c2IiArr != null) {
            for (C2Ii c2Ii : c2IiArr) {
                if ((c2Ii.useTestTime ? 3600000L : System.currentTimeMillis()) - c2Ii.ticketIssuedTime > c2Ii.ticketLifetime || !c2Ii.sni.equals(this.A08)) {
                    this.A02.remove(c2Ii);
                } else {
                    hashSetA03.add(Byte.valueOf(c2Ii.certsID));
                }
            }
        }
        Iterator itA0r = C08530qc.A0r(this.A03);
        while (itA0r.hasNext()) {
            if (!hashSetA03.contains(itA0r.next())) {
                itA0r.remove();
            }
        }
        LinkedHashSet<C2Ii> linkedHashSet2 = this.A02;
        if (linkedHashSet2 == null || linkedHashSet2.isEmpty()) {
            this.A09 = false;
        }
        return this.A09;
    }

    @Override // javax.net.ssl.SSLSession
    public final void putValue(String str, Object obj) {
        if (str == null || obj == null) {
            throw AnonymousClass000.A0H("key and value cannot be null.");
        }
        Object objPut = this.A0C.put(str, obj);
        if (objPut instanceof SSLSessionBindingListener) {
            ((SSLSessionBindingListener) objPut).valueUnbound(new SSLSessionBindingEvent(this, str));
        }
        if (obj instanceof SSLSessionBindingListener) {
            ((SSLSessionBindingListener) obj).valueBound(new SSLSessionBindingEvent(this, str));
        }
    }

    @Override // javax.net.ssl.SSLSession
    public final void removeValue(String str) {
        if (str == null) {
            throw AnonymousClass000.A0H("key cannot be null");
        }
        Object objRemove = this.A0C.remove(str);
        if (objRemove instanceof SSLSessionBindingListener) {
            ((SSLSessionBindingListener) objRemove).valueUnbound(new SSLSessionBindingEvent(this, str));
        }
    }

    public C2Ih(C2Ij c2Ij, String str, String str2, int i) throws C2SS {
        long jCurrentTimeMillis = System.currentTimeMillis();
        this.A00 = jCurrentTimeMillis;
        this.A05 = jCurrentTimeMillis;
        this.A06 = c2Ij;
        this.A08 = str;
        this.A04 = i;
        this.A07 = str2;
        this.A0A = C2Rf.A08(str, str2, i);
    }

    @Nullable
    public final LinkedHashSet<C2Ii> A02() {
        return this.A02;
    }

    public final Map<Byte, Certificate[]> A03() {
        return this.A03;
    }

    @Override // javax.net.ssl.SSLSession
    public final String getCipherSuite() {
        return this.A07;
    }

    @Override // javax.net.ssl.SSLSession
    public final long getCreationTime() {
        return this.A05;
    }

    @Override // javax.net.ssl.SSLSession
    public final long getLastAccessedTime() {
        return this.A00;
    }

    @Override // javax.net.ssl.SSLSession
    public final Certificate[] getLocalCertificates() {
        return null;
    }

    @Override // javax.net.ssl.SSLSession
    public final Principal getLocalPrincipal() {
        return null;
    }

    @Override // javax.net.ssl.SSLSession
    public final String getPeerHost() {
        return this.A08;
    }

    @Override // javax.net.ssl.SSLSession
    public final int getPeerPort() {
        return this.A04;
    }

    @Override // javax.net.ssl.SSLSession
    public final SSLSessionContext getSessionContext() {
        return this.A06;
    }

    public final void A04(long j) {
        this.A00 = j;
    }

    public final void A05(C2Ii c2Ii) {
        this.A01 = c2Ii;
    }

    public final void A06(@Nullable LinkedHashSet<C2Ii> linkedHashSet) {
        this.A02 = linkedHashSet;
    }

    public final void A07(Map<Byte, Certificate[]> map) {
        this.A03 = map;
    }
}
