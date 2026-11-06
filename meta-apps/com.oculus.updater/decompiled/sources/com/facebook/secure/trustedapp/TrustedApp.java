package com.facebook.secure.trustedapp;

import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.content.Context;
import android.os.Build;
import android.text.TextUtils;
import androidx.annotation.VisibleForTesting;
import com.facebook.secure.trustedapp.signatures.AllFamilyTrustedSignatures;
import com.facebook.secure.trustedapp.signatures.AppSignatureHash;
import java.util.Arrays;
import java.util.Collections;
import java.util.Iterator;
import java.util.Map;
import java.util.Objects;
import java.util.Set;
import javax.annotation.Nullable;

@SuppressLint({"CatchGeneralException", "DeprecatedMethod", "TodoWithoutTask"})
/* loaded from: classes.dex */
public class TrustedApp {
    private final Map<AppSignatureHash, Set<String>> mTrustedPackages;
    private final Set<AppSignatureHash> mTrustedSignatures;

    @Deprecated
    public static AppIdentity getAppIdentity(int i, Context context) {
        String[] packageNamesFromUid = AppVerifier.getPackageNamesFromUid(context, i);
        return new AppIdentity(i, Collections.unmodifiableList(Arrays.asList(packageNamesFromUid)), AppVerifier.getSignatureHashFromPackageNames(context, packageNamesFromUid), null, null);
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
