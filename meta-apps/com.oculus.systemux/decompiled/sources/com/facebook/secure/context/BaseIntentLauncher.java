package com.facebook.secure.context;

import android.app.Activity;
import android.content.ComponentName;
import android.content.Context;
import android.content.ContextWrapper;
import android.content.Intent;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public abstract class BaseIntentLauncher {
    public boolean launchActivity(Intent intent, Context context) {
        throw new UnsupportedOperationException();
    }

    @Nullable
    public ComponentName launchService(Intent intent, Context context) {
        throw new UnsupportedOperationException();
    }

    protected boolean maybeAddFlagNewTaskToIntent(Context context, Intent intent) {
        if (((intent.getFlags() & 268435456) != 0) || isActivityOrWrapsActivity(context)) {
            return false;
        }
        intent.addFlags(268435456);
        return true;
    }

    private static boolean isActivityOrWrapsActivity(Context context) {
        if (context instanceof Activity) {
            return true;
        }
        if (context instanceof ContextWrapper) {
            return isActivityOrWrapsActivity(((ContextWrapper) context).getBaseContext());
        }
        return false;
    }
}
