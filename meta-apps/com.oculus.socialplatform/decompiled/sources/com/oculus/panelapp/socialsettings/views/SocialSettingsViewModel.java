package com.oculus.panelapp.socialsettings.views;

import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.panelapp.socialsettings.BR;
import com.oculus.panelapp.socialsettings.SocialSettingsTabletPanelApp;
import kotlin.C3xn;

/* loaded from: classes2.dex */
public class SocialSettingsViewModel extends C3xn {

    @Nullable
    public SocialSettingsTabletPanelApp mPanelApp;
    public SocialSettingsViewType mSelectedSetting;

    @Bindable
    public boolean getIsControlBarEnabled() {
        SocialSettingsTabletPanelApp socialSettingsTabletPanelApp = this.mPanelApp;
        return socialSettingsTabletPanelApp != null && socialSettingsTabletPanelApp.mIsControlBarEnabled;
    }

    @Bindable
    public SocialSettingsViewType getSelectedSetting() {
        return this.mSelectedSetting;
    }

    public void setSelectedSetting(SocialSettingsViewType socialSettingsViewType) {
        this.mSelectedSetting = socialSettingsViewType;
        notifyPropertyChanged(BR.selectedSetting);
    }

    public SocialSettingsViewModel(SocialSettingsTabletPanelApp socialSettingsTabletPanelApp) {
        this.mPanelApp = socialSettingsTabletPanelApp;
    }

    public SocialSettingsViewModel() {
    }
}
