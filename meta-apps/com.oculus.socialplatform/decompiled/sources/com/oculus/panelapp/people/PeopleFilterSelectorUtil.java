package com.oculus.panelapp.people;

import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.PreferencesManager;
import kotlin.AnonymousClass001;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PeopleFilterSelectorUtil {

    @VisibleForTesting
    public static final String IS_FACEBOOK_FRIENDS_FILTER_CHECKED = "is_facebook_friends_filter_checked";

    @VisibleForTesting
    public static final String IS_OCULUS_FRIENDS_FILTER_CHECKED = "is_oculus_friends_filter_checked";

    @VisibleForTesting
    public static final String IS_OFFLINE_FRIENDS_FILTER_CHECKED = "is_offline_friends_filter_checked";
    public static PreferencesManager sPrefManager;

    public static synchronized PreferencesManager getPreferencesManager() {
        PreferencesManager preferencesManager;
        synchronized (PeopleFilterSelectorUtil.class) {
            preferencesManager = sPrefManager;
            if (preferencesManager == null) {
                preferencesManager = new PreferencesManager();
                sPrefManager = preferencesManager;
            }
        }
        return preferencesManager;
    }

    public static boolean getFacebookFriendsFilterCheckedPrefKey() {
        if (AnonymousClass001.A1Y(getPreferencesManager().getBoolean(IS_FACEBOOK_FRIENDS_FILTER_CHECKED).first)) {
            return AnonymousClass001.A1Y(getPreferencesManager().getBoolean(IS_FACEBOOK_FRIENDS_FILTER_CHECKED).second);
        }
        return true;
    }

    public static boolean getOculusFriendsFilterCheckedPrefKey() {
        if (AnonymousClass001.A1Y(getPreferencesManager().getBoolean(IS_OCULUS_FRIENDS_FILTER_CHECKED).first)) {
            return AnonymousClass001.A1Y(getPreferencesManager().getBoolean(IS_OCULUS_FRIENDS_FILTER_CHECKED).second);
        }
        return true;
    }

    public static boolean getOfflineFriendsFilterCheckedPrefKey() {
        if (AnonymousClass001.A1Y(getPreferencesManager().getBoolean(IS_OFFLINE_FRIENDS_FILTER_CHECKED).first)) {
            return AnonymousClass001.A1Y(getPreferencesManager().getBoolean(IS_OFFLINE_FRIENDS_FILTER_CHECKED).second);
        }
        return true;
    }

    public static void setFacebookFriendsFilterCheckedPrefKey(boolean z) {
        getPreferencesManager().set(IS_FACEBOOK_FRIENDS_FILTER_CHECKED, z);
    }

    public static void setOculusFriendsFilterCheckedPrefKey(boolean z) {
        getPreferencesManager().set(IS_OCULUS_FRIENDS_FILTER_CHECKED, z);
    }

    public static void setOfflineFriendsFilterCheckedPrefKey(boolean z) {
        getPreferencesManager().set(IS_OFFLINE_FRIENDS_FILTER_CHECKED, z);
    }
}
