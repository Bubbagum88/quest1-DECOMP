package com.facebook.netlite.certificatepinning.internal;

import android.annotation.TargetApi;
import android.content.res.AssetManager;
import com.facebook.infer.annotation.Nullsafe;
import java.lang.reflect.InvocationTargetException;
import java.security.KeyStore;
import java.security.KeyStoreException;
import java.security.NoSuchAlgorithmException;
import java.security.cert.CertificateException;
import javax.net.ssl.TrustManager;
import javax.net.ssl.TrustManagerFactory;
import javax.net.ssl.X509TrustManager;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class TrustManagerUtil {
    public static X509TrustManager initializeSystemTrustManager() {
        try {
            return initializeSystemTrustManagerInternal();
        } catch (NullPointerException unused) {
            return reinitializeSystemTrustManager();
        }
    }

    private static X509TrustManager initializeSystemTrustManagerInternal() throws NoSuchAlgorithmException, KeyStoreException, CertificateException {
        try {
            TrustManagerFactory trustManagerFactory = TrustManagerFactory.getInstance("X509");
            trustManagerFactory.init((KeyStore) null);
            TrustManager[] trustManagers = trustManagerFactory.getTrustManagers();
            if (trustManagers.length != 1) {
                throw new CertificateException("Unable to create system TrustManger");
            }
            return (X509TrustManager) trustManagers[0];
        } catch (KeyStoreException | NoSuchAlgorithmException | CertificateException e) {
            throw new IllegalStateException("Failure initializing TrustManager", e);
        }
    }

    @TargetApi(19)
    private static X509TrustManager reinitializeSystemTrustManager() throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
        try {
            AssetManager.class.getMethod("getSystem", new Class[0]).invoke(null, new Object[0]);
            return initializeSystemTrustManagerInternal();
        } catch (IllegalAccessException | NoSuchMethodException | InvocationTargetException e) {
            throw new IllegalStateException("Failure reinitializing TrustManager", e);
        }
    }
}
