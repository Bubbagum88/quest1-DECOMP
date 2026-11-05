package com.facebook.netlite.certificatepinning.okhttp;

import android.annotation.SuppressLint;
import com.oculus.certificatepinning.CertificatePinningData;
import okhttp3.CertificatePinner;

/* loaded from: classes.dex */
public class FbCertificatePinnerFactory {
    private static final String[] FB_PINNED_DOMAINS = {"facebook-hardware.com", "facebook.com", "facebookvirtualassistant.com", "facebookstudy.com", "fbcdn.net", "fbsbx.com", "freebasics.com", "internet.org", "instagram.com", "novi.com", "oculus.com", "viewpointsfromfacebook.com", "whatsapp.com"};

    @SuppressLint({"BadMethodUse-java.lang.System.currentTimeMillis"})
    public static CertificatePinner create(long j) {
        if (j < System.currentTimeMillis() - CertificatePinningData.PINNING_EXPIRATION_MS) {
            return CertificatePinner.DEFAULT;
        }
        return createPinnerWithoutFallback();
    }

    public static CertificatePinner createPinnerWithoutFallback() {
        CertificatePinner.Builder builder = new CertificatePinner.Builder();
        addPinsToBuilder(builder, com.facebook.netlite.certificatepinning.internal.CertificatePinningData.FB_CERT_SHA256_PINS);
        return builder.build();
    }

    private static void addPinsToBuilder(CertificatePinner.Builder builder, String[] strArr) {
        for (String str : strArr) {
            for (String str2 : FB_PINNED_DOMAINS) {
                builder.add(str2, "sha256/" + str);
                builder.add("*." + str2, "sha256/" + str);
            }
        }
    }
}
