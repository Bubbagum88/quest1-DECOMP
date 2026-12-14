package com.oculus.common.fbaccountsmanager;

import android.annotation.TargetApi;
import android.content.ContentValues;
import android.content.Context;
import android.util.Pair;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.os.PreferencesManager;
import java.util.Optional;
import java.util.function.Function;
import kotlin.AnonymousClass001;

@TargetApi(25)
/* loaded from: classes.dex */
public class MessengerVrAccountsContentProviderClient {
    public static final String IS_MESSENGER_SIGNED_OUT_PREF_KEY = "is_messenger_signed_out";
    public static final String TAG = "MessengerVrAccountsContentProviderClient";
    public static PreferencesManager sPrefManager;

    public static Optional<MessengerVrAccountResult> getAccountData(Context context) {
        return MessengerVrAccountsContentProviderUtil.queryContentProvider(context, new String[]{"user_id", "user_name", "user_profile_picture_url", "messenger_is_authenticated", "has_checked_has_acknowledged_messenger"});
    }

    public static synchronized PreferencesManager getPreferencesManager() {
        PreferencesManager preferencesManager;
        synchronized (MessengerVrAccountsContentProviderClient.class) {
            preferencesManager = sPrefManager;
            if (preferencesManager == null) {
                preferencesManager = new PreferencesManager();
                sPrefManager = preferencesManager;
            }
        }
        return preferencesManager;
    }

    public static boolean hasCheckedHasAcknowledgedMessenger(Context context) {
        return AnonymousClass001.A1Y(MessengerVrAccountsContentProviderUtil.queryContentProvider(context, new String[]{"has_checked_has_acknowledged_messenger"}).flatMap(new Function() { // from class: com.oculus.common.fbaccountsmanager.MessengerVrAccountsContentProviderClient$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return Optional.ofNullable(((MessengerVrAccountResult) obj).mHasCheckedHasAcknowledgedMessenger);
            }
        }).orElse(false));
    }

    public static boolean hasSeenNewUserAuthenticationDialog(Context context) {
        return AnonymousClass001.A1Y(MessengerVrAccountsContentProviderUtil.queryContentProvider(context, new String[]{"has_seen_new_user_authentication_dialog"}).flatMap(new Function() { // from class: com.oculus.common.fbaccountsmanager.MessengerVrAccountsContentProviderClient$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return Optional.ofNullable(((MessengerVrAccountResult) obj).mHasSeenNewUserAuthenticationDialog);
            }
        }).orElse(false));
    }

    public static boolean isMessengerAuthenticated(Context context) {
        return DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.OCULUS_MESSENGER_REAUTH_REMOVAL) ? !isMessengerSignedOut() : AnonymousClass001.A1Y(MessengerVrAccountsContentProviderUtil.queryContentProvider(context, new String[]{"messenger_is_authenticated"}).flatMap(MessengerVrAccountsContentProviderClient$$ExternalSyntheticLambda2.INSTANCE).orElse(false));
    }

    public static boolean setHasCheckedHasAcknowledgedMessenger(Context context, boolean z) {
        ContentValues contentValues = new ContentValues();
        contentValues.put("has_checked_has_acknowledged_messenger", Boolean.valueOf(z));
        return context.getContentResolver().update(SharedConstants.CONTENT_PROVIDER_URI, contentValues, null, null) == 1;
    }

    public static boolean setHasSeenNewUserAuthenticationDialog(Context context, boolean z) {
        ContentValues contentValues = new ContentValues();
        contentValues.put("has_seen_new_user_authentication_dialog", Boolean.valueOf(z));
        return context.getContentResolver().update(SharedConstants.CONTENT_PROVIDER_URI, contentValues, null, null) == 1;
    }

    public static boolean setIsMessengerAuthenticated(Context context, boolean z) {
        if (DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.OCULUS_MESSENGER_REAUTH_REMOVAL)) {
            return setIsMessengerSignedOut(!z);
        }
        ContentValues contentValues = new ContentValues();
        contentValues.put("messenger_is_authenticated", Boolean.valueOf(z));
        return context.getContentResolver().update(SharedConstants.CONTENT_PROVIDER_URI, contentValues, null, null) == 1;
    }

    public static boolean isMessengerSignedOut() {
        Pair pair = getPreferencesManager().getBoolean("is_messenger_signed_out");
        return !AnonymousClass001.A1Y(pair.first) || AnonymousClass001.A1Y(pair.second);
    }

    public static boolean setIsMessengerSignedOut(boolean z) {
        return getPreferencesManager().set("is_messenger_signed_out", z);
    }
}
