package X;

import android.content.res.AssetManager;
import android.net.http.X509TrustManagerExtensions;
import android.util.Base64;
import java.lang.reflect.InvocationTargetException;
import java.nio.ByteBuffer;
import java.security.KeyStore;
import java.security.KeyStoreException;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.security.cert.CertificateException;
import java.security.cert.X509Certificate;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import javax.net.ssl.TrustManager;
import javax.net.ssl.TrustManagerFactory;
import javax.net.ssl.X509TrustManager;

/* renamed from: X.0FQ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0FQ implements X509TrustManager, InterfaceC02480Pn {
    public final long A00;
    public final Set A01 = new HashSet();
    public final X509TrustManager A02;
    public final boolean A03;
    public final X509TrustManagerExtensions A04;

    public static X509TrustManager A00() {
        try {
            TrustManagerFactory trustManagerFactory = TrustManagerFactory.getInstance("X509");
            trustManagerFactory.init((KeyStore) null);
            TrustManager[] trustManagers = trustManagerFactory.getTrustManagers();
            if (trustManagers.length == 1) {
                return (X509TrustManager) trustManagers[0];
            }
            throw new CertificateException("Unable to create system TrustManger");
        } catch (KeyStoreException | NoSuchAlgorithmException | CertificateException e) {
            throw new IllegalStateException("Failure initializing TrustManager", e);
        }
    }

    private final void A01(List list) {
        if (!this.A03 || System.currentTimeMillis() <= this.A00) {
            if (list.isEmpty()) {
                throw new CertificateException("pinning error: certificate chain empty");
            }
            Iterator it = list.iterator();
            while (it.hasNext()) {
                try {
                    if (this.A01.contains(ByteBuffer.wrap(MessageDigest.getInstance("SHA-256").digest(((X509Certificate) it.next()).getPublicKey().getEncoded())))) {
                        return;
                    }
                } catch (NoSuchAlgorithmException e) {
                    throw new CertificateException(e);
                }
            }
            StringBuilder A0O = AnonymousClass000.A0O("pinning error, trusted chain: ");
            Iterator it2 = list.iterator();
            while (it2.hasNext()) {
                A0O.append(Base64.encodeToString(((X509Certificate) it2.next()).getEncoded(), 0));
                A0O.append("\n");
            }
            throw new CertificateException(A0O.toString());
        }
    }

    @Override // X.InterfaceC02480Pn
    public final void A1V(String str, String str2, X509Certificate[] x509CertificateArr) {
        A01(this.A04.checkServerTrusted(x509CertificateArr, str, str2));
    }

    @Override // javax.net.ssl.X509TrustManager
    public final void checkClientTrusted(X509Certificate[] x509CertificateArr, String str) {
        throw new CertificateException("Client certificates not supported!");
    }

    @Override // javax.net.ssl.X509TrustManager
    public final void checkServerTrusted(X509Certificate[] x509CertificateArr, String str) {
        this.A02.checkServerTrusted(x509CertificateArr, str);
        throw new CertificateException("SystemKeystore is not intialized.");
    }

    @Override // javax.net.ssl.X509TrustManager
    public final X509Certificate[] getAcceptedIssuers() {
        return this.A02.getAcceptedIssuers();
    }

    public C0FQ(long j) {
        X509TrustManager A00;
        try {
            try {
                A00 = A00();
            } catch (IllegalAccessException | NoSuchMethodException | InvocationTargetException e) {
                throw new IllegalStateException("Failure reinitializing TrustManager", e);
            }
        } catch (NullPointerException unused) {
            AssetManager.class.getMethod("getSystem", new Class[0]).invoke(null, new Object[0]);
            A00 = A00();
        }
        this.A02 = A00;
        this.A03 = AnonymousClass000.A0j((j > 0L ? 1 : (j == 0L ? 0 : -1)));
        this.A00 = j + 31536000000L;
        for (String str : C02490Po.A00) {
            this.A01.add(ByteBuffer.wrap(Base64.decode(str, 0)));
        }
        this.A04 = new X509TrustManagerExtensions(this.A02);
    }
}
