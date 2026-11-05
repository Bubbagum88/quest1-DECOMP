package com.facebook.secure.intent;

import android.content.Context;
import android.content.pm.ComponentInfo;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.intent.plugins.IntentScope;
import com.facebook.secure.trustedapp.TrustedApp;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ThirdPartyIntentScope extends DifferentKeyIntentScope {
    private final TrustedApp mTrustedApp;

    @Override // com.facebook.secure.intent.plugins.IntentScope
    public IntentScope.ScopeType getScopeType() {
        return IntentScope.ScopeType.THIRD_PARTY;
    }

    @Override // com.facebook.secure.intent.DifferentKeyIntentScope
    boolean verifySignature(Context context, ComponentInfo componentInfo) {
        if (componentInfo.applicationInfo == null) {
            this.reporter.report("ThirdPartyIntentScope", "Null application info.", null);
            return false;
        }
        try {
            return !this.mTrustedApp.isAppIdentityTrusted(componentInfo.applicationInfo.uid, context);
        } catch (SecurityException e) {
            this.reporter.report("ThirdPartyIntentScope", "Unexpected exception in checking trusted app for " + componentInfo.packageName, e);
            return !isEnforceEverywhere();
        }
    }
}
