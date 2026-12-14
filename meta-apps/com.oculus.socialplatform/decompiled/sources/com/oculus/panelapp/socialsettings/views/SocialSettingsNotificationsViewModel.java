package com.oculus.panelapp.socialsettings.views;

import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.panelapp.socialsettings.SocialSettingsTabletPanelApp;
import kotlin.C3xn;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SocialSettingsNotificationsViewModel extends C3xn {
    public final SocialSettingsTabletPanelApp mPanelApp;

    @Bindable
    public boolean getShouldDisplayOculusToMetaRebranding() {
        return this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.OCULUS_REBRANDING_TO_META);
    }

    public SocialSettingsNotificationsViewModel(SocialSettingsTabletPanelApp socialSettingsTabletPanelApp) {
        this.mPanelApp = socialSettingsTabletPanelApp;
    }
}
