package com.oculus.panelapp.socialsettings.views;

import android.content.res.Resources;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.socialplatform.R;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum SocialSettingsSideNavItem {
    ACTIVE_STATUS(R.string.social_settings_active_status_header, R.id.social_settings_side_nav_active_status),
    NOTIFICATIONS(R.string.social_settings_notifications_header, R.id.social_settings_side_nav_notifications),
    PRIVACY(R.string.social_settings_privacy_header, R.id.social_settings_side_nav_privacy),
    MESSENGER_ACCOUNT(R.string.social_settings_messenger_account_header, R.id.social_settings_side_nav_messenger_account),
    FEATURES(R.string.social_settings_features_header, R.id.social_settings_side_nav_features);

    public final int mTitleId;
    public final int mViewId;

    public String getTitle(Resources resources) {
        return resources.getString(this.mTitleId);
    }

    public int getViewID() {
        return this.mViewId;
    }

    SocialSettingsSideNavItem(int i, int i2) {
        this.mTitleId = i;
        this.mViewId = i2;
    }
}
