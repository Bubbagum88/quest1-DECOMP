package com.facebook.secure.intent;

import android.content.Context;
import android.content.Intent;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.intent.plugins.IntentScope;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AnyIntentScope extends BaseIntentScope {
    @Override // com.facebook.secure.intent.plugins.IntentScope
    public IntentScope.ScopeType getScopeType() {
        return IntentScope.ScopeType.ANY;
    }

    @Override // com.facebook.secure.intent.plugins.IntentScope
    public Intent enforceServiceIntent(Intent intent, Context context, @Nullable String str) {
        this.reporter.report("AnyIntentScope", "Any_UNSAFE scope used for launching service: " + intentToString(intent), null);
        return intent;
    }
}
