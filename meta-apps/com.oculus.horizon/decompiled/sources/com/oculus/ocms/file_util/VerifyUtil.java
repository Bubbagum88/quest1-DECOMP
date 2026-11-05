package com.oculus.ocms.file_util;

import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.content.pm.Signature;
import android.util.Base64;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.appmanager.info.InfoUtils;
import com.oculus.ocms.installer2.common.InstallTaskStatusCode;
import java.io.FileInputStream;
import java.io.IOException;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import kotlin.C03900dT;
import kotlin.C0F1;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000B\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\b\n\u0002\b\u0005\n\u0002\u0010\u0012\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0007\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u001a\u0010\u000e\u001a\u00020\f2\u0006\u0010\u000f\u001a\u00020\u00042\b\u0010\u0010\u001a\u0004\u0018\u00010\u0004H\u0002J\u0018\u0010\u0011\u001a\u0004\u0018\u00010\u00042\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0014\u001a\u00020\u0004J\n\u0010\u0015\u001a\u0004\u0018\u00010\u0016H\u0002J\u0010\u0010\u0017\u001a\u00020\u00042\u0006\u0010\u0018\u001a\u00020\fH\u0002J\u0016\u0010\u0019\u001a\u00020\u001a2\u0006\u0010\u000f\u001a\u00020\u00042\u0006\u0010\u001b\u001a\u00020\u0004J*\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u001e\u001a\u00020\u00042\u0006\u0010\u001b\u001a\u00020\u00042\b\b\u0002\u0010\u001f\u001a\u00020\u001aH\u0002J\u001e\u0010 \u001a\u00020\u001d2\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u000f\u001a\u00020\u00042\u0006\u0010\u001b\u001a\u00020\u0004J\u0016\u0010!\u001a\u00020\u001a2\u0006\u0010\u000f\u001a\u00020\u00042\u0006\u0010\"\u001a\u00020\u0004J\u001e\u0010#\u001a\u00020\u001d2\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0014\u001a\u00020\u00042\u0006\u0010\u001b\u001a\u00020\u0004R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0006X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\fX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000¨\u0006$"}, d2 = {"Lcom/oculus/ocms/file_util/VerifyUtil;", "", "()V", "CHECKSUM_ALGORITHM", "", "ESIG_HEADER_PREFIX_SIZE", "", "ESIG_KEY_ID_SIZE", "KEY_FACTORY_ALGORITHM", "MESSAGE_DIGEST_APK_HASHING_ALGORITHM", "MESSAGE_DIGEST_HASHING_ALGORITHM", "OCULUS_PUBLIC_KEY", "", "SIGNATURE_ALGORITHM", "generateDigestBytesFromFile", "filePath", "hashingAlgorithm", "getInstalledChecksum", "context", "Landroid/content/Context;", "packageName", "getPublicKey", "Ljava/security/PublicKey;", "makeSHA1HashBase64", "bytes", "verifyAPKExternalSignature", "", "expectedSignature", "verifyAPKInternal", "Lcom/oculus/ocms/installer2/common/InstallTaskStatusCode;", InfoUtils.BINARY_TYPE_APK, "verifyInstalledApp", "verifyApkFile", "verifyCheckSum", "expectedChecksum", "verifyInstalledApk", "fbandroid.java.com.oculus.ocms.file_util.file_util"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class VerifyUtil {

    @NotNull
    public static final String CHECKSUM_ALGORITHM = "MD5";
    public static final int ESIG_HEADER_PREFIX_SIZE = 1;
    public static final int ESIG_KEY_ID_SIZE = 1;

    @NotNull
    public static final String KEY_FACTORY_ALGORITHM = "EC";

    @NotNull
    public static final String MESSAGE_DIGEST_APK_HASHING_ALGORITHM = "SHA-1";

    @NotNull
    public static final String MESSAGE_DIGEST_HASHING_ALGORITHM = "SHA-256";

    @NotNull
    public static final String SIGNATURE_ALGORITHM = "SHA256withECDSA";

    @NotNull
    public static final VerifyUtil INSTANCE = new VerifyUtil();

    @NotNull
    public static final byte[] OCULUS_PUBLIC_KEY = {48, 89, 48, 19, 6, 7, 42, -122, 72, -50, 61, 2, 1, 6, 8, 42, -122, 72, -50, 61, 3, 1, 7, 3, 66, 0, 4, 86, -117, -53, 81, -10, -119, 55, -25, 85, 7, -3, -112, 12, -88, 71, 31, 57, -54, -38, -34, -12, -59, -102, 13, -20, -37, 7, -47, 124, 20, 45, -33, 127, 14, 104, 69, -37, 72, -69, -38, 98, 111, -6, 27, -119, -18, 75, 92, 83, -14, -4, -3, -33, -26, -98, 26, 32, 80, 115, 114, 90, -62, 84, -100};

    public static final InstallTaskStatusCode A00(Context context, String str, String str2, boolean z) throws PackageManager.NameNotFoundException, NoSuchAlgorithmException {
        PackageInfo packageArchiveInfo;
        Signature signature;
        InstallTaskStatusCode installTaskStatusCode = InstallTaskStatusCode.VerificationSucceeded;
        PackageManager packageManager = context.getPackageManager();
        if (z) {
            packageArchiveInfo = packageManager.getPackageInfo(str, 64);
            if (packageArchiveInfo == null) {
                return InstallTaskStatusCode.VerificationPackageNotFound;
            }
        } else {
            packageArchiveInfo = packageManager.getPackageArchiveInfo(str, 64);
            if (packageArchiveInfo == null) {
                return InstallTaskStatusCode.VerificationArchiveParsingFailed;
            }
        }
        Signature[] signatureArr = packageArchiveInfo.signatures;
        if (signatureArr == null || (signature = signatureArr[0]) == null) {
            return InstallTaskStatusCode.VerificationMissingSignatures;
        }
        byte[] byteArray = signature.toByteArray();
        C03900dT.A03(byteArray);
        MessageDigest messageDigest = MessageDigest.getInstance("SHA-1");
        messageDigest.update(byteArray, 0, byteArray.length);
        String strEncodeToString = Base64.encodeToString(messageDigest.digest(), 11);
        C03900dT.A03(strEncodeToString);
        return !strEncodeToString.contentEquals(str2) ? InstallTaskStatusCode.VerificationSignatureNotExpected : installTaskStatusCode;
    }

    public static final byte[] A01(String str) throws NoSuchAlgorithmException, IOException {
        MessageDigest messageDigest = MessageDigest.getInstance("MD5");
        FileInputStream fileInputStream = new FileInputStream(str);
        try {
            byte[] bArr = new byte[8192];
            while (true) {
                int i = fileInputStream.read(bArr);
                if (i == -1) {
                    fileInputStream.close();
                    byte[] bArrDigest = messageDigest.digest();
                    C03900dT.A03(bArrDigest);
                    return bArrDigest;
                }
                messageDigest.update(bArr, 0, i);
            }
        } catch (Throwable th) {
            try {
                throw th;
            } catch (Throwable th2) {
                try {
                    fileInputStream.close();
                    throw th2;
                } catch (Throwable th3) {
                    C0F1.A01(th, th3);
                    throw th2;
                }
            }
        }
    }
}
