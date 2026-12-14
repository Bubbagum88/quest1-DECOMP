package com.facebook.secure.trustedapp.checker;

import android.content.Context;
import android.content.Intent;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.logger.Reporter;
import com.facebook.secure.trustedapp.AppIdentity;
import com.facebook.secure.trustedapp.AppVerifier;
import com.facebook.secure.trustedapp.TrustedApp;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class CheckerBase {
    public static final CheckerBase ALWAYS_ALLOW = new CheckerBase() { // from class: com.facebook.secure.trustedapp.checker.CheckerBase.1
        @Override // com.facebook.secure.trustedapp.checker.CheckerBase
        public boolean shouldAllowIntent(Context context, Object obj, Intent intent, @Nullable Reporter reporter) {
            return true;
        }
    };
    public static final CheckerBase ALWAYS_DENY = new CheckerBase() { // from class: com.facebook.secure.trustedapp.checker.CheckerBase.2
        @Override // com.facebook.secure.trustedapp.checker.CheckerBase
        public boolean shouldAllowIntent(Context context, Object obj, Intent intent, @Nullable Reporter reporter) {
            return false;
        }
    };
    public static final CheckerBase ALLOW_IF_DEBUG_BUILD_CALLING_DEBUG_BUILD = new CheckerBase() { // from class: com.facebook.secure.trustedapp.checker.CheckerBase.3
        @Override // com.facebook.secure.trustedapp.checker.CheckerBase
        public boolean shouldAllowIntent(Context context, Object obj, Intent intent, @Nullable Reporter reporter) {
            AppIdentity appIdentity = TrustedApp.getAppIdentity(context, intent);
            return appIdentity != null && TrustedApp.checkDebugSignature(AppVerifier.getSignatureFromPackageName(context, context.getPackageName())) && appIdentity.getPackageName() != null && TrustedApp.checkDebugSignature(AppVerifier.getSignatureFromPackageName(context, appIdentity.getPackageName()));
        }
    };

    public abstract boolean shouldAllowIntent(Context context, Object obj, Intent intent, @Nullable Reporter reporter);
}
