package com.facebook.secure.trustedapp.checker;

import android.content.Context;
import android.content.Intent;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.logger.Reporter;
import com.facebook.secure.trustedapp.TrustedCaller;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class TrustedCallerChecker extends CheckerBase {
    private final TrustedCaller mTrustedCaller;

    public TrustedCallerChecker(TrustedCaller trustedCaller) {
        this.mTrustedCaller = trustedCaller;
    }

    @Override // com.facebook.secure.trustedapp.checker.Checker
    public boolean shouldAllowIntent(Context context, Object endpoint, Intent intent, @Nullable Reporter reporter) {
        return this.mTrustedCaller.isCallerAppTrusted(context, intent, reporter);
    }
}
