package com.facebook.secure.context;

import android.content.Context;
import android.content.Intent;
import com.facebook.secure.context.ScopedIntentLauncher;

/* loaded from: classes.dex */
public class SecureContext {
    public static boolean launchFamilyActivity(Intent intent, Context context) {
        return familyOtherAppFirst().launchActivity(intent, context);
    }

    private static ScopedIntentLauncher.FamilyIntentLauncher familyOtherAppFirst() {
        return SecureContextHelper.get().familyOtherAppFirst();
    }
}
