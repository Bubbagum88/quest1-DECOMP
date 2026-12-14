package com.oculus.certificatepinning;

import android.annotation.SuppressLint;
import java.util.ArrayList;
import java.util.LinkedHashSet;
import kotlin.AnonymousClass001;
import okhttp3.CertificatePinner;

/* loaded from: classes.dex */
public class FbCertificatePinnerFactory {
    public static final String[] FB_PINNED_DOMAINS = {"facebook-hardware.com", "facebook.com", "fbcdn.net", "fbsbx.com", "freebasics.com", "internet.org", "instagram.com", "oculus.com", "whatsapp.com"};
    public static final String SHA_256_PIN_PREFIX = "sha256/";

    public static void addPinsToBuilder(CertificatePinner.Builder builder, String[] strArr) {
        for (String str : strArr) {
            for (String str2 : FB_PINNED_DOMAINS) {
                builder.add(str2, AnonymousClass001.A0Z(str, AnonymousClass001.A0i(SHA_256_PIN_PREFIX)));
                builder.add(AnonymousClass001.A0Z(str2, AnonymousClass001.A0i(CertificatePinner.Pin.WILDCARD)), AnonymousClass001.A0Z(str, AnonymousClass001.A0i(SHA_256_PIN_PREFIX)));
            }
        }
    }

    @SuppressLint({"BadMethodUse-java.lang.System.currentTimeMillis"})
    public static CertificatePinner create(long j) {
        return j < System.currentTimeMillis() - CertificatePinningData.PINNING_EXPIRATION_MS ? CertificatePinner.DEFAULT : createPinnerWithoutFallback();
    }

    public static CertificatePinner createPinnerWithoutFallback() {
        ArrayList A0m = AnonymousClass001.A0m();
        for (String str : CertificatePinningData.FB_CERT_SHA256_PINS) {
            for (String str2 : FB_PINNED_DOMAINS) {
                String[] strArr = {AnonymousClass001.A0Z(str, AnonymousClass001.A0i(SHA_256_PIN_PREFIX))};
                if (str2 != null) {
                    AnonymousClass001.A1H(str2, A0m, strArr);
                    String A0Z = AnonymousClass001.A0Z(str2, AnonymousClass001.A0i(CertificatePinner.Pin.WILDCARD));
                    String[] strArr2 = {AnonymousClass001.A0Z(str, AnonymousClass001.A0i(SHA_256_PIN_PREFIX))};
                    if (A0Z != null) {
                        AnonymousClass001.A1H(A0Z, A0m, strArr2);
                    }
                }
                throw AnonymousClass001.A0O("pattern == null");
            }
        }
        return new CertificatePinner(new LinkedHashSet(A0m), null);
    }

    @SuppressLint({"BadMethodUse-java.lang.System.currentTimeMillis"})
    public static CertificatePinner createWithRampart(long j) {
        ArrayList A0m = AnonymousClass001.A0m();
        if (j >= System.currentTimeMillis() - CertificatePinningData.PINNING_EXPIRATION_MS) {
            loop0: for (String str : CertificatePinningData.FB_CERT_SHA256_PINS) {
                for (String str2 : FB_PINNED_DOMAINS) {
                    String[] strArr = {AnonymousClass001.A0Z(str, AnonymousClass001.A0i(SHA_256_PIN_PREFIX))};
                    if (str2 == null) {
                        break loop0;
                    }
                    AnonymousClass001.A1H(str2, A0m, strArr);
                    String A0Z = AnonymousClass001.A0Z(str2, AnonymousClass001.A0i(CertificatePinner.Pin.WILDCARD));
                    String[] strArr2 = {AnonymousClass001.A0Z(str, AnonymousClass001.A0i(SHA_256_PIN_PREFIX))};
                    if (A0Z == null) {
                        break loop0;
                    }
                    AnonymousClass001.A1H(A0Z, A0m, strArr2);
                }
            }
        }
        for (String str3 : CertificatePinningData.FB_INTERNAL_CERT_SHA256_PINS) {
            for (String str4 : FB_PINNED_DOMAINS) {
                String[] strArr3 = {AnonymousClass001.A0Z(str3, AnonymousClass001.A0i(SHA_256_PIN_PREFIX))};
                if (str4 != null) {
                    AnonymousClass001.A1H(str4, A0m, strArr3);
                    String A0Z2 = AnonymousClass001.A0Z(str4, AnonymousClass001.A0i(CertificatePinner.Pin.WILDCARD));
                    String[] strArr4 = {AnonymousClass001.A0Z(str3, AnonymousClass001.A0i(SHA_256_PIN_PREFIX))};
                    if (A0Z2 != null) {
                        AnonymousClass001.A1H(A0Z2, A0m, strArr4);
                    }
                }
                throw AnonymousClass001.A0O("pattern == null");
            }
        }
        return new CertificatePinner(new LinkedHashSet(A0m), null);
    }
}
