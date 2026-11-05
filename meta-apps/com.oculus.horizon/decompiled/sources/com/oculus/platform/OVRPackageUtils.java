package com.oculus.platform;

import android.content.pm.PackageManager;
import android.content.pm.Signature;
import java.io.ByteArrayInputStream;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.security.cert.CertificateEncodingException;
import java.security.cert.CertificateException;
import java.security.cert.CertificateFactory;
import java.security.cert.X509Certificate;
import java.util.Locale;
import kotlin.AnonymousClass000;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public class OVRPackageUtils {
    public static final String HORIZON_PACKAGE = "com.oculus.horizon";
    public static final String HORIZON_PACKAGE_FINGERPRINT = "4A:BF:66:84:F2:8E:13:0A:3A:37:2B:27:62:7F:34:DD:D6:77:52:26";
    public static final String HORIZON_PACKAGE_FINGERPRINT_DEBUG = "5E:8F:16:06:2E:A3:CD:2C:4A:0D:54:78:76:BA:A6:F3:8C:AB:F6:25";
    public static final String SHELL_HOME_PACKAGE = "com.oculus.vrshell.home";
    public static final String SHELL_HOME_PACKAGE_FINGERPRINT = "33:16:60:B6:DD:3B:D5:82:F3:DF:D3:CB:AE:45:46:72:46:68:A0:21";
    public static final String SHELL_HOME_PACKAGE_FINGERPRINT_DEBUG = "5E:8F:16:06:2E:A3:CD:2C:4A:0D:54:78:76:BA:A6:F3:8C:AB:F6:25";
    public static final String SOCIAL_PLATFORM_FINGERPRINT_DEBUG = "5E:8F:16:06:2E:A3:CD:2C:4A:0D:54:78:76:BA:A6:F3:8C:AB:F6:25";
    public static final String SOCIAL_PLATFORM_PACKAGE = "com.oculus.socialplatform";
    public static final String SOCIAL_PLATFORM_PACKAGE_FINGERPRINT = "33:16:60:B6:DD:3B:D5:82:F3:DF:D3:CB:AE:45:46:72:46:68:A0:21";
    public static final String SYSTEM_UTILITIES_FINGERPRINT_DEBUG = "5E:8F:16:06:2E:A3:CD:2C:4A:0D:54:78:76:BA:A6:F3:8C:AB:F6:25";
    public static final String SYSTEM_UTILITIES_PACKAGE = "com.oculus.systemutilities";
    public static final String SYSTEM_UTILITIES_PACKAGE_FINGERPRINT = "33:16:60:B6:DD:3B:D5:82:F3:DF:D3:CB:AE:45:46:72:46:68:A0:21";

    public static String byte2HexFormatted(byte[] bArr) {
        int length = bArr.length;
        StringBuilder sbA0c = AnonymousClass000.A0c(((length << 1) + length) - 1);
        for (int i = 0; i < length; i++) {
            int i2 = bArr[i];
            if (i2 < 0) {
                i2 += 256;
            }
            String hexString = Integer.toHexString(i2);
            if (i2 < 16) {
                sbA0c.append("0");
            }
            sbA0c.append(hexString);
            if (i < length - 1) {
                sbA0c.append(":");
            }
        }
        return sbA0c.toString().toUpperCase(new Locale("en"));
    }

    public static Signature getSignature(PackageManager packageManager, String str) throws PackageManager.NameNotFoundException {
        return packageManager.getPackageInfo(str, 64).signatures[0];
    }

    public static boolean validateServiceSignature(PackageManager packageManager, String str) throws PackageManager.NameNotFoundException {
        String str2;
        String certificateSHA1Fingerprint;
        if ("com.oculus.horizon".equals(str)) {
            certificateSHA1Fingerprint = getCertificateSHA1Fingerprint(packageManager, "com.oculus.horizon");
            str2 = HORIZON_PACKAGE_FINGERPRINT;
        } else {
            String str3 = "com.oculus.vrshell.home";
            str2 = "33:16:60:B6:DD:3B:D5:82:F3:DF:D3:CB:AE:45:46:72:46:68:A0:21";
            if (!"com.oculus.vrshell.home".equals(str)) {
                str3 = "com.oculus.socialplatform";
                if (!"com.oculus.socialplatform".equals(str)) {
                    str3 = "com.oculus.systemutilities";
                    if (!"com.oculus.systemutilities".equals(str)) {
                        throw new PackageManager.NameNotFoundException();
                    }
                }
            }
            certificateSHA1Fingerprint = getCertificateSHA1Fingerprint(packageManager, str3);
        }
        return certificateSHA1Fingerprint.equals(str2) || certificateSHA1Fingerprint.equals("5E:8F:16:06:2E:A3:CD:2C:4A:0D:54:78:76:BA:A6:F3:8C:AB:F6:25");
    }

    public static String getCertificateSHA1Fingerprint(PackageManager packageManager, String str) throws PackageManager.NameNotFoundException {
        try {
            return byte2HexFormatted(MessageDigest.getInstance("SHA1").digest(((X509Certificate) CertificateFactory.getInstance("X509").generateCertificate(new ByteArrayInputStream(getSignature(packageManager, str).toByteArray()))).getEncoded()));
        } catch (NoSuchAlgorithmException | CertificateEncodingException | CertificateException e) {
            throw C08540qd.A0j(e);
        }
    }
}
