package com.facebook.secure.trustedapp;

import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.content.Context;
import android.content.Intent;
import android.os.Binder;
import android.os.Build;
import android.os.Process;
import android.text.TextUtils;
import androidx.annotation.VisibleForTesting;
import com.facebook.secure.trustedapp.signatures.AllFamilyTrustedSignatures;
import com.facebook.secure.trustedapp.signatures.AppSignatureHash;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.Objects;
import java.util.Set;
import javax.annotation.Nullable;

@SuppressLint({"CatchGeneralException", "DeprecatedMethod", "TodoWithoutTask"})
/* loaded from: classes.dex */
public class TrustedApp {
    private final Map<AppSignatureHash, Set<String>> mTrustedPackages;
    private final Set<AppSignatureHash> mTrustedSignatures;

    public TrustedApp(Map<AppSignatureHash, Set<String>> map) {
        HashSet hashSet = new HashSet();
        HashMap map2 = new HashMap();
        for (Map.Entry<AppSignatureHash, Set<String>> entry : map.entrySet()) {
            AppSignatureHash key = entry.getKey();
            Set<String> value = entry.getValue();
            if (value != null && value.contains("*|all_packages|*")) {
                hashSet.add(key);
            } else {
                if (!map2.containsKey(key)) {
                    map2.put(key, new HashSet());
                }
                ((Set) map2.get(key)).addAll(value);
            }
        }
        this.mTrustedSignatures = Collections.unmodifiableSet(hashSet);
        this.mTrustedPackages = Collections.unmodifiableMap(map2);
    }

    @Nullable
    @Deprecated
    public static AppIdentity getAppIdentity(Context context, Intent intent) {
        AppIdentity callerInfo = CallerInfoHelper.getCallerInfo(context, intent);
        if (callerInfo == null) {
            return null;
        }
        if (Binder.getCallingPid() != Process.myPid() && callerInfo.getUid() != -1 && Binder.getCallingUid() != callerInfo.getUid()) {
            throw new SecurityException(String.format(Locale.US, "Uid %d from PI not equal to uid %d from binder data", Integer.valueOf(callerInfo.getUid()), Integer.valueOf(Binder.getCallingUid())));
        }
        return new AppIdentity(callerInfo.getUid(), callerInfo.getPackageNames(), AppVerifier.getSignatureHashFromPackageNames(context, (String[]) callerInfo.getPackageNames().toArray(new String[0])), callerInfo.getVersionName(), callerInfo.getDomainName());
    }

    @Deprecated
    public static AppIdentity getAppIdentity(int i, Context context) {
        String[] packageNamesFromUid = AppVerifier.getPackageNamesFromUid(context, i);
        return new AppIdentity(i, (List<String>) Collections.unmodifiableList(Arrays.asList(packageNamesFromUid)), AppVerifier.getSignatureHashFromPackageNames(context, packageNamesFromUid), (String) null, (String) null);
    }

    @Deprecated
    public boolean isAppIdentityTrusted(int i, Context context) {
        return isAppIdentityTrusted(getAppIdentity(i, context), context);
    }

    @Deprecated
    public boolean isAppIdentityTrusted(@Nullable AppIdentity appIdentity, Context context) {
        return isAppIdentityTrusted(appIdentity, AppVerifier.verifySignedWithDebugKey(context));
    }

    protected boolean isAppIdentityTrusted(@Nullable AppIdentity appIdentity, boolean z) {
        AppSignatureHash signatureHash;
        if (appIdentity == null || appIdentity.getSignatureHash() == null || (signatureHash = appIdentity.getSignatureHash()) == null) {
            return false;
        }
        Iterator<AppSignatureHash> it = this.mTrustedSignatures.iterator();
        while (it.hasNext()) {
            if (appIdentitySignatureMatch(signatureHash, it.next(), z)) {
                return true;
            }
        }
        for (AppSignatureHash appSignatureHash : this.mTrustedPackages.keySet()) {
            if (appIdentitySignatureMatch(signatureHash, appSignatureHash, z)) {
                Iterator<String> it2 = appIdentity.getPackageNames().iterator();
                while (it2.hasNext()) {
                    if (this.mTrustedPackages.get(appSignatureHash).contains(it2.next())) {
                        return true;
                    }
                }
            }
        }
        return false;
    }

    @VisibleForTesting
    public static boolean appIdentitySignatureMatch(AppSignatureHash appSignatureHash, AppSignatureHash appSignatureHash2, boolean z) {
        if (appSignatureHash.equals(appSignatureHash2)) {
            return true;
        }
        return z && AllFamilyTrustedSignatures.getDebugAppSignatureHashes(appSignatureHash2).contains(appSignatureHash);
    }

    public static boolean isCurrentAppDebugBuild(Context context) {
        return checkDebugSignature(AppVerifier.getSignatureFromPackageName(context, context.getPackageName()));
    }

    public static boolean checkDebugSignature(AppSignatureHash appSignatureHash) {
        return AllFamilyTrustedSignatures.isDebugSignatureHash(appSignatureHash) || AllFamilyTrustedSignatures.FB_INHOUSE_DEBUG.contains(appSignatureHash);
    }

    public static boolean checkDebugSignatureFromPackageName(Context context, String str) {
        return checkDebugSignature(AppVerifier.getSignatureFromPackageName(context, str));
    }

    public boolean mightMatchTrustedAppScope(String str) {
        if (TextUtils.isEmpty(str) || !this.mTrustedSignatures.isEmpty()) {
            return true;
        }
        Iterator<Set<String>> it = this.mTrustedPackages.values().iterator();
        while (it.hasNext()) {
            if (it.next().contains(str)) {
                return true;
            }
        }
        return false;
    }

    public boolean equals(Object obj) {
        boolean zEquals;
        boolean zEquals2;
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof TrustedApp)) {
            return false;
        }
        TrustedApp trustedApp = (TrustedApp) obj;
        Set<AppSignatureHash> set = trustedApp.mTrustedSignatures;
        if (set != null) {
            zEquals = set.equals(this.mTrustedSignatures);
        } else {
            zEquals = this.mTrustedSignatures == null;
        }
        Map<AppSignatureHash, Set<String>> map = trustedApp.mTrustedPackages;
        if (map != null) {
            zEquals2 = map.equals(this.mTrustedPackages);
        } else {
            zEquals2 = this.mTrustedPackages == null;
        }
        return zEquals && zEquals2;
    }

    @SuppressLint({"ObjectsUse"})
    @TargetApi(19)
    public int hashCode() {
        return Build.VERSION.SDK_INT > 18 ? Objects.hash(this.mTrustedSignatures, this.mTrustedPackages) : Arrays.hashCode(Arrays.asList(this.mTrustedSignatures, this.mTrustedPackages).toArray(new Object[0]));
    }
}
