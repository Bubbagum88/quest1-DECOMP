package com.facebook.secure.context;

import android.app.Activity;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.os.Bundle;
import android.support.v4.app.Fragment;
import android.support.v4.app.TaskStackBuilder;
import javax.annotation.Nullable;

@Deprecated
/* loaded from: classes.dex */
public class SecureContextWithDomain {
    public static boolean launchInternalActivity(Intent intent, Context context, String customPermissionDomain) {
        return internalWithDomain(customPermissionDomain).launchActivity(intent, context);
    }

    public static boolean launchInternalActivity(Intent intent, Bundle bundle, Context context, String customPermissionDomain) {
        return internalWithDomain(customPermissionDomain).launchActivity(intent, bundle, context);
    }

    public static boolean launchInternalActivities(Intent[] intents, Context context, String customPermissionDomain) {
        return internalWithDomain(customPermissionDomain).launchActivities(intents, context);
    }

    public static boolean launchInternalActivities(TaskStackBuilder taskStackBuilder, Context context, String customPermissionDomain) {
        return internalWithDomain(customPermissionDomain).launchActivities(taskStackBuilder, context);
    }

    public static boolean launchInternalActivityForResult(Intent intent, int requestCode, Activity activity, String customPermissionDomain) {
        return internalWithDomain(customPermissionDomain).launchActivityForResult(intent, requestCode, activity);
    }

    public static boolean launchInternalActivityForResult(Intent intent, int requestCode, Fragment fragment, String customPermissionDomain) {
        return internalWithDomain(customPermissionDomain).launchActivityForResult(intent, requestCode, fragment);
    }

    @Nullable
    public static ComponentName launchInternalService(Intent intent, Context context, String customPermissionDomain) {
        return internalWithDomain(customPermissionDomain).launchService(intent, context);
    }

    public static boolean bindInternalService(Intent intent, ServiceConnection conn, int flags, Context context, String customPermissionDomain) {
        return internalWithDomain(customPermissionDomain).bindToService(intent, conn, flags, context);
    }

    public static boolean stopInternalService(Intent intent, Context context, String customPermissionDomain) {
        return internalWithDomain(customPermissionDomain).stopService(intent, context);
    }

    public static boolean sendInternalBroadcast(Intent intent, Context context, String customPermissionDomain) {
        return internalWithDomain(customPermissionDomain).sendBroadcast(intent, context);
    }

    public static boolean sendInternalBroadcast(Intent intent, Context context, String customPermissionDomain, String receiverPermission) {
        return internalWithDomain(customPermissionDomain).sendBroadcast(intent, context, receiverPermission);
    }

    public static boolean launchSameKeyActivity(Intent intent, Context context, String customPermissionDomain) {
        return sameKeyWithDomain(customPermissionDomain).launchActivity(intent, context);
    }

    public static boolean launchSameKeyActivityForResult(Intent intent, int requestCode, Activity activity, String customPermissionDomain) {
        return sameKeyWithDomain(customPermissionDomain).launchActivityForResult(intent, requestCode, activity);
    }

    public static boolean launchSameKeyActivityForResult(Intent intent, int requestCode, Fragment fragment, String customPermissionDomain) {
        return sameKeyWithDomain(customPermissionDomain).launchActivityForResult(intent, requestCode, fragment);
    }

    @Nullable
    public static ComponentName launchSameKeyService(Intent intent, Context context, String customPermissionDomain) {
        return sameKeyWithDomain(customPermissionDomain).launchService(intent, context);
    }

    public static boolean bindSameKeyService(Intent intent, ServiceConnection conn, int flags, Context context, String customPermissionDomain) {
        return sameKeyWithDomain(customPermissionDomain).bindToService(intent, conn, flags, context);
    }

    public static boolean sendSameKeyBroadcast(Intent intent, Context context, String customPermissionDomain) {
        return sameKeyWithDomain(customPermissionDomain).sendBroadcast(intent, context);
    }

    public static boolean sendSameKeyBroadcast(Intent intent, Context context, String customPermissionDomain, String receiverPermission) {
        return sameKeyWithDomain(customPermissionDomain).sendBroadcast(intent, context, receiverPermission);
    }

    public static boolean launchFamilyActivity(Intent intent, Context context, String customPermissionDomain) {
        return familyWithDomain(customPermissionDomain).launchActivity(intent, context);
    }

    public static boolean launchFamilyActivityForResult(Intent intent, int requestCode, Activity activity, String customPermissionDomain) {
        return familyWithDomain(customPermissionDomain).launchActivityForResult(intent, requestCode, activity);
    }

    public static boolean launchFamilyActivityForResult(Intent intent, int requestCode, Fragment fragment, String customPermissionDomain) {
        return familyWithDomain(customPermissionDomain).launchActivityForResult(intent, requestCode, fragment);
    }

    @Nullable
    public static ComponentName launchFamilyService(Intent intent, Context context, String customPermissionDomain) {
        return familyWithDomain(customPermissionDomain).launchService(intent, context);
    }

    public static boolean bindFamilyService(Intent intent, ServiceConnection conn, int flags, Context context, String customPermissionDomain) {
        return familyWithDomain(customPermissionDomain).bindToService(intent, conn, flags, context);
    }

    public static boolean sendFamilyBroadcast(Intent intent, Context context, String customPermissionDomain) {
        return familyWithDomain(customPermissionDomain).sendBroadcast(intent, context);
    }

    public static boolean sendFamilyBroadcast(Intent intent, Context context, String customPermissionDomain, String receiverPermission) {
        return familyWithDomain(customPermissionDomain).sendBroadcast(intent, context, receiverPermission);
    }

    private static ScopedIntentLauncher internalWithDomain(String customPermissionDomain) {
        return SecureContextHelper.get().internalWithDomain(customPermissionDomain);
    }

    private static ScopedIntentLauncher sameKeyWithDomain(String customPermissionDomain) {
        return SecureContextHelper.get().sameKeyWithDomain(customPermissionDomain);
    }

    private static ScopedIntentLauncher familyWithDomain(String customPermissionDomain) {
        return SecureContextHelper.get().familyWithDomain(customPermissionDomain);
    }
}
