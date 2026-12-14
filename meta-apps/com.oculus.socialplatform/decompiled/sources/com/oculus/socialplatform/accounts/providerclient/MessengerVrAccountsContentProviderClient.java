package com.oculus.socialplatform.accounts.providerclient;

import android.annotation.TargetApi;
import android.content.ContentValues;
import android.content.Context;
import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.PreferencesManager;
import com.oculus.socialplatform.accounts.shared.Constants;
import com.oculus.socialplatform.deviceconfigutil.DeviceConfigUtil;
import java.util.Optional;
import java.util.function.Function;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;

@TargetApi(25)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerVrAccountsContentProviderClient {
    public static final String IS_MESSENGER_SIGNED_OUT_PREF_KEY = "is_messenger_signed_out";
    public static final String TAG = "MessengerVrAccountsContentProviderClient";
    public static PreferencesManager sPrefManager;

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
        return AnonymousClass001.A1Y(MessengerVrAccountsContentProviderUtil.queryContentProvider(context, new String[]{"has_checked_has_acknowledged_messenger"}).flatMap(new Function() { // from class: com.oculus.socialplatform.accounts.providerclient.MessengerVrAccountsContentProviderClient$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return Optional.ofNullable(((MessengerVrAccountResult) obj).mHasCheckedHasAcknowledgedMessenger);
            }
        }).orElse(false));
    }

    public static boolean hasSeenNewUserAuthenticationDialog(Context context) {
        return AnonymousClass001.A1Y(MessengerVrAccountsContentProviderUtil.queryContentProvider(context, new String[]{"has_seen_new_user_authentication_dialog"}).flatMap(new Function() { // from class: com.oculus.socialplatform.accounts.providerclient.MessengerVrAccountsContentProviderClient$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return Optional.ofNullable(((MessengerVrAccountResult) obj).mHasSeenNewUserAuthenticationDialog);
            }
        }).orElse(false));
    }

    public static boolean setHasCheckedHasAcknowledgedMessenger(Context context, boolean z) {
        ContentValues contentValues = new ContentValues();
        contentValues.put("has_checked_has_acknowledged_messenger", Boolean.valueOf(z));
        return C1Gc.A1W(context.getContentResolver().update(Constants.CONTENT_PROVIDER_URI, contentValues, null, null));
    }

    public static boolean setHasSeenNewUserAuthenticationDialog(Context context, boolean z) {
        ContentValues contentValues = new ContentValues();
        contentValues.put("has_seen_new_user_authentication_dialog", Boolean.valueOf(z));
        return C1Gc.A1W(context.getContentResolver().update(Constants.CONTENT_PROVIDER_URI, contentValues, null, null));
    }

    public static Optional<MessengerVrAccountResult> getAccountData(Context context) {
        return MessengerVrAccountsContentProviderUtil.queryContentProvider(context, new String[]{"user_id", "user_name", "user_profile_picture_url", "messenger_is_authenticated", "has_checked_has_acknowledged_messenger"});
    }

    public static boolean isMessengerAuthenticated(Context context) {
        return DeviceConfigUtil.getBoolean(context, "oculus_shared_social:oculus_messenger_reauth_removal") ? !isMessengerSignedOut() : AnonymousClass001.A1Y(MessengerVrAccountsContentProviderUtil.queryContentProvider(context, new String[]{"messenger_is_authenticated"}).flatMap(MessengerVrAccountsContentProviderClient$$ExternalSyntheticLambda2.INSTANCE).orElse(false));
    }

    public static boolean isMessengerSignedOut() {
        Pair pair = getPreferencesManager().getBoolean("is_messenger_signed_out");
        return !AnonymousClass001.A1Y(pair.first) || AnonymousClass001.A1Y(pair.second);
    }

    public static boolean setIsMessengerAuthenticated(Context context, boolean z) {
        if (DeviceConfigUtil.getBoolean(context, "oculus_shared_social:oculus_messenger_reauth_removal")) {
            return setIsMessengerSignedOut(!z);
        }
        ContentValues contentValues = new ContentValues();
        contentValues.put("messenger_is_authenticated", Boolean.valueOf(z));
        return context.getContentResolver().update(Constants.CONTENT_PROVIDER_URI, contentValues, null, null) == 1;
    }

    public static boolean setIsMessengerSignedOut(boolean z) {
        return getPreferencesManager().set("is_messenger_signed_out", z);
    }
}
