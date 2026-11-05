package kotlin;

import android.annotation.SuppressLint;
import android.content.res.AssetManager;
import android.util.Base64;
import com.facebook.acra.LogCatCollector;
import com.facebook.annotations.OkToExtend;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocms.file_util.VerifyUtil;
import java.lang.reflect.InvocationTargetException;
import java.nio.ByteBuffer;
import java.security.KeyStore;
import java.security.KeyStoreException;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.security.cert.CertificateException;
import java.security.cert.X509Certificate;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import javax.annotation.Nullable;
import javax.net.ssl.TrustManager;
import javax.net.ssl.TrustManagerFactory;
import javax.net.ssl.X509TrustManager;

@OkToExtend
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Vs, reason: invalid class name */
/* loaded from: classes.dex */
public class C0Vs implements X509TrustManager {

    @Nullable
    public C0jL A00;
    public final Set<ByteBuffer> A01 = AnonymousClass001.A03();
    public final X509TrustManager A02;
    public final long A03;
    public final boolean A04;

    public static X509TrustManager A00() throws NoSuchAlgorithmException, KeyStoreException, CertificateException {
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

    @SuppressLint({"BadMethodUse-java.lang.System.currentTimeMillis"})
    public final void A01(List<X509Certificate> list) throws CertificateException {
        if (!this.A04 || System.currentTimeMillis() <= this.A03) {
            if (list.isEmpty()) {
                throw new CertificateException("pinning error: certificate chain empty");
            }
            Iterator<X509Certificate> it = list.iterator();
            while (it.hasNext()) {
                try {
                    if (this.A01.contains(ByteBuffer.wrap(MessageDigest.getInstance(VerifyUtil.MESSAGE_DIGEST_HASHING_ALGORITHM).digest(it.next().getPublicKey().getEncoded())))) {
                        return;
                    }
                } catch (NoSuchAlgorithmException e) {
                    throw new CertificateException(e);
                }
            }
            StringBuilder sbA0f = AnonymousClass000.A0f("pinning error, trusted chain: ");
            Iterator<X509Certificate> it2 = list.iterator();
            while (it2.hasNext()) {
                sbA0f.append(Base64.encodeToString(it2.next().getEncoded(), 0));
                sbA0f.append(LogCatCollector.NEWLINE);
            }
            throw new CertificateException(sbA0f.toString());
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:8:0x0029  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A02(java.security.cert.X509Certificate[] r10) throws java.security.cert.CertificateException {
        /*
            r9 = this;
            X.0jL r1 = r9.A00
            if (r1 == 0) goto Lb2
            java.util.LinkedList r4 = new java.util.LinkedList
            r4.<init>()
            r0 = 0
            r2 = r10[r0]
            java.util.HashMap<java.security.Principal, java.security.cert.X509Certificate> r5 = r1.A01
            javax.security.auth.x500.X500Principal r0 = r2.getSubjectX500Principal()
            java.lang.Object r0 = r5.get(r0)
            java.security.cert.X509Certificate r0 = (java.security.cert.X509Certificate) r0
            if (r0 == 0) goto L29
            java.security.PublicKey r1 = r0.getPublicKey()
            java.security.PublicKey r0 = r2.getPublicKey()
            boolean r0 = r1.equals(r0)
            r8 = 1
            if (r0 != 0) goto L2a
        L29:
            r8 = 0
        L2a:
            r4.add(r2)
            r7 = 1
            r6 = 1
        L2f:
            int r0 = r10.length
            if (r6 >= r0) goto L6e
            r3 = r10[r6]
            int r0 = r6 + (-1)
            r2 = r10[r0]
            javax.security.auth.x500.X500Principal r0 = r3.getSubjectX500Principal()
            java.lang.Object r0 = r5.get(r0)
            java.security.cert.X509Certificate r0 = (java.security.cert.X509Certificate) r0
            if (r0 == 0) goto L53
            java.security.PublicKey r1 = r0.getPublicKey()
            java.security.PublicKey r0 = r3.getPublicKey()
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L53
            r8 = 1
        L53:
            javax.security.auth.x500.X500Principal r1 = r3.getSubjectX500Principal()
            javax.security.auth.x500.X500Principal r0 = r2.getIssuerX500Principal()
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L6e
            java.security.PublicKey r0 = r3.getPublicKey()     // Catch: java.security.GeneralSecurityException -> L6e
            r2.verify(r0)     // Catch: java.security.GeneralSecurityException -> L6e
            r4.add(r3)
            int r6 = r6 + 1
            goto L2f
        L6e:
            int r6 = r6 - r7
            r3 = r10[r6]
            javax.security.auth.x500.X500Principal r0 = r3.getIssuerX500Principal()
            java.lang.Object r2 = r5.get(r0)
            java.security.cert.X509Certificate r2 = (java.security.cert.X509Certificate) r2
            if (r2 == 0) goto L93
            javax.security.auth.x500.X500Principal r1 = r2.getSubjectX500Principal()
            javax.security.auth.x500.X500Principal r0 = r3.getSubjectX500Principal()
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L93
            java.security.PublicKey r0 = r2.getPublicKey()     // Catch: java.security.GeneralSecurityException -> L93
            r3.verify(r0)     // Catch: java.security.GeneralSecurityException -> L93
            goto L9d
        L93:
            if (r8 != 0) goto La0
            java.lang.String r1 = "Didn't find a trust anchor in chain cleanup!"
            java.security.cert.CertificateException r0 = new java.security.cert.CertificateException
            r0.<init>(r1)
            throw r0
        L9d:
            r4.add(r2)
        La0:
            int r0 = r4.size()
            java.security.cert.X509Certificate[] r0 = new java.security.cert.X509Certificate[r0]
            java.lang.Object[] r0 = r4.toArray(r0)
            java.util.List r0 = java.util.Arrays.asList(r0)
            r9.A01(r0)
            return
        Lb2:
            java.lang.String r1 = "SystemKeystore is not intialized."
            java.security.cert.CertificateException r0 = new java.security.cert.CertificateException
            r0.<init>(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0Vs.A02(java.security.cert.X509Certificate[]):void");
    }

    @Override // javax.net.ssl.X509TrustManager
    public final void checkClientTrusted(X509Certificate[] x509CertificateArr, String str) throws CertificateException {
        throw new CertificateException("Client certificates not supported!");
    }

    @Override // javax.net.ssl.X509TrustManager
    public final void checkServerTrusted(X509Certificate[] x509CertificateArr, String str) throws CertificateException {
        this.A02.checkServerTrusted(x509CertificateArr, str);
        A02(x509CertificateArr);
    }

    @Override // javax.net.ssl.X509TrustManager
    public final X509Certificate[] getAcceptedIssuers() {
        return this.A02.getAcceptedIssuers();
    }

    public C0Vs(C0jL c0jL, @Nullable long j) throws IllegalAccessException, NoSuchAlgorithmException, KeyStoreException, CertificateException, IllegalArgumentException, InvocationTargetException {
        X509TrustManager x509TrustManagerA00;
        this.A00 = c0jL;
        try {
            try {
                x509TrustManagerA00 = A00();
            } catch (NullPointerException unused) {
                AssetManager.class.getMethod("getSystem", new Class[0]).invoke(null, new Object[0]);
                x509TrustManagerA00 = A00();
            }
            this.A02 = x509TrustManagerA00;
            this.A04 = AnonymousClass000.A1P((j > 0L ? 1 : (j == 0L ? 0 : -1)));
            this.A03 = j + 31536000000L;
            for (String str : C0Vr.A00) {
                this.A01.add(ByteBuffer.wrap(Base64.decode(str, 0)));
            }
        } catch (IllegalAccessException | NoSuchMethodException | InvocationTargetException e) {
            throw new IllegalStateException("Failure reinitializing TrustManager", e);
        }
    }
}
