package com.oculus.firsttimenux;

import com.oculus.device.NetworkHeaders;
import com.oculus.modules.AccessTokenModuleImpl;
import com.oculus.modules.AccountLinkingModule;
import com.oculus.modules.AuthModuleImpl;
import com.oculus.modules.BatteryStateModuleImpl;
import com.oculus.modules.CompanionServerModuleImpl;
import com.oculus.modules.ConnectivityStateModuleImpl;
import com.oculus.modules.ControllerModuleImpl;
import com.oculus.modules.DeviceConfigModuleImpl;
import com.oculus.modules.DeviceEnvironmentModuleImpl;
import com.oculus.modules.DialogsModuleImpl;
import com.oculus.modules.FirstTimeNuxOtaModuleImpl;
import com.oculus.modules.FirstTimeNuxRemoteAssetsModuleImpl;
import com.oculus.modules.FirstTimeNuxServiceModuleImpl;
import com.oculus.modules.HmdPairingCodeModuleImpl;
import com.oculus.modules.LanguageModuleImpl;
import com.oculus.modules.LibraryModuleImpl;
import com.oculus.modules.PreferencesStoreModuleImpl;
import com.oculus.modules.Q4BModuleImpl;
import com.oculus.modules.SocialModule;
import com.oculus.modules.SystemPropertiesModuleImpl;
import com.oculus.modules.SystemTooltipModuleImpl;
import com.oculus.modules.UserManagerModuleImpl;
import com.oculus.modules.UserModuleImpl;
import com.oculus.modules.WebTaskLaunchModuleImpl;
import com.oculus.panellib.ReactVRApplication;

/* loaded from: classes.dex */
public class PanelApplication extends ReactVRApplication {
    private static final String OC_APP_ID = "3331068290248074";

    public PanelApplication() {
        super(BuildConfig.BUILD_TYPE);
    }

    @Override // com.oculus.panellib.ReactVRApplication, android.app.Application
    public void onCreate() {
        super.onCreate();
    }

    @Override // com.oculus.panellib.ReactVRApplication
    public void createModules() {
        NetworkHeaders.init(this, "OculusFirstTimeNux");
        ((AccessTokenModuleImpl) createModule(AccessTokenModuleImpl.class)).init(OC_APP_ID);
        createModule(AccountLinkingModule.class);
        createModule(AuthModuleImpl.class);
        createModule(BatteryStateModuleImpl.class);
        createModule(CompanionServerModuleImpl.class);
        createModule(ConnectivityStateModuleImpl.class);
        createModule(ControllerModuleImpl.class);
        createModule(DeviceConfigModuleImpl.class);
        createModule(DeviceEnvironmentModuleImpl.class);
        createModule(DialogsModuleImpl.class);
        createModule(Q4BModuleImpl.class);
        createModule(FirstTimeNuxOtaModuleImpl.class);
        createModule(FirstTimeNuxRemoteAssetsModuleImpl.class);
        createModule(FirstTimeNuxServiceModuleImpl.class);
        createModule(HmdPairingCodeModuleImpl.class);
        createModule(LanguageModuleImpl.class);
        createModule(LibraryModuleImpl.class);
        createModule(PreferencesStoreModuleImpl.class);
        createModule(SocialModule.class);
        createModule(SystemPropertiesModuleImpl.class);
        createModule(SystemTooltipModuleImpl.class);
        createModule(UserManagerModuleImpl.class);
        createModule(UserModuleImpl.class);
        createModule(WebTaskLaunchModuleImpl.class);
    }
}
