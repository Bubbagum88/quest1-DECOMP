package com.facebook.secure.trustedapp;

import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.os.Build;
import com.facebook.secure.trustedapp.signatures.AllFamilyTrustedSignatures;
import com.facebook.secure.trustedapp.signatures.AppSignatureHash;

@SuppressLint({"CatchGeneralException", "DeprecatedMethod", "TodoWithoutTask"})
/* loaded from: classes.dex */
public final class TrustedApp {
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj instanceof TrustedApp) {
            throw null;
        }
        return false;
    }

    @SuppressLint({"ObjectsUse"})
    @TargetApi(19)
    public final int hashCode() {
        if (Build.VERSION.SDK_INT > 18) {
            throw null;
        }
        throw null;
    }

    public static boolean checkDebugSignature(AppSignatureHash appSignatureHash) {
        return (appSignatureHash == null ? false : AllFamilyTrustedSignatures.ALL_FAMILY_DEBUG.contains(appSignatureHash)) || AllFamilyTrustedSignatures.FB_INHOUSE_DEBUG.contains(appSignatureHash);
    }
}
