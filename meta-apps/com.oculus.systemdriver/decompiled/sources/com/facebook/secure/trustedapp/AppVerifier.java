package com.facebook.secure.trustedapp;

import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.content.Context;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.content.pm.Signature;
import android.os.Build;
import android.util.LruCache;
import androidx.annotation.VisibleForTesting;
import com.facebook.secure.trustedapp.exception.ApplicationInfoNotFoundException;
import com.facebook.secure.trustedapp.exception.MultipleSignatureException;
import com.facebook.secure.trustedapp.exception.PackageInfoMisMatchException;
import com.facebook.secure.trustedapp.exception.PackageInfoNullException;
import com.facebook.secure.trustedapp.exception.PackageNameNotFoundException;
import com.facebook.secure.trustedapp.exception.SignatureNotFoundException;
import com.facebook.secure.trustedapp.exception.SignatureNullException;
import com.facebook.secure.trustedapp.signatures.AllFamilyTrustedSignatures;
import com.facebook.secure.trustedapp.signatures.AppSignatureHash;
import java.security.NoSuchAlgorithmException;
import java.util.Arrays;
import javax.annotation.Nullable;

@SuppressLint({"CatchGeneralException"})
/* loaded from: classes.dex */
public class AppVerifier {
    private static final UidToSignatureCache mUidToSignatureCache = new UidToSignatureCache();
    private static final UidToPackageNamesCache mUidToPackageNamesCache = new UidToPackageNamesCache();

    @VisibleForTesting(otherwise = 2)
    protected static class UidToSignatureCache extends LruCache<Integer, Signature> {
        private static final int MAX_CACHE_ENTRIES = 100;

        public UidToSignatureCache() {
            super(100);
        }
    }

    @VisibleForTesting(otherwise = 2)
    protected static class UidToPackageNamesCache extends LruCache<Integer, String[]> {
        private static final int MAX_CACHE_ENTRIES = 100;

        public UidToPackageNamesCache() {
            super(100);
        }
    }

    public static Signature getSignatureFromUidCached(Context context, int uid) {
        Signature uidSignature = mUidToSignatureCache.get(Integer.valueOf(uid));
        if (uidSignature == null) {
            String[] packageNames = getPackageNamesFromUidCached(context, uid);
            Signature uidSignature2 = getSignature(getPackageInfoWithSignature(context, packageNames[0]));
            mUidToSignatureCache.put(Integer.valueOf(uid), uidSignature2);
            return uidSignature2;
        }
        return uidSignature;
    }

    public static void clearUidToSignatureCache() {
        mUidToSignatureCache.evictAll();
    }

    public static String[] getPackageNamesFromUidCached(Context context, int uid) {
        String[] packageNames = mUidToPackageNamesCache.get(Integer.valueOf(uid));
        if (packageNames == null) {
            String[] packageNames2 = getPackageNamesFromUid(context, uid);
            mUidToPackageNamesCache.put(Integer.valueOf(uid), packageNames2);
            return packageNames2;
        }
        return packageNames;
    }

    public static void clearUidToPackageNamesCache() {
        mUidToPackageNamesCache.evictAll();
    }

    @SuppressLint({"CatchGeneralException"})
    public static String[] getPackageNamesFromUid(Context context, int uid) {
        try {
            String[] packageNames = context.getPackageManager().getPackagesForUid(uid);
            if (packageNames == null || packageNames.length == 0) {
                throw new PackageNameNotFoundException("No packageName associated with uid=" + uid);
            }
            return packageNames;
        } catch (RuntimeException e) {
            throw new SecurityException(e);
        }
    }

    public static int getUidFromPackageName(Context context, String packageName) {
        return getPackageInfoWithSignature(context, packageName).applicationInfo.uid;
    }

    @SuppressLint({"CatchGeneralException"})
    public static PackageInfo getPackageInfoWithSignature(Context context, String packageName) {
        try {
            PackageInfo packageInfo = context.getPackageManager().getPackageInfo(packageName, 64);
            if (packageInfo == null) {
                throw new PackageInfoNullException(packageName);
            }
            if (!packageName.equals(packageInfo.packageName)) {
                throw new PackageInfoMisMatchException(packageName, packageInfo.packageName);
            }
            return packageInfo;
        } catch (PackageManager.NameNotFoundException e) {
            throw new PackageNameNotFoundException(packageName + " not found by PackageManager.");
        } catch (RuntimeException e2) {
            throw new SecurityException(e2);
        }
    }

    public static Signature getSignature(PackageInfo packageInfo) {
        if (packageInfo.signatures == null || packageInfo.signatures.length == 0) {
            throw new SignatureNotFoundException(packageInfo.packageName);
        }
        if (packageInfo.signatures.length > 1) {
            throw new MultipleSignatureException(packageInfo.packageName);
        }
        if (packageInfo.signatures[0] == null) {
            throw new SignatureNullException(packageInfo.packageName);
        }
        return packageInfo.signatures[0];
    }

    public static Signature getSignatureFromUidPackageNames(Context context, String[] packageNames) {
        Signature uidSignature = getSignature(getPackageInfoWithSignature(context, packageNames[0]));
        if (packageNames.length > 1) {
            for (int i = 1; i < packageNames.length; i++) {
                if (!uidSignature.equals(getSignature(getPackageInfoWithSignature(context, packageNames[i])))) {
                    throw new MultipleSignatureException("packageName=" + Arrays.toString(packageNames));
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
            throw new SecurityException("Error obtaining SHA1/SHA256");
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
        if (verifySameUid(uid1, uid2)) {
            return true;
        }
        try {
            int checkSignaturesResult = context.getPackageManager().checkSignatures(uid1, uid2);
            return checkSignaturesResult == 0;
        } catch (RuntimeException e) {
            throw new SecurityException(e);
        }
    }

    public static boolean verifySameSignature(Context context, ApplicationInfo appInfo1, ApplicationInfo appInfo2) {
        return verifySameSignature(context, appInfo1.uid, appInfo2.uid);
    }

    public static boolean verifySameSignature(Context context, String otherPackageName) {
        ApplicationInfo currentAppInfo = getPackageInfoWithSignature(context, context.getPackageName()).applicationInfo;
        if (currentAppInfo == null) {
            throw new ApplicationInfoNotFoundException(context.getPackageName());
        }
        ApplicationInfo otherAppInfo = getPackageInfoWithSignature(context, otherPackageName).applicationInfo;
        if (otherAppInfo == null) {
            throw new ApplicationInfoNotFoundException(otherPackageName);
        }
        return verifySameSignature(context, currentAppInfo, otherAppInfo);
    }

    public static boolean verifySignedWithDebugKey(Context context) {
        return verifySignedWithDebugKey(context, context.getPackageName());
    }

    public static boolean verifySignedWithDebugKey(Context context, @Nullable AppIdentity appIdentity) {
        if (appIdentity == null) {
            return false;
        }
        for (String packageName : appIdentity.getPackageNames()) {
            if (verifySignedWithDebugKey(context, packageName)) {
                return true;
            }
        }
        return false;
    }

    public static boolean verifySignedWithDebugKey(Context context, String packageName) {
        return AllFamilyTrustedSignatures.isDebugSignatureHash(getSignatureFromPackageName(context, packageName));
    }

    public static AppSignatureHash getSignatureFromPackageName(Context context, String packageName) {
        return getSignatureHash(getSignature(getPackageInfoWithSignature(context, packageName)));
    }

    public static AppSignatureHash getSignatureHashFromPackageNames(Context context, String[] packageNames) {
        return getSignatureHash(getSignatureFromUidPackageNames(context, packageNames));
    }

    public static Signature getRawSignature(Context context, String packageName) {
        return getSignature(getPackageInfoWithSignature(context, packageName));
    }

    public static long getVersionCodeFromPackageName(Context context, String packageName) {
        try {
            PackageInfo packageInfo = context.getPackageManager().getPackageInfo(packageName, 0);
            if (isOnOrAboveApi28()) {
                return Api28Utils.getVersionCode(packageInfo);
            }
            return Long.valueOf(packageInfo.versionCode).longValue();
        } catch (PackageManager.NameNotFoundException e) {
            return 0L;
        } catch (RuntimeException e2) {
            return 0L;
        }
    }

    public static boolean isSystemApp(Context context, String packageName) throws PackageManager.NameNotFoundException {
        ApplicationInfo appInfo = getApplicationInfoFromPackageName(context, packageName);
        return isSystemApp(appInfo);
    }

    private static ApplicationInfo getApplicationInfoFromPackageName(Context context, String packageName) throws PackageManager.NameNotFoundException {
        PackageManager packageManager = context.getPackageManager();
        if (packageManager == null) {
            throw new IllegalStateException("Fail to obtain PackageManager");
        }
        return packageManager.getApplicationInfo(packageName, 0);
    }

    private static boolean isSystemApp(ApplicationInfo applicationInfo) {
        return (applicationInfo.flags & 1) != 0;
    }

    @VisibleForTesting(otherwise = 2)
    protected static boolean isOnOrAboveApi28() {
        return Build.VERSION.SDK_INT >= 28;
    }

    @TargetApi(28)
    @VisibleForTesting(otherwise = 2)
    protected static class Api28Utils {
        protected Api28Utils() {
        }

        public static long getVersionCode(PackageInfo packageInfo) {
            return packageInfo.getLongVersionCode();
        }
    }
}
