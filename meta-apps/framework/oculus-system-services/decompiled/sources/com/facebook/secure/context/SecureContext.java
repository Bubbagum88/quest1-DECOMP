package com.facebook.secure.context;

import android.annotation.SuppressLint;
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
public class SecureContext {
    public static boolean launchInternalActivity(Intent intent, Context context) {
        return internal().launchActivity(intent, context);
    }

    public static boolean launchInternalActivity(Intent intent, Bundle bundle, Context context) {
        return internal().launchActivity(intent, bundle, context);
    }

    public static boolean launchInternalActivities(Intent[] intents, Context context) {
        return internal().launchActivities(intents, context);
    }

    public static boolean launchInternalActivities(TaskStackBuilder taskStackBuilder, Context context) {
        return internal().launchActivities(taskStackBuilder, context);
    }

    public static boolean launchInternalActivityForResult(Intent intent, int requestCode, Activity activity) {
        return internal().launchActivityForResult(intent, requestCode, activity);
    }

    public static boolean launchInternalActivityForResult(Intent intent, int requestCode, Fragment fragment) {
        return internal().launchActivityForResult(intent, requestCode, fragment);
    }

    @Nullable
    public static ComponentName launchInternalService(Intent intent, Context context) {
        return internal().launchService(intent, context);
    }

    @Nullable
    public static ComponentName launchInternalForegroundService(Intent intent, Context context) {
        return internal().launchForegroundService(intent, context);
    }

    public static boolean bindInternalService(Intent intent, ServiceConnection conn, int flags, Context context) {
        return internal().bindToService(intent, conn, flags, context);
    }

    public static boolean stopInternalService(Intent intent, Context context) {
        return internal().stopService(intent, context);
    }

    public static boolean sendInternalBroadcast(Intent intent, Context context) {
        return internal().sendBroadcast(intent, context);
    }

    public static boolean sendInternalBroadcast(Intent intent, Context context, String receiverPermission) {
        return internal().sendBroadcast(intent, context, receiverPermission);
    }

    public static boolean launchSameKeyActivity(Intent intent, Context context) {
        return sameKey().launchActivity(intent, context);
    }

    public static boolean launchSameKeyActivity(Intent intent, Bundle bundle, Context context) {
        return sameKey().launchActivity(intent, bundle, context);
    }

    public static boolean launchSameKeyActivityForResult(Intent intent, int requestCode, Activity activity) {
        return sameKey().launchActivityForResult(intent, requestCode, activity);
    }

    public static boolean launchSameKeyActivityForResult(Intent intent, int requestCode, Fragment fragment) {
        return sameKey().launchActivityForResult(intent, requestCode, fragment);
    }

    @Nullable
    public static ComponentName launchSameKeyService(Intent intent, Context context) {
        return sameKey().launchService(intent, context);
    }

    @Nullable
    public static ComponentName launchSameKeyForegroundService(Intent intent, Context context) {
        return sameKey().launchForegroundService(intent, context);
    }

    public static boolean bindSameKeyService(Intent intent, ServiceConnection conn, int flags, Context context) {
        return sameKey().bindToService(intent, conn, flags, context);
    }

    public static boolean stopSameKeyService(Intent intent, Context context) {
        return sameKey().stopService(intent, context);
    }

    public static boolean sendSameKeyBroadcast(Intent intent, Context context) {
        return sameKey().sendBroadcast(intent, context);
    }

    public static boolean sendSameKeyBroadcast(Intent intent, Context context, String receiverPermission) {
        return sameKey().sendBroadcast(intent, context, receiverPermission);
    }

    public static boolean sendSameKeyOrderedBroadcast(Intent intent, Context context, @Nullable String receiverPermission, @Nullable BroadcastReceiver resultReceiver, @Nullable Handler scheduler, int initialCode, @Nullable String initialData, @Nullable Bundle initialExtras) {
        return sameKey().sendOrderedBroadcast(intent, context, receiverPermission, resultReceiver, scheduler, initialCode, initialData, initialExtras);
    }

    public static boolean launchFamilyActivity(Intent intent, Context context) {
        return family().launchActivity(intent, context);
    }

    public static boolean launchFamilyActivityForResult(Intent intent, int requestCode, Activity activity) {
        return family().launchActivityForResult(intent, requestCode, activity);
    }

    public static boolean launchFamilyActivityForResult(Intent intent, int requestCode, Fragment fragment) {
        return family().launchActivityForResult(intent, requestCode, fragment);
    }

    @Nullable
    public static ComponentName launchFamilyService(Intent intent, Context context) {
        return family().launchService(intent, context);
    }

    @Nullable
    public static ComponentName launchFamilyForegroundService(Intent intent, Context context) {
        return family().launchForegroundService(intent, context);
    }

    public static boolean bindFamilyService(Intent intent, ServiceConnection conn, int flags, Context context) {
        return family().bindToService(intent, conn, flags, context);
    }

    public static boolean sendFamilyBroadcast(Intent intent, Context context) {
        return family().sendBroadcast(intent, context);
    }

    public static boolean sendFamilyBroadcast(Intent intent, Context context, String receiverPermission) {
        return family().sendBroadcast(intent, context, receiverPermission);
    }

    @Deprecated
    public static boolean launchExternalActivity(Intent intent, Context context) {
        return external().launchActivity(intent, context);
    }

    @Deprecated
    public static boolean launchExternalActivityForResult(Intent intent, int requestCode, Activity activity) {
        return external().launchActivityForResult(intent, requestCode, activity);
    }

    @Deprecated
    public static boolean launchExternalActivityForResult(Intent intent, int requestCode, Fragment fragment) {
        return external().launchActivityForResult(intent, requestCode, fragment);
    }

    @Nullable
    @Deprecated
    public static ComponentName launchExternalService(Intent intent, Context context) {
        return external().launchService(intent, context);
    }

    public static boolean bindExternalService(Intent intent, ServiceConnection conn, int flags, Context context) {
        return external().bindToService(intent, conn, flags, context);
    }

    public static boolean launchThirdPartyActivity(Intent intent, Context context) {
        return thirdParty().launchActivity(intent, context);
    }

    public static boolean launchThirdPartyActivity(Intent intent, Bundle bundle, Context context) {
        return thirdParty().launchActivity(intent, bundle, context);
    }

    public static boolean launchThirdPartyActivityForResult(Intent intent, int requestCode, Activity activity) {
        return thirdParty().launchActivityForResult(intent, requestCode, activity);
    }

    public static boolean launchThirdPartyActivityForResult(Intent intent, int requestCode, Fragment fragment) {
        return thirdParty().launchActivityForResult(intent, requestCode, fragment);
    }

    @Nullable
    public static ComponentName launchThirdPartyService(Intent intent, Context context) {
        return thirdParty().launchService(intent, context);
    }

    @Nullable
    public static ComponentName launchThirdPartyForegroundService(Intent intent, Context context) {
        return thirdParty().launchForegroundService(intent, context);
    }

    public static boolean bindThirdPartyService(Intent intent, ServiceConnection conn, int flags, Context context) {
        return thirdParty().bindToService(intent, conn, flags, context);
    }

    public static boolean launchAnyPublicActivity(Intent intent, Context context) {
        return onlyPublic().launchActivity(intent, context);
    }

    public static boolean launchAnyPublicActivityForResult(Intent intent, int requestcode, Activity activity) {
        return onlyPublic().launchActivityForResult(intent, requestcode, activity);
    }

    public static boolean launchAnyPublicActivityForResult(Intent intent, int requestcode, Fragment fragment) {
        return onlyPublic().launchActivityForResult(intent, requestcode, fragment);
    }

    @Nullable
    public static ComponentName launchAnyPublicService(Intent intent, Context context) {
        return onlyPublic().launchService(intent, context);
    }

    public static boolean bindAnyPublicService(Intent intent, ServiceConnection conn, int flags, Context context) {
        return onlyPublic().bindToService(intent, conn, flags, context);
    }

    public static boolean sendAnyBroadcast(Intent intent, Context context) {
        return onlyPublic().sendBroadcast(intent, context);
    }

    @Deprecated
    public static boolean launchAnyActivity_UNSAFE(Intent intent, Context context) {
        return any_UNSAFE().launchActivity(intent, context);
    }

    @Nullable
    @Deprecated
    public static ComponentName launchAnyService_UNSAFE(Intent intent, Context context) {
        return any_UNSAFE().launchService(intent, context);
    }

    public static boolean bindAnyService_UNSAFE(Intent intent, ServiceConnection conn, int flags, Context context) {
        return any_UNSAFE().bindToService(intent, conn, flags, context);
    }

    private static ScopedIntentLauncher internal() {
        return SecureContextHelper.get().internal();
    }

    private static ScopedIntentLauncher sameKey() {
        return SecureContextHelper.get().sameKey();
    }

    private static ScopedIntentLauncher family() {
        return SecureContextHelper.get().family();
    }

    private static ScopedIntentLauncher external() {
        return SecureContextHelper.get().external();
    }

    private static ScopedIntentLauncher thirdParty() {
        return SecureContextHelper.get().thirdParty();
    }

    private static ScopedIntentLauncher onlyPublic() {
        return SecureContextHelper.get().accessibleByAnyApp();
    }

    @SuppressLint({"BadMethodUse-com.facebook.secure.context.SecureContextHelper.any_UNSAFE"})
    private static ScopedIntentLauncher any_UNSAFE() {
        return SecureContextHelper.get().any_UNSAFE();
    }
}
