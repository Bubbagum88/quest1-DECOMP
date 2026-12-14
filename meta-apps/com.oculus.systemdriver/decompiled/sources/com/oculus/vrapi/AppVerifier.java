package com.oculus.vrapi;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.content.pm.Signature;
import java.security.NoSuchAlgorithmException;
import java.util.Arrays;

/* loaded from: classes.dex */
public class AppVerifier {
    @SuppressLint({"CatchGeneralException"})
    public static String[] getPackageNamesFromUid(Context context, int uid) {
        String[] packageNames = null;
        try {
            packageNames = context.getPackageManager().getPackagesForUid(uid);
        } catch (RuntimeException e) {
        }
        if (packageNames == null || packageNames.length == 0) {
            throw new RuntimeException("No packageName associated with uid=" + uid);
        }
        return packageNames;
    }

    @SuppressLint({"CatchGeneralException"})
    public static PackageInfo getPackageInfoWithSignature(Context context, String packageName) {
        PackageInfo packageInfo = null;
        try {
            packageInfo = context.getPackageManager().getPackageInfo(packageName, 64);
        } catch (PackageManager.NameNotFoundException e) {
        } catch (RuntimeException e2) {
        }
        if (packageInfo == null) {
            throw new RuntimeException(packageName);
        }
        if (!packageName.equals(packageInfo.packageName)) {
            throw new RuntimeException(packageInfo.packageName);
        }
        return packageInfo;
    }

    public static Signature getSignature(PackageInfo packageInfo) {
        if (packageInfo.signatures == null || packageInfo.signatures.length == 0) {
            throw new RuntimeException(packageInfo.packageName);
        }
        if (packageInfo.signatures.length > 1) {
            throw new RuntimeException(packageInfo.packageName);
        }
        if (packageInfo.signatures[0] == null) {
            throw new RuntimeException(packageInfo.packageName);
        }
        return packageInfo.signatures[0];
    }

    public static Signature getSignatureFromUidPackageNames(Context context, int uid) {
        String[] packageNames = getPackageNamesFromUid(context, uid);
        Signature uidSignature = getSignature(getPackageInfoWithSignature(context, packageNames[0]));
        if (packageNames.length > 1) {
            for (int i = 1; i < packageNames.length; i++) {
                if (!uidSignature.equals(getSignature(getPackageInfoWithSignature(context, packageNames[i])))) {
                    throw new RuntimeException("packageName=" + Arrays.toString(packageNames));
                }
            }
        }
        return uidSignature;
    }

    public static AppSignatureHash getSignatureHash(Signature signature) {
        try {
            String sha1 = HashHelper.getBase64Hash(signature.toByteArray(), "SHA-1");
            String sha256 = HashHelper.getBase64Hash(signature.toByteArray(), "SHA-256");
            return new AppSignatureHash(sha1, sha256);
        } catch (NoSuchAlgorithmException e) {
            throw new RuntimeException("Error obtaining SHA1/SHA256");
        }
    }

    public static boolean verifySamePackageName(Context context, String otherPackageName) {
        return context.getPackageName().equals(otherPackageName);
    }

    public static boolean verifySameUid(int uid1, int uid2) {
        return uid1 == uid2;
    }

    @SuppressLint({"CatchGeneralException"})
    public static boolean verifySameSignature(Context context, int uid1, int uid2) {
        int checkSignaturesResult = 0;
        try {
            checkSignaturesResult = context.getPackageManager().checkSignatures(uid1, uid2);
        } catch (RuntimeException e) {
        }
        return verifySameUid(uid1, uid2) || checkSignaturesResult == 0;
    }

    public static boolean verifySameSignature(Context context, ApplicationInfo appInfo1, ApplicationInfo appInfo2) {
        return verifySameSignature(context, appInfo1.uid, appInfo2.uid);
    }

    public static boolean verifySameSignature(Context context, String otherPackageName) {
        ApplicationInfo currentAppInfo = getPackageInfoWithSignature(context, context.getPackageName()).applicationInfo;
        if (currentAppInfo == null) {
            throw new RuntimeException(context.getPackageName());
        }
        ApplicationInfo otherAppInfo = getPackageInfoWithSignature(context, otherPackageName).applicationInfo;
        if (otherAppInfo == null) {
            throw new RuntimeException(otherPackageName);
        }
        return verifySameSignature(context, currentAppInfo, otherAppInfo);
    }

    public static AppSignatureHash getSignatureFromPackageName(Context context, String packageName) {
        return getSignatureHash(getSignature(getPackageInfoWithSignature(context, packageName)));
    }

    public static Signature getRawSignature(Context context, String packageName) {
        return getSignature(getPackageInfoWithSignature(context, packageName));
    }
}
