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

@TargetApi(25)
/* loaded from: classes.dex */
public class MessengerVrAccountsContentProviderClient {
    private static final String IS_MESSENGER_SIGNED_OUT_PREF_KEY = "is_messenger_signed_out";
    private static final String TAG = "MessengerVrAccountsContentProviderClient";
    private static PreferencesManager sPrefManager;

    public static Optional<MessengerVrAccountResult> getAccountData(Context context) {
        return MessengerVrAccountsContentProviderUtil.queryContentProvider(context, new String[]{"user_id", "user_name", "user_profile_picture_url", "messenger_is_authenticated", SharedConstants.COLUMN_KEY_HAS_CHECKED_HAS_ACKNOWLEDGED_MESSENGER});
    }

    public static boolean isMessengerAuthenticated(Context context) {
        if (DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.OCULUS_MESSENGER_REAUTH_REMOVAL)) {
            return !isMessengerSignedOut();
        }
        return ((Boolean) MessengerVrAccountsContentProviderUtil.queryContentProvider(context, new String[]{"messenger_is_authenticated"}).flatMap($$Lambda$DDuCzW9wSyB040FvvEOcpJysE.INSTANCE).orElse(false)).booleanValue();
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
        Pair pair = getPreferencesManager().getBoolean(IS_MESSENGER_SIGNED_OUT_PREF_KEY);
        return !((Boolean) pair.first).booleanValue() || ((Boolean) pair.second).booleanValue();
    }

    public static boolean setIsMessengerSignedOut(boolean z) {
        return getPreferencesManager().set(IS_MESSENGER_SIGNED_OUT_PREF_KEY, z);
    }

    public static boolean hasSeenNewUserAuthenticationDialog(Context context) {
        return ((Boolean) MessengerVrAccountsContentProviderUtil.queryContentProvider(context, new String[]{"has_seen_new_user_authentication_dialog"}).flatMap(new Function() { // from class: com.oculus.common.fbaccountsmanager.-$$Lambda$0jEPQO9HpSF-RowGgWvipvLoftk
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((MessengerVrAccountResult) obj).getHasSeenNewUserAuthenticationDialog();
            }
        }).orElse(false)).booleanValue();
    }

    public static boolean setHasSeenNewUserAuthenticationDialog(Context context, boolean z) {
        ContentValues contentValues = new ContentValues();
        contentValues.put("has_seen_new_user_authentication_dialog", Boolean.valueOf(z));
        return context.getContentResolver().update(SharedConstants.CONTENT_PROVIDER_URI, contentValues, null, null) == 1;
    }

    public static boolean hasCheckedHasAcknowledgedMessenger(Context context) {
        return ((Boolean) MessengerVrAccountsContentProviderUtil.queryContentProvider(context, new String[]{SharedConstants.COLUMN_KEY_HAS_CHECKED_HAS_ACKNOWLEDGED_MESSENGER}).flatMap(new Function() { // from class: com.oculus.common.fbaccountsmanager.-$$Lambda$IGMAWJjBMMudfnOmHfrmk49OuSo
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((MessengerVrAccountResult) obj).getHasCheckedHasAcknowledgedMessenger();
            }
        }).orElse(false)).booleanValue();
    }

    public static boolean setHasCheckedHasAcknowledgedMessenger(Context context, boolean z) {
        ContentValues contentValues = new ContentValues();
        contentValues.put(SharedConstants.COLUMN_KEY_HAS_CHECKED_HAS_ACKNOWLEDGED_MESSENGER, Boolean.valueOf(z));
        return context.getContentResolver().update(SharedConstants.CONTENT_PROVIDER_URI, contentValues, null, null) == 1;
    }

    private static synchronized PreferencesManager getPreferencesManager() {
        if (sPrefManager == null) {
            sPrefManager = new PreferencesManager();
        }
        return sPrefManager;
    }
}
