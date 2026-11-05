package com.oculus.panelapp.settings.ui;

import android.content.Context;
import android.util.AttributeSet;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.fresco.vito.listener.ImageListener;
import com.facebook.fresco.vito.options.ImageOptions;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.frescoutil.FrescoUtil;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.databinding.SettingsAppNotificationsItemBinding;
import com.oculus.panelapp.settings.databinding.SettingsToggleActionViewBinding;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.vrshell.panels.DensityUtils;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsAppNotificationsListItem extends ConstraintLayout {
    private static final String SETTINGS_APP_NOTIFS_ITEM_ON_TOGGLE_TAG = "_notificationToggle";
    private SettingsAppNotificationsItemBinding mBinding;
    private Context mContext;
    private SettingsPanelApp mEventHandler;
    private SettingsAppNotificationsItem mSettingsItem;

    public SettingsAppNotificationsListItem(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    @Initializer
    public void initialize(Context context, SettingsAppNotificationsItem settingsAppNotificationsItem, SettingsAppNotificationsItemBinding settingsAppNotificationsItemBinding, SettingsPanelApp settingsPanelApp, SettingsLogger settingsLogger) {
        this.mContext = context;
        this.mSettingsItem = settingsAppNotificationsItem;
        this.mEventHandler = settingsPanelApp;
        this.mBinding = settingsAppNotificationsItemBinding;
        this.mBinding.setItem(settingsAppNotificationsItem);
        this.mBinding.image.setClipToOutline(true);
        FrescoUtil.Companion.show(this.mContext, this.mBinding.image, settingsAppNotificationsItem.getImageUri(), DensityUtils.dipToPixelsInt(40.0f, this.mContext.getResources().getDisplayMetrics()), DensityUtils.dipToPixelsInt(40.0f, this.mContext.getResources().getDisplayMetrics()), (ImageListener) null, (ImageOptions) null);
        settingsAppNotificationsItem.buildView(this, this.mEventHandler, settingsLogger);
    }

    public String getSettingName() {
        return this.mSettingsItem.getName();
    }

    public SettingsToggleActionViewBinding getToggle() {
        return this.mBinding.toggle;
    }

    public String getSettingID() {
        return this.mSettingsItem.getName() + SETTINGS_APP_NOTIFS_ITEM_ON_TOGGLE_TAG;
    }
}
