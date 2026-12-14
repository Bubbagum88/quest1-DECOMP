package com.facebook.secure.trustedapp;

import android.content.Context;
import android.content.pm.PackageManager;
import android.content.pm.ProviderInfo;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.trustedapp.signatures.AppSignatureHash;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
class AppIdentityUtil {
    AppIdentityUtil() {
    }

    @Nullable
    public static AppIdentity getAppIdentityFromProviderAuthority(Context context, String authority) {
        ProviderInfo providerInfo;
        PackageManager packageManager = context.getPackageManager();
        if (packageManager == null || (providerInfo = packageManager.resolveContentProvider(authority, 0)) == null) {
            return null;
        }
        return getAppIdentityFromPackageName(context, providerInfo.packageName);
    }

    public static AppIdentity getAppIdentityFromUid(Context context, int uid) {
        List<String> packageNames = Collections.unmodifiableList(Arrays.asList(AppVerifier.getPackageNamesFromUid(context, uid)));
        AppSignatureHash signatureHash = AppVerifier.getSignatureHashFromPackageNames(context, (String[]) packageNames.toArray(new String[0]));
        return new AppIdentity(uid, packageNames, signatureHash, (String) null, (String) null);
    }

    public static AppIdentity getAppIdentityFromPackageName(Context context, String packageName) {
        int uid = AppVerifier.getUidFromPackageName(context, packageName);
        List<String> packageNames = Collections.unmodifiableList(Arrays.asList(packageName));
        AppSignatureHash signatureHash = AppVerifier.getSignatureHashFromPackageNames(context, (String[]) packageNames.toArray(new String[0]));
        return new AppIdentity(uid, packageNames, signatureHash, (String) null, (String) null);
    }
}
