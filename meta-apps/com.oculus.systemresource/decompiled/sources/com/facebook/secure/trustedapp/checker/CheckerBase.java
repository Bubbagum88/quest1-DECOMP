package com.facebook.secure.trustedapp.checker;

import android.content.Context;
import android.content.Intent;
import android.os.Binder;
import android.os.Process;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.trustedapp.AppIdentity;
import com.facebook.secure.trustedapp.AppVerifier;
import com.facebook.secure.trustedapp.CallerInfoHelper;
import com.facebook.secure.trustedapp.TrustedApp;
import java.util.Locale;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class CheckerBase implements Checker {
    public static final Checker ALWAYS_ALLOW = new CheckerBase() { // from class: com.facebook.secure.trustedapp.checker.CheckerBase.1
        @Override // com.facebook.secure.trustedapp.checker.Checker
        public final boolean shouldAllowIntent$791e136(Context context, Intent intent) {
            return true;
        }
    };

    static {
        new CheckerBase() { // from class: com.facebook.secure.trustedapp.checker.CheckerBase.2
            @Override // com.facebook.secure.trustedapp.checker.Checker
            public final boolean shouldAllowIntent$791e136(Context context, Intent intent) {
                return false;
            }
        };
        new CheckerBase() { // from class: com.facebook.secure.trustedapp.checker.CheckerBase.3
            @Override // com.facebook.secure.trustedapp.checker.Checker
            public final boolean shouldAllowIntent$791e136(Context context, Intent intent) {
                AppIdentity appIdentity;
                AppIdentity callerInfo = CallerInfoHelper.getCallerInfo(context, intent);
                if (callerInfo == null) {
                    appIdentity = null;
                } else {
                    if (Binder.getCallingPid() != Process.myPid() && callerInfo.getUid() != -1 && Binder.getCallingUid() != callerInfo.getUid()) {
                        throw new SecurityException(String.format(Locale.US, "Uid %d from PI not equal to uid %d from binder data", Integer.valueOf(callerInfo.getUid()), Integer.valueOf(Binder.getCallingUid())));
                    }
                    appIdentity = new AppIdentity(callerInfo.getUid(), callerInfo.getPackageNames(), AppVerifier.getSignatureHashFromPackageNames(context, (String[]) callerInfo.getPackageNames().toArray(new String[0])), callerInfo.getVersionName(), callerInfo.getDomainName());
                }
                return appIdentity != null && TrustedApp.checkDebugSignature(AppVerifier.getSignatureFromPackageName(context, context.getPackageName())) && appIdentity.getPackageName() != null && TrustedApp.checkDebugSignature(AppVerifier.getSignatureFromPackageName(context, appIdentity.getPackageName()));
            }
        };
    }
}
