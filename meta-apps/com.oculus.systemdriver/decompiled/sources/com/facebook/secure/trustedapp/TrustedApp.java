package com.facebook.secure.trustedapp;

import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.content.ContentProviderClient;
import android.content.Context;
import android.content.Intent;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageManager;
import android.net.Uri;
import android.os.Binder;
import android.os.Build;
import android.os.Process;
import android.text.TextUtils;
import androidx.annotation.VisibleForTesting;
import com.facebook.secure.logger.Reporter;
import com.facebook.secure.trustedapp.exception.PackageInfoNullException;
import com.facebook.secure.trustedapp.signatures.AllFamilyTrustedSignatures;
import com.facebook.secure.trustedapp.signatures.AppSignatureHash;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.Objects;
import java.util.Set;
import javax.annotation.Nullable;

@SuppressLint({"CatchGeneralException", "DeprecatedMethod", "TodoWithoutTask"})
/* loaded from: classes.dex */
public class TrustedApp {
    public static final String ALL_PACKAGES_MARKER = "*|all_packages|*";
    private final Map<AppSignatureHash, Set<String>> mTrustedPackages;
    private final Set<AppSignatureHash> mTrustedSignatures;

    public TrustedApp(Map<AppSignatureHash, Set<String>> trustedPackages) {
        Set<AppSignatureHash> mutableTrustedSignatures = new HashSet<>();
        Map<AppSignatureHash, Set<String>> mutableTrustedPackages = new HashMap<>();
        for (Map.Entry<AppSignatureHash, Set<String>> trustedPackage : trustedPackages.entrySet()) {
            AppSignatureHash trustedPackageKey = trustedPackage.getKey();
            Set<String> trustedPackageValues = trustedPackage.getValue();
            if (trustedPackageValues != null && trustedPackageValues.contains(ALL_PACKAGES_MARKER)) {
                mutableTrustedSignatures.add(trustedPackageKey);
            } else {
                if (!mutableTrustedPackages.containsKey(trustedPackageKey)) {
                    mutableTrustedPackages.put(trustedPackageKey, new HashSet<>());
                }
                mutableTrustedPackages.get(trustedPackageKey).addAll(trustedPackageValues);
            }
        }
        this.mTrustedSignatures = Collections.unmodifiableSet(mutableTrustedSignatures);
        this.mTrustedPackages = Collections.unmodifiableMap(mutableTrustedPackages);
    }

    @Deprecated
    public static boolean checkCallerHasFbPermissions(String permission, Context context, @Nullable Intent intent, @Nullable Reporter reporter) {
        AppIdentity callerIdentity = CallerIdentityUtil.getCallerAppIdentity(context, intent, reporter);
        if (callerIdentity == null) {
            if (reporter != null) {
                reporter.report(String.format("AppIdentity not found for caller when checking %s permission", permission));
            }
            throw new SecurityException("Invalid Caller Identity (null)");
        }
        FbPermission permissionChecker = reporter != null ? FbPermission.get(reporter) : FbPermission.get();
        boolean canSkipFbPermissionCheck = permissionChecker.canSkipFbPermissionCheck__DO_NOT_USE(context, callerIdentity.getPackageName(), permission);
        if (canSkipFbPermissionCheck) {
            return true;
        }
        return TrustedCaller.createWithFbPermission(permission).isCallerAppTrusted(context, intent, reporter);
    }

    public static int getCallingUid() throws IllegalStateException {
        if (Binder.getCallingPid() == Process.myPid()) {
            throw new IllegalStateException("This method should be called on behalf of an IPC transaction from binder thread.");
        }
        return Binder.getCallingUid();
    }

    public static boolean checkSameSignatureCaller(Context context) {
        try {
            return AppVerifier.verifySameSignature(context, context.getApplicationInfo().uid, Binder.getCallingUid());
        } catch (SecurityException e) {
            return false;
        }
    }

    public static boolean checkSameSignatureCaller(@Nullable AppIdentity appIdentity, Context context) {
        if (appIdentity == null) {
            return false;
        }
        try {
            ApplicationInfo applicationInfo = context.getApplicationInfo();
            if (applicationInfo == null) {
                return false;
            }
            return AppVerifier.verifySameSignature(context, applicationInfo.uid, appIdentity.getUid());
        } catch (SecurityException e) {
            return false;
        }
    }

    @Deprecated
    public static AppIdentity getCallerAppIdentity(Context context) {
        return getAppIdentity(getCallingUid(), context);
    }

    @Nullable
    @Deprecated
    public static AppIdentity getAppIdentity(Context context, Intent launchingIntent) {
        AppIdentity callerAppIdentity = CallerInfoHelper.getCallerInfo(context, launchingIntent);
        if (callerAppIdentity == null) {
            return null;
        }
        if (Binder.getCallingPid() != Process.myPid() && callerAppIdentity.getUid() != -1 && Binder.getCallingUid() != callerAppIdentity.getUid()) {
            throw new SecurityException(String.format(Locale.US, "Uid %d from PI not equal to uid %d from binder data", Integer.valueOf(callerAppIdentity.getUid()), Integer.valueOf(Binder.getCallingUid())));
        }
        AppSignatureHash signatureHash = AppVerifier.getSignatureHashFromPackageNames(context, (String[]) callerAppIdentity.getPackageNames().toArray(new String[0]));
        return new AppIdentity(callerAppIdentity.getUid(), callerAppIdentity.getPackageNames(), signatureHash, callerAppIdentity.getVersionName(), callerAppIdentity.getDomainName());
    }

    @Deprecated
    public static AppIdentity getAppIdentity(int uid, Context context) {
        String[] packageNames = AppVerifier.getPackageNamesFromUid(context, uid);
        List<String> uidPackageNames = Collections.unmodifiableList(Arrays.asList(packageNames));
        AppSignatureHash uidSignatureHash = AppVerifier.getSignatureHashFromPackageNames(context, packageNames);
        return new AppIdentity(uid, uidPackageNames, uidSignatureHash, (String) null, (String) null);
    }

    @Deprecated
    public static AppIdentity getAppIdentityCached(int uid, Context context) {
        String[] packageNames = AppVerifier.getPackageNamesFromUidCached(context, uid);
        List<String> uidPackageNames = Collections.unmodifiableList(Arrays.asList(packageNames));
        AppSignatureHash uidSignatureHash = AppVerifier.getSignatureHash(AppVerifier.getSignatureFromUidCached(context, uid));
        return new AppIdentity(uid, uidPackageNames, uidSignatureHash, (String) null, (String) null);
    }

    @Deprecated
    public AppIdentity enforceTrustedCallerAppIdentity(Context context) {
        AppIdentity appIdentity = getCallerAppIdentity(context);
        if (!isAppIdentityTrusted(appIdentity, context)) {
            throw new SecurityException("Access denied.");
        }
        return appIdentity;
    }

    @Deprecated
    public AppIdentity enforceTrustedAppIdentity(Context context, Intent launchingIntent) {
        AppIdentity appIdentity = getAppIdentity(context, launchingIntent);
        if (appIdentity == null || !isAppIdentityTrusted(appIdentity, context)) {
            throw new SecurityException("Access denied.");
        }
        return appIdentity;
    }

    @Deprecated
    public AppIdentity enforceTrustedAppIdentity(int uid, Context context) {
        AppIdentity appIdentity = getAppIdentity(uid, context);
        if (!isAppIdentityTrusted(appIdentity, context)) {
            throw new SecurityException("Access denied.");
        }
        return appIdentity;
    }

    @Deprecated
    public boolean isCallerAppIdentityTrusted(@Nullable Context context) {
        if (context == null) {
            return false;
        }
        AppIdentity appIdentity = getCallerAppIdentity(context);
        return isAppIdentityTrusted(appIdentity, context);
    }

    @Deprecated
    public boolean isAppIdentityTrusted(Context context, Intent launchingIntent) {
        AppIdentity appIdentity = getAppIdentity(context, launchingIntent);
        return isAppIdentityTrusted(appIdentity, context);
    }

    @Deprecated
    public boolean isAppIdentityTrusted(int uid, Context context) {
        AppIdentity appIdentity = getAppIdentity(uid, context);
        return isAppIdentityTrusted(appIdentity, context);
    }

    @Deprecated
    public boolean isAppIdentityTrusted(@Nullable AppIdentity appIdentity) {
        return isAppIdentityTrusted(appIdentity, false);
    }

    @Deprecated
    public boolean isAppIdentityTrusted(@Nullable AppIdentity appIdentity, Context context) {
        return isAppIdentityTrusted(appIdentity, AppVerifier.verifySignedWithDebugKey(context));
    }

    @Nullable
    private String getTrustedContentProviderAuthority(Context context, Uri providerUri) {
        AppIdentity appIdentity;
        String authority = providerUri.getAuthority();
        if (authority == null || (appIdentity = AppIdentityUtil.getAppIdentityFromProviderAuthority(context, authority)) == null) {
            return null;
        }
        if (!isAppIdentityTrusted(appIdentity, context)) {
            throw new SecurityException(String.format("The provider for uri '%s' is not trusted: %s", authority, appIdentity));
        }
        return authority;
    }

    @Nullable
    public ContentProviderClient getContentProviderClient(Context context, Uri providerUri) {
        String authority = getTrustedContentProviderAuthority(context, providerUri);
        if (authority == null) {
            return null;
        }
        return context.getContentResolver().acquireContentProviderClient(authority);
    }

    @Nullable
    public ContentProviderClient getUnstableContentProviderClient(Context context, Uri providerUri) {
        String authority = getTrustedContentProviderAuthority(context, providerUri);
        if (authority == null) {
            return null;
        }
        return context.getContentResolver().acquireUnstableContentProviderClient(authority);
    }

    public Context createPackageContext(Context context, String packageName, int flags, @Nullable String fbPermission) throws PackageManager.NameNotFoundException, PackageInfoNullException, SecurityException {
        AppIdentity appIdentity = AppIdentityUtil.getAppIdentityFromPackageName(context, packageName);
        boolean isPackageNameTrusted = isAppIdentityTrusted(appIdentity, context);
        if (fbPermission != null && !isPackageNameTrusted) {
            FbPermission fbPermissionChecker = FbPermission.get();
            isPackageNameTrusted = fbPermissionChecker.canSkipFbPermissionCheck__DO_NOT_USE(context, packageName, fbPermission) || fbPermissionChecker.checkFbPermission(context, appIdentity, fbPermission, false);
        }
        if (!isPackageNameTrusted) {
            throw new SecurityException(String.format("The package '%s' is not trusted: %s", packageName, appIdentity));
        }
        return context.createPackageContext(packageName, flags);
    }

    protected boolean isAppIdentityTrusted(@Nullable AppIdentity appIdentity, boolean allowDebugKeys) {
        AppSignatureHash appIdentitySignatureHash;
        if (appIdentity == null || appIdentity.getSignatureHash() == null || (appIdentitySignatureHash = appIdentity.getSignatureHash()) == null) {
            return false;
        }
        for (AppSignatureHash trustedSignature : this.mTrustedSignatures) {
            if (appIdentitySignatureMatch(appIdentitySignatureHash, trustedSignature, allowDebugKeys)) {
                return true;
            }
        }
        for (AppSignatureHash trustedPackageSignature : this.mTrustedPackages.keySet()) {
            if (appIdentitySignatureMatch(appIdentitySignatureHash, trustedPackageSignature, allowDebugKeys)) {
                for (String appIdentityPackageName : appIdentity.getPackageNames()) {
                    if (this.mTrustedPackages.get(trustedPackageSignature).contains(appIdentityPackageName)) {
                        return true;
                    }
                }
            }
        }
        return false;
    }

    @VisibleForTesting
    public static boolean appIdentitySignatureMatch(AppSignatureHash targetAppSignature, AppSignatureHash trustedAppSignature, boolean allowDebugKeys) {
        if (targetAppSignature.equals(trustedAppSignature)) {
            return true;
        }
        return allowDebugKeys && AllFamilyTrustedSignatures.getDebugAppSignatureHashes(trustedAppSignature).contains(targetAppSignature);
    }

    public static boolean isCurrentAppDebugBuild(Context context) {
        return checkDebugSignature(AppVerifier.getSignatureFromPackageName(context, context.getPackageName()));
    }

    public static boolean checkDebugSignature(AppSignatureHash appSignature) {
        return AllFamilyTrustedSignatures.isDebugSignatureHash(appSignature) || AllFamilyTrustedSignatures.FB_INHOUSE_DEBUG.contains(appSignature);
    }

    public static boolean checkDebugSignatureFromPackageName(Context context, String packageName) {
        return checkDebugSignature(AppVerifier.getSignatureFromPackageName(context, packageName));
    }

    public boolean mightMatchTrustedAppScope(String packageName) {
        if (TextUtils.isEmpty(packageName) || !this.mTrustedSignatures.isEmpty()) {
            return true;
        }
        for (Set<String> trustedPackagesForKey : this.mTrustedPackages.values()) {
            if (trustedPackagesForKey.contains(packageName)) {
                return true;
            }
        }
        return false;
    }

    public boolean equals(Object obj) {
        boolean mTrustedSignaturesMatch;
        boolean mTrustedPackagesMatch;
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof TrustedApp)) {
            return false;
        }
        TrustedApp trustedApp = (TrustedApp) obj;
        Set<AppSignatureHash> set = trustedApp.mTrustedSignatures;
        if (set != null) {
            mTrustedSignaturesMatch = set.equals(this.mTrustedSignatures);
        } else {
            mTrustedSignaturesMatch = this.mTrustedSignatures == null;
        }
        Map<AppSignatureHash, Set<String>> map = trustedApp.mTrustedPackages;
        if (map != null) {
            mTrustedPackagesMatch = map.equals(this.mTrustedPackages);
        } else {
            mTrustedPackagesMatch = this.mTrustedPackages == null;
        }
        return mTrustedSignaturesMatch && mTrustedPackagesMatch;
    }

    @SuppressLint({"ObjectsUse"})
    @TargetApi(19)
    public int hashCode() {
        return Build.VERSION.SDK_INT > 18 ? Objects.hash(this.mTrustedSignatures, this.mTrustedPackages) : Arrays.hashCode(Arrays.asList(this.mTrustedSignatures, this.mTrustedPackages).toArray(new Object[0]));
    }
}
