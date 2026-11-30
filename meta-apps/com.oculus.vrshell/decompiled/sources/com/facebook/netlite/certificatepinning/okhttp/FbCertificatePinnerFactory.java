package com.facebook.netlite.certificatepinning.okhttp;

import android.annotation.SuppressLint;
import com.facebook.netlite.certificatepinning.internal.CertificatePinningData;
import okhttp3.CertificatePinner;

/* loaded from: classes.dex */
public final class FbCertificatePinnerFactory {
    private static final String[] FB_PINNED_DOMAINS = {"facebook-hardware.com", "facebook.com", "facebookvirtualassistant.com", "facebookstudy.com", "fbcdn.net", "fbsbx.com", "freebasics.com", "internet.org", "instagram.com", "novi.com", "oculus.com", "viewpointsfromfacebook.com", "whatsapp.com"};

    @SuppressLint({"BadMethodUse-java.lang.System.currentTimeMillis"})
    public static CertificatePinner create(long j) {
        if (j < System.currentTimeMillis() - 31536000000L) {
            return CertificatePinner.DEFAULT;
        }
        CertificatePinner.Builder builder = new CertificatePinner.Builder();
        for (String str : CertificatePinningData.FB_CERT_SHA256_PINS) {
            for (String str2 : FB_PINNED_DOMAINS) {
                builder.add(str2, "sha256/" + str);
                builder.add("*." + str2, "sha256/" + str);
            }
        }
        return builder.build();
    }
}
