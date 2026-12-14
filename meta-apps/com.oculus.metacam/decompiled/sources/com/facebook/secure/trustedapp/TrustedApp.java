package com.facebook.secure.trustedapp;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.Intent;
import android.os.Binder;
import android.os.Process;
import com.facebook.secure.trustedapp.signatures.AllFamilyTrustedSignatures;
import com.facebook.secure.trustedapp.signatures.AppSignatureHash;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.Set;
import javax.annotation.Nullable;

@SuppressLint({"CatchGeneralException", "DeprecatedMethod", "TodoWithoutTask"})
/* loaded from: classes.dex */
public class TrustedApp {
    public final Map<AppSignatureHash, Set<String>> mTrustedPackages;
    public final Set<AppSignatureHash> mTrustedSignatures;

    public static boolean checkDebugSignature(AppSignatureHash appSignatureHash) {
        return (appSignatureHash == null ? false : AllFamilyTrustedSignatures.ALL_FAMILY_DEBUG.contains(appSignatureHash)) || AllFamilyTrustedSignatures.FB_INHOUSE_DEBUG.contains(appSignatureHash);
    }

    @Nullable
    @Deprecated
    public static AppIdentity getAppIdentity(Context context, Intent intent) {
        int i;
        AppIdentity callerInfo = CallerInfoHelper.getCallerInfo(context, intent);
        if (callerInfo == null) {
            return null;
        }
        if (Binder.getCallingPid() != Process.myPid() && (i = callerInfo.uid) != -1 && Binder.getCallingUid() != i) {
            throw new SecurityException(String.format(Locale.US, "Uid %d from PI not equal to uid %d from binder data", Integer.valueOf(i), Integer.valueOf(Binder.getCallingUid())));
        }
        List<String> list = callerInfo.packageNames;
        return new AppIdentity(callerInfo.uid, list, AppVerifier.getSignatureHash(AppVerifier.getSignatureFromUidPackageNames(context, (String[]) list.toArray(new String[0]))), callerInfo.versionName, callerInfo.domainName);
    }
}
