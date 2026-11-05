package com.oculus.panelapp.androiddialog.dialogs.security.locksteps;

import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.common.identifiers.SafeUUIDGenerator;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.androiddialog.AndroidDialogPanelApp;
import com.oculus.panelapp.androiddialog.dialogs.security.locksteps.ReAuthBroadcastReceiver;
import java.util.HashSet;
import java.util.Set;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class TwilightReAuthManager {
    private static final String REAUTH_DESCRIPTION_PREFERENCE_KEY = "re_auth_session_description";
    private static final Set<String> REAUTH_ORIGIN_BLOCKLIST = new HashSet();
    private static final String REAUTH_SESSION_ACTIVE_PREFERENCE_KEY = "re_auth_session_active";
    private static final String REAUTH_SESSION_ID_PREFERENCE_KEY = "re_auth_session_id";
    private static final String REAUTH_TITLE_PREFERENCE_KEY = "re_auth_session_title";

    @VisibleForTesting
    protected static final String SECURITY_SECTION_ORIGIN = "aui.settings.security.section";
    private static final String TWILIGHT_REAUTH_ENABLED_PREFERENCE_KEY = "twilight_reauth_enabled";
    private final String mOrigin;
    private AndroidDialogPanelApp mPanelApp;
    private final PreferencesManager mPreferencesManager = new PreferencesManager();

    @Nullable
    private ReAuthBroadcastReceiver mReAuthBroadcastReceiver;

    @Nullable
    private String mReAuthDescription;

    @Nullable
    private String mReAuthTitle;

    static {
        REAUTH_ORIGIN_BLOCKLIST.add(SECURITY_SECTION_ORIGIN);
    }

    public TwilightReAuthManager(AndroidDialogPanelApp androidDialogPanelApp, String str) {
        this.mPanelApp = androidDialogPanelApp;
        this.mOrigin = str;
    }

    public void finish() {
        ReAuthBroadcastReceiver reAuthBroadcastReceiver = this.mReAuthBroadcastReceiver;
        if (reAuthBroadcastReceiver != null) {
            reAuthBroadcastReceiver.finish();
        }
        clearReAuthSession();
    }

    public void maybeStartBroadcastReceiver(ReAuthBroadcastReceiver.CredentialsCheckedListener credentialsCheckedListener) {
        if (shouldStartTwilightReAuthReceiver() && isTwilightReAuthEnabled()) {
            this.mReAuthBroadcastReceiver = new ReAuthBroadcastReceiver(this.mPanelApp.getContext(), initializeReAuthSession(), credentialsCheckedListener);
        }
    }

    public void setReAuthTitleDescription(String str, String str2) {
        this.mReAuthTitle = str;
        this.mReAuthDescription = str2;
    }

    @VisibleForTesting
    protected boolean shouldStartTwilightReAuthReceiver() {
        return !REAUTH_ORIGIN_BLOCKLIST.contains(this.mOrigin);
    }

    @VisibleForTesting
    protected boolean isTwilightReAuthEnabled() {
        boolean z = DeviceConfigHelper.getBoolean(this.mPanelApp.getContext(), SystemUXDeviceConfig.SETTINGS_SECURITY_SECTION_TWILIGHT_REAUTH);
        this.mPreferencesManager.set(TWILIGHT_REAUTH_ENABLED_PREFERENCE_KEY, z);
        return z;
    }

    @Nullable
    @VisibleForTesting
    protected ReAuthBroadcastReceiver getReAuthBroadcastReceiver() {
        return this.mReAuthBroadcastReceiver;
    }

    private String initializeReAuthSession() {
        String string = SafeUUIDGenerator.randomUUID().toString();
        this.mPreferencesManager.set(REAUTH_SESSION_ACTIVE_PREFERENCE_KEY, true);
        this.mPreferencesManager.set(REAUTH_SESSION_ID_PREFERENCE_KEY, string);
        PreferencesManager preferencesManager = this.mPreferencesManager;
        String str = this.mReAuthTitle;
        if (str == null) {
            str = "";
        }
        preferencesManager.set(REAUTH_TITLE_PREFERENCE_KEY, str);
        PreferencesManager preferencesManager2 = this.mPreferencesManager;
        String str2 = this.mReAuthDescription;
        if (str2 == null) {
            str2 = "";
        }
        preferencesManager2.set(REAUTH_DESCRIPTION_PREFERENCE_KEY, str2);
        return string;
    }

    private void clearReAuthSession() {
        this.mPreferencesManager.set(REAUTH_SESSION_ACTIVE_PREFERENCE_KEY, false);
        this.mPreferencesManager.set(REAUTH_SESSION_ID_PREFERENCE_KEY, "");
        this.mPreferencesManager.set(REAUTH_TITLE_PREFERENCE_KEY, "");
        this.mPreferencesManager.set(REAUTH_DESCRIPTION_PREFERENCE_KEY, "");
    }
}
