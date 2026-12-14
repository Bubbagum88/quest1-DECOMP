package X;

import android.content.res.AssetManager;
import android.net.http.X509TrustManagerExtensions;
import android.util.Base64;
import com.facebook.errorreporting.lacrima.common.check.DirectReportInternal;
import java.lang.reflect.InvocationTargetException;
import java.nio.ByteBuffer;
import java.security.KeyStore;
import java.security.KeyStoreException;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.security.cert.Certificate;
import java.security.cert.CertificateException;
import java.security.cert.X509Certificate;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import javax.net.ssl.TrustManager;
import javax.net.ssl.TrustManagerFactory;
import javax.net.ssl.X509TrustManager;
import org.thoughtcrime.ssl.pinning.CertificateChainCleaner;
import org.thoughtcrime.ssl.pinning.SystemKeyStore;

/* renamed from: X.0fT, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0fT implements X509TrustManager, C0Si {
    public SystemKeyStore A00;
    public final long A01;
    public final Set A02 = AnonymousClass002.A0w();
    public final X509TrustManager A03;
    public final boolean A04;
    public final X509TrustManagerExtensions A05;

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
        if (!this.A04 || System.currentTimeMillis() <= this.A01) {
            if (list.isEmpty()) {
                throw new CertificateException("pinning error: certificate chain empty");
            }
            Iterator it = list.iterator();
            while (it.hasNext()) {
                try {
                    if (this.A02.contains(ByteBuffer.wrap(MessageDigest.getInstance("SHA-256").digest(((Certificate) it.next()).getPublicKey().getEncoded())))) {
                        return;
                    }
                } catch (NoSuchAlgorithmException e) {
                    throw new CertificateException(e);
                }
            }
            StringBuilder A0o = AnonymousClass000.A0o("pinning error, trusted chain: ");
            Iterator it2 = list.iterator();
            while (it2.hasNext()) {
                A0o.append(Base64.encodeToString(((Certificate) it2.next()).getEncoded(), 0));
                A0o.append(DirectReportInternal.LINE_BREAK);
            }
            throw new CertificateException(A0o.toString());
        }
    }

    public final void A02(X509Certificate[] x509CertificateArr) {
        SystemKeyStore systemKeyStore = this.A00;
        if (systemKeyStore == null) {
            throw new CertificateException("SystemKeystore is not intialized.");
        }
        A01(Arrays.asList(CertificateChainCleaner.getCleanChain(x509CertificateArr, systemKeyStore)));
    }

    @Override // X.C0Si
    public final void A1T(String str, String str2, X509Certificate[] x509CertificateArr) {
        A01(this.A05.checkServerTrusted(x509CertificateArr, str, str2));
    }

    @Override // javax.net.ssl.X509TrustManager
    public final void checkClientTrusted(X509Certificate[] x509CertificateArr, String str) {
        throw new CertificateException("Client certificates not supported!");
    }

    @Override // javax.net.ssl.X509TrustManager
    public final void checkServerTrusted(X509Certificate[] x509CertificateArr, String str) {
        this.A03.checkServerTrusted(x509CertificateArr, str);
        A02(x509CertificateArr);
    }

    @Override // javax.net.ssl.X509TrustManager
    public final X509Certificate[] getAcceptedIssuers() {
        return this.A03.getAcceptedIssuers();
    }

    public C0fT(SystemKeyStore systemKeyStore, long j) {
        X509TrustManager A00;
        this.A00 = systemKeyStore;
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
        this.A03 = A00;
        this.A04 = AnonymousClass000.A1U((j > 0L ? 1 : (j == 0L ? 0 : -1)));
        this.A01 = j + 31536000000L;
        for (String str : C0Sj.A00) {
            this.A02.add(ByteBuffer.wrap(Base64.decode(str, 0)));
        }
        this.A05 = new X509TrustManagerExtensions(this.A03);
    }
}
