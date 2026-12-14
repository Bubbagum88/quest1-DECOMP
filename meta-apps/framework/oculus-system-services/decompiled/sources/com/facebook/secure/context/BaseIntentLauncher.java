package com.facebook.secure.context;

import android.app.Activity;
import android.content.BroadcastReceiver;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.os.Bundle;
import android.os.Handler;
import android.support.v4.app.Fragment;
import android.support.v4.app.TaskStackBuilder;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public abstract class BaseIntentLauncher implements IntentLauncher {
    @Override // com.facebook.secure.context.IntentLauncher
    public boolean launchActivity(Intent intent, Context context) {
        throw new UnsupportedOperationException();
    }

    @Override // com.facebook.secure.context.IntentLauncher
    public boolean launchReactNativeActivity(Intent intent, Context context) {
        throw new UnsupportedOperationException();
    }

    @Override // com.facebook.secure.context.IntentLauncher
    public boolean launchActivity(Intent intent, Bundle bundle, Context context) {
        throw new UnsupportedOperationException();
    }

    @Override // com.facebook.secure.context.IntentLauncher
    public boolean launchActivities(TaskStackBuilder taskStackBuilder, Context context) {
        throw new UnsupportedOperationException();
    }

    @Override // com.facebook.secure.context.IntentLauncher
    public boolean launchActivityForResult(Intent intent, int requestCode, Activity activity) {
        throw new UnsupportedOperationException();
    }

    @Override // com.facebook.secure.context.IntentLauncher
    public boolean launchActivityForResult(Intent intent, int requestCode, @Nullable Bundle bundle, Activity activity) {
        throw new UnsupportedOperationException();
    }

    @Override // com.facebook.secure.context.IntentLauncher
    public boolean launchActivityForResult(Intent intent, int requestCode, Fragment fragment) {
        throw new UnsupportedOperationException();
    }

    @Override // com.facebook.secure.context.IntentLauncher
    public boolean launchActivityForResult(Intent intent, int requestCode, @Nullable Bundle bundle, Fragment fragment) {
        throw new UnsupportedOperationException();
    }

    @Override // com.facebook.secure.context.IntentLauncher
    public boolean launchActivityIfNeeded(Intent intent, int requestCode, Activity activity) {
        throw new UnsupportedOperationException();
    }

    @Override // com.facebook.secure.context.IntentLauncher
    public boolean launchActivityIfNeeded(Intent intent, int requestCode, @Nullable Bundle bundle, Activity activity) {
        throw new UnsupportedOperationException();
    }

    @Override // com.facebook.secure.context.IntentLauncher
    @Nullable
    public ComponentName launchService(Intent intent, Context context) {
        throw new UnsupportedOperationException();
    }

    @Override // com.facebook.secure.context.IntentLauncher
    @Nullable
    public ComponentName launchForegroundService(Intent intent, Context context) {
        throw new UnsupportedOperationException();
    }

    @Override // com.facebook.secure.context.IntentLauncher
    public boolean bindToService(Intent intent, ServiceConnection conn, int flags, Context context) {
        throw new UnsupportedOperationException();
    }

    @Override // com.facebook.secure.context.IntentLauncher
    public boolean stopService(Intent intent, Context context) {
        throw new UnsupportedOperationException();
    }

    @Override // com.facebook.secure.context.IntentLauncher
    public boolean sendBroadcast(Intent intent, Context context) {
        throw new UnsupportedOperationException();
    }

    @Override // com.facebook.secure.context.IntentLauncher
    public boolean sendBroadcast(Intent intent, Context context, String receiverPermission) {
        throw new UnsupportedOperationException();
    }

    @Override // com.facebook.secure.context.IntentLauncher
    public boolean sendOrderedBroadcast(Intent intent, Context context, @Nullable String receiverPermission, @Nullable BroadcastReceiver resultReceiver, @Nullable Handler scheduler, int initialCode, @Nullable String initialData, @Nullable Bundle initialExtras) {
        throw new UnsupportedOperationException();
    }
}
