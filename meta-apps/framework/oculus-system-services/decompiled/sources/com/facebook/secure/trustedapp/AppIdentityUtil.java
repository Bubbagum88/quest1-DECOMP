package com.facebook.secure.trustedapp;

import android.content.Context;
import android.content.pm.PackageManager;
import android.content.pm.ProviderInfo;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class AppIdentityUtil {
    @Nullable
    protected static AppIdentity getAppIdentityFromProviderAuthority(Context context, String authority) {
        ProviderInfo providerInfo;
        PackageManager packageManager = context.getPackageManager();
        if (packageManager == null || (providerInfo = packageManager.resolveContentProvider(authority, 0)) == null) {
            return null;
        }
        return getAppIdentityFromPackageName(context, providerInfo.packageName);
    }

    protected static AppIdentity getAppIdentityFromUid(Context context, int uid) {
        List<String> packageNames = Collections.unmodifiableList(Arrays.asList(AppVerifier.getPackageNamesFromUid(context, uid)));
        AppSignatureHash signatureHash = AppVerifier.getSignatureHashFromPackageNames(context, (String[]) packageNames.toArray(new String[0]));
        return new AppIdentity(uid, packageNames, signatureHash, (String) null, (String) null);
    }

    protected static AppIdentity getAppIdentityFromPackageName(Context context, String packageName) {
        int uid = AppVerifier.getUidFromPackageName(context, packageName);
        List<String> packageNames = Collections.unmodifiableList(Arrays.asList(packageName));
        AppSignatureHash signatureHash = AppVerifier.getSignatureHashFromPackageNames(context, (String[]) packageNames.toArray(new String[0]));
        return new AppIdentity(uid, packageNames, signatureHash, (String) null, (String) null);
    }
}
