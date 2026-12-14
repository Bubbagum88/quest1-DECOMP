package com.facebook.netlite.certificatepinning.okhttp;

import android.annotation.SuppressLint;
import com.facebook.netlite.certificatepinning.internal.CertificatePinningData;
import okhttp3.CertificatePinner;

/* loaded from: classes.dex */
public class FbCertificatePinnerFactory {
    private static final String[] FB_PINNED_DOMAINS = {"facebook-hardware.com", "facebook.com", "facebookvirtualassistant.com", "facebookstudy.com", "fbcdn.net", "fbsbx.com", "freebasics.com", "internet.org", "instagram.com", "novi.com", "oculus.com", "viewpointsfromfacebook.com", "whatsapp.com"};
    private static final String SHA_256_PIN_PREFIX = "sha256/";

    @SuppressLint({"BadMethodUse-java.lang.System.currentTimeMillis"})
    public static CertificatePinner create(long appBuildTimeInMs) {
        if (appBuildTimeInMs < System.currentTimeMillis() - CertificatePinningData.PINNING_EXPIRATION_MS) {
            return CertificatePinner.DEFAULT;
        }
        return createPinnerWithoutFallback();
    }

    @SuppressLint({"BadMethodUse-java.lang.System.currentTimeMillis"})
    public static CertificatePinner createWithRampart(long appBuildTimeInMs) {
        CertificatePinner.Builder builder = new CertificatePinner.Builder();
        if (appBuildTimeInMs >= System.currentTimeMillis() - CertificatePinningData.PINNING_EXPIRATION_MS) {
            addPinsToBuilder(builder, CertificatePinningData.FB_CERT_SHA256_PINS);
        }
        addPinsToBuilder(builder, CertificatePinningData.FB_INTERNAL_CERT_SHA256_PINS);
        return builder.build();
    }

    public static CertificatePinner createPinnerWithoutFallback() {
        CertificatePinner.Builder builder = new CertificatePinner.Builder();
        addPinsToBuilder(builder, CertificatePinningData.FB_CERT_SHA256_PINS);
        return builder.build();
    }

    private static void addPinsToBuilder(CertificatePinner.Builder builder, String[] pins) {
        for (String pin : pins) {
            for (String domain : FB_PINNED_DOMAINS) {
                builder.add(domain, SHA_256_PIN_PREFIX + pin);
                builder.add("*." + domain, SHA_256_PIN_PREFIX + pin);
            }
        }
    }
}
