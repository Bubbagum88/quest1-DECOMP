package com.facebook.secure.context;

import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.app.Activity;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.os.Bundle;
import android.support.v4.app.Fragment;
import javax.annotation.Nullable;

@SuppressLint({"BadSuperClassIntentLauncher"})
/* loaded from: classes.dex */
public class CheckedIntentLauncher extends BaseIntentLauncher {
    private static final String ACTIVITY = "Activity";
    private static final String CONTEXT = "Context";
    private static final String FRAGMENT = "Fragment";
    private static final String INTENT = "Intent";
    private static final String SERVICE_CONNECTION = "ServiceConnection";
    private final IntentLauncher mDelegate;

    public CheckedIntentLauncher(IntentLauncher delegate) {
        this.mDelegate = delegate;
    }

    @Override // com.facebook.secure.context.BaseIntentLauncher, com.facebook.secure.context.IntentLauncher
    public boolean launchActivity(Intent intent, Context context) {
        check(INTENT, intent);
        check(CONTEXT, context);
        return this.mDelegate.launchActivity(intent, context);
    }

    @Override // com.facebook.secure.context.BaseIntentLauncher, com.facebook.secure.context.IntentLauncher
    public boolean launchActivityForResult(Intent intent, int requestCode, Activity activity) {
        check(INTENT, intent);
        check(ACTIVITY, activity);
        return this.mDelegate.launchActivityForResult(intent, requestCode, activity);
    }

    @Override // com.facebook.secure.context.BaseIntentLauncher, com.facebook.secure.context.IntentLauncher
    @TargetApi(16)
    public boolean launchActivityForResult(Intent intent, int requestCode, @Nullable Bundle bundle, Activity activity) {
        check(INTENT, intent);
        check(ACTIVITY, activity);
        return this.mDelegate.launchActivityForResult(intent, requestCode, bundle, activity);
    }

    @Override // com.facebook.secure.context.BaseIntentLauncher, com.facebook.secure.context.IntentLauncher
    public boolean launchActivityForResult(Intent intent, int requestCode, Fragment fragment) {
        check(INTENT, intent);
        check(FRAGMENT, fragment);
        return this.mDelegate.launchActivityForResult(intent, requestCode, fragment);
    }

    @Override // com.facebook.secure.context.BaseIntentLauncher, com.facebook.secure.context.IntentLauncher
    public boolean launchReactNativeActivity(Intent intent, Context context) {
        return false;
    }

    @Override // com.facebook.secure.context.BaseIntentLauncher, com.facebook.secure.context.IntentLauncher
    @Nullable
    public ComponentName launchService(Intent intent, Context context) {
        check(INTENT, intent);
        check(CONTEXT, context);
        return this.mDelegate.launchService(intent, context);
    }

    @Override // com.facebook.secure.context.BaseIntentLauncher, com.facebook.secure.context.IntentLauncher
    public boolean bindToService(Intent intent, ServiceConnection conn, int flags, Context context) {
        check(INTENT, intent);
        check(SERVICE_CONNECTION, conn);
        check(CONTEXT, context);
        return this.mDelegate.bindToService(intent, conn, flags, context);
    }

    private static final void check(String name, Object object) {
        if (object == null) {
            throw new IllegalArgumentException(name + " cannot be null");
        }
    }
}
