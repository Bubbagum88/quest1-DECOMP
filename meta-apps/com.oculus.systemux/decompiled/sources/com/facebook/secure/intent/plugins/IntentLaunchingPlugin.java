package com.facebook.secure.intent.plugins;

import android.content.Context;
import android.content.Intent;
import com.facebook.secure.intent.plugins.IntentScope;
import java.util.Set;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public interface IntentLaunchingPlugin {
    @Nullable
    Intent apply(Intent intent, Context context);

    @Nullable
    Intent apply(Intent intent, Context context, int i);

    Set<IntentScope.ScopeType> getApplicableScopeTypes();

    boolean isEligible(Intent intent, Context context);
}
