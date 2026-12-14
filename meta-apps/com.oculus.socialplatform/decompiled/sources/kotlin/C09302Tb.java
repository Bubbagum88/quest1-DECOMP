package kotlin;

import android.annotation.TargetApi;
import android.content.res.AssetManager;
import android.net.http.X509TrustManagerExtensions;
import android.util.Base64;
import com.facebook.acra.LogCatCollector;
import com.facebook.annotations.OkToExtend;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.certificatepinning.CertificatePinningData;
import com.oculus.common.securityutil.TrustedSignatureFingerprint;
import java.lang.reflect.InvocationTargetException;
import java.nio.ByteBuffer;
import java.security.KeyStore;
import java.security.KeyStoreException;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.security.cert.CertificateException;
import java.security.cert.X509Certificate;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import javax.annotation.Nullable;
import javax.net.ssl.TrustManager;
import javax.net.ssl.TrustManagerFactory;
import javax.net.ssl.X509TrustManager;
import org.thoughtcrime.ssl.pinning.CertificateChainCleaner;
import org.thoughtcrime.ssl.pinning.SystemKeyStore;

@OkToExtend
@TargetApi(17)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2Tb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09302Tb implements X509TrustManager, C24C {

    @Nullable
    public SystemKeyStore A00;
    public final long A01;
    public final Set<ByteBuffer> A02 = AnonymousClass001.A0q();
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

    public final void A01(X509Certificate[] x509CertificateArr) throws CertificateException {
        List asList = Arrays.asList(CertificateChainCleaner.getCleanChain(x509CertificateArr, this.A00));
        if (!this.A04 || System.currentTimeMillis() <= this.A01) {
            if (asList.isEmpty()) {
                throw new CertificateException("pinning error: certificate chain empty");
            }
            Iterator it = asList.iterator();
            while (it.hasNext()) {
                try {
                    if (this.A02.contains(ByteBuffer.wrap(MessageDigest.getInstance(TrustedSignatureFingerprint.SHA256).digest(((X509Certificate) it.next()).getPublicKey().getEncoded())))) {
                        return;
                    }
                } catch (NoSuchAlgorithmException e) {
                    throw new CertificateException(e);
                }
            }
            StringBuilder A0j = AnonymousClass001.A0j("pinning error, trusted chain: ");
            Iterator it2 = asList.iterator();
            while (it2.hasNext()) {
                A0j.append(Base64.encodeToString(((X509Certificate) it2.next()).getEncoded(), 0));
                A0j.append(LogCatCollector.NEWLINE);
            }
            throw new CertificateException(A0j.toString());
        }
    }

    @Override // javax.net.ssl.X509TrustManager
    public final void checkClientTrusted(X509Certificate[] x509CertificateArr, String str) throws CertificateException {
        throw new CertificateException("Client certificates not supported!");
    }

    @Override // javax.net.ssl.X509TrustManager
    public final void checkServerTrusted(X509Certificate[] x509CertificateArr, String str) throws CertificateException {
        this.A03.checkServerTrusted(x509CertificateArr, str);
        A01(x509CertificateArr);
    }

    @Override // javax.net.ssl.X509TrustManager
    public final X509Certificate[] getAcceptedIssuers() {
        return this.A03.getAcceptedIssuers();
    }

    public C09302Tb(SystemKeyStore systemKeyStore, @Nullable long j) {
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
        this.A04 = AnonymousClass001.A1R((j > 0L ? 1 : (j == 0L ? 0 : -1)));
        this.A01 = j + CertificatePinningData.PINNING_EXPIRATION_MS;
        for (String str : C24A.A00) {
            this.A02.add(ByteBuffer.wrap(Base64.decode(str, 0)));
        }
        this.A05 = new X509TrustManagerExtensions(this.A03);
    }
}
