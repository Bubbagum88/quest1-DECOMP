package com.facebook.ssl.trustmanager;

import com.facebook.infer.annotation.Nullsafe;
import java.lang.ref.SoftReference;
import java.security.cert.X509Certificate;
import javax.net.ssl.X509TrustManager;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FbTrustManagerFactory {
    public static final Class<FbTrustManagerFactory> TAG = FbTrustManagerFactory.class;
    public SoftReference<X509Certificate[]> mRootCAList = new SoftReference<>(null);

    public synchronized X509Certificate[] getRootCAList() {
        X509Certificate[] x509CertificateArr = this.mRootCAList.get();
        if (x509CertificateArr == null) {
            X509TrustManager x509TrustManager = getX509TrustManager();
            if (x509TrustManager == null) {
                return new X509Certificate[0];
            }
            x509CertificateArr = x509TrustManager.getAcceptedIssuers();
            this.mRootCAList = new SoftReference<>(x509CertificateArr);
        }
        return x509CertificateArr;
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x002c A[Catch: all -> 0x0044, TRY_ENTER, TryCatch #2 {, blocks: (B:4:0x0002, B:6:0x000a, B:11:0x002c, B:13:0x0034, B:17:0x003a, B:15:0x003d, B:26:0x0017, B:28:0x0021), top: B:3:0x0002 }] */
    /* JADX WARN: Removed duplicated region for block: B:8:0x002a A[DONT_GENERATE] */
    @javax.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public synchronized javax.net.ssl.X509TrustManager getX509TrustManager() {
        /*
            r6 = this;
            monitor-enter(r6)
            r5 = 0
            java.lang.String r0 = javax.net.ssl.TrustManagerFactory.getDefaultAlgorithm()     // Catch: java.security.KeyStoreException -> L15 java.security.NoSuchAlgorithmException -> L1f java.lang.Throwable -> L44
            javax.net.ssl.TrustManagerFactory r3 = javax.net.ssl.TrustManagerFactory.getInstance(r0)     // Catch: java.security.KeyStoreException -> L15 java.security.NoSuchAlgorithmException -> L1f java.lang.Throwable -> L44
            r0 = r5
            java.security.KeyStore r0 = (java.security.KeyStore) r0     // Catch: java.security.KeyStoreException -> L11 java.security.NoSuchAlgorithmException -> L13 java.lang.Throwable -> L44
            r3.init(r0)     // Catch: java.security.KeyStoreException -> L11 java.security.NoSuchAlgorithmException -> L13 java.lang.Throwable -> L44
            goto L28
        L11:
            r2 = move-exception
            goto L17
        L13:
            r2 = move-exception
            goto L21
        L15:
            r2 = move-exception
            r3 = r5
        L17:
            java.lang.Class<com.facebook.ssl.trustmanager.FbTrustManagerFactory> r1 = com.facebook.ssl.trustmanager.FbTrustManagerFactory.TAG     // Catch: java.lang.Throwable -> L44
            java.lang.String r0 = "Failed to create TrustManagerFactory"
            com.facebook.debug.log.BLog.e(r1, r0, r2)     // Catch: java.lang.Throwable -> L44
            goto L28
        L1f:
            r2 = move-exception
            r3 = r5
        L21:
            java.lang.Class<com.facebook.ssl.trustmanager.FbTrustManagerFactory> r1 = com.facebook.ssl.trustmanager.FbTrustManagerFactory.TAG     // Catch: java.lang.Throwable -> L44
            java.lang.String r0 = "Failed to create TrustManagerFactory"
            com.facebook.debug.log.BLog.e(r1, r0, r2)     // Catch: java.lang.Throwable -> L44
        L28:
            if (r3 != 0) goto L2c
            monitor-exit(r6)
            return r5
        L2c:
            javax.net.ssl.TrustManager[] r4 = r3.getTrustManagers()     // Catch: java.lang.Throwable -> L44
            int r3 = r4.length     // Catch: java.lang.Throwable -> L44
            r2 = 0
        L32:
            if (r2 >= r3) goto L42
            r1 = r4[r2]     // Catch: java.lang.Throwable -> L44
            boolean r0 = r1 instanceof javax.net.ssl.X509TrustManager     // Catch: java.lang.Throwable -> L44
            if (r0 == 0) goto L3d
            javax.net.ssl.X509TrustManager r1 = (javax.net.ssl.X509TrustManager) r1     // Catch: java.lang.Throwable -> L44
            goto L40
        L3d:
            int r2 = r2 + 1
            goto L32
        L40:
            monitor-exit(r6)
            return r1
        L42:
            monitor-exit(r6)
            return r5
        L44:
            r0 = move-exception
            monitor-exit(r6)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.ssl.trustmanager.FbTrustManagerFactory.getX509TrustManager():javax.net.ssl.X509TrustManager");
    }
}
