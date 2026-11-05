package com.oculus.common.utils;

import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.PreferencesManager;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MultiUserEducationManagerHelper {
    public static final String MULTI_USER_SHOW_ADD_ACCOUNT_TOOLTIP_KEY = "multi_user_show_add_account_tooltip_key";
    public static final String MULTI_USER_SHOW_SWITCH_ACCOUNT_TOOLTIP_KEY = "multi_user_show_switch_account_tooltip_key";
    private final PreferencesManager mPreferencesManager = new PreferencesManager();

    public Boolean shouldShowSettingsAccountsAddUserTooltip() {
        Pair pair = this.mPreferencesManager.getBoolean(MULTI_USER_SHOW_ADD_ACCOUNT_TOOLTIP_KEY);
        return Boolean.valueOf(pair != null && ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue());
    }

    public Boolean shouldShowProfilePanelSwitchAccountTooltip() {
        Pair pair = this.mPreferencesManager.getBoolean(MULTI_USER_SHOW_SWITCH_ACCOUNT_TOOLTIP_KEY);
        return Boolean.valueOf(pair != null && ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue());
    }

    public void markSettingsAccountsAddUserTooltipAsShown() {
        this.mPreferencesManager.set(MULTI_USER_SHOW_ADD_ACCOUNT_TOOLTIP_KEY, false);
    }

    public void markProfilePanelSwitchUserTooltipAsShown() {
        this.mPreferencesManager.set(MULTI_USER_SHOW_SWITCH_ACCOUNT_TOOLTIP_KEY, false);
    }
}
