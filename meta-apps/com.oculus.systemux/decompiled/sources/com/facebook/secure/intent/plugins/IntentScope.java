package com.facebook.secure.intent.plugins;

import android.content.Context;
import android.content.Intent;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface IntentScope {

    public enum ScopeType {
        INTERNAL,
        SAME_KEY,
        FAMILY,
        TRUSTED_APP,
        ACCESSIBLE_BY_ANY_APP,
        EXTERNAL,
        THIRD_PARTY,
        ANY
    }

    @Nullable
    Intent enforceActivityIntent(Intent intent, Context context, @Nullable String str);

    @Nullable
    Intent enforceReceiverIntent(Intent intent, Context context);

    @Nullable
    Intent enforceReceiverIntent(Intent intent, Context context, @Nullable String str);

    @Nullable
    Intent enforceServiceIntent(Intent intent, Context context, @Nullable String str);

    ScopeType getScopeType();
}
