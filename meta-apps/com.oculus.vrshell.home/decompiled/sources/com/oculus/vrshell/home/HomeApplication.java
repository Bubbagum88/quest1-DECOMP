package com.oculus.vrshell.home;

import android.os.Handler;
import com.oculus.device.NetworkHeaders;
import com.oculus.modules.AccountLinkingModule;
import com.oculus.modules.AuthModuleImpl;
import com.oculus.modules.ConnectivityStateModuleImpl;
import com.oculus.modules.DeviceConfigModuleImpl;
import com.oculus.modules.DeviceEnvironmentModuleImpl;
import com.oculus.modules.DialogsModuleImpl;
import com.oculus.modules.DictationModuleImpl;
import com.oculus.modules.HmdPairingCodeModuleImpl;
import com.oculus.modules.LibraryModuleImpl;
import com.oculus.modules.PanelCookiesModuleImpl;
import com.oculus.modules.PartyCallsManagerModuleImpl;
import com.oculus.modules.PreferencesStoreModuleImpl;
import com.oculus.modules.QuickExperimentsModuleImpl;
import com.oculus.modules.QuickPromotionModuleImpl;
import com.oculus.modules.ServiceModuleImpl;
import com.oculus.modules.SettingsManagerModuleImpl;
import com.oculus.modules.SocialModule;
import com.oculus.modules.SystemPropertiesModuleImpl;
import com.oculus.modules.SystemTooltipModuleImpl;
import com.oculus.modules.ToasterModuleImpl;
import com.oculus.modules.UserManagerModuleImpl;
import com.oculus.modules.UserModuleImpl;
import com.oculus.modules.WebTaskLaunchModuleImpl;
import com.oculus.panellib.AccessTokenForwarder;
import com.oculus.panellib.ReactVRApplication;
import com.oculus.vrshell.home.module.HomeGraphQLPrefetchModule;

/* loaded from: classes.dex */
public class HomeApplication extends ReactVRApplication {
    public static final String ACTIVITY_NAME_SHELL = "com.oculus.vrshell.MainActivity";
    public static final String FB_HOME_APP_ID = "285486028533521";
    public static final String FB_HOME_APP_NAME = "ShellHome";
    public static final String FB_HOME_APP_SECRET = "e7d2f844007ab5b1caedd7cc78c99ec2";
    public static final String OCULUS_HOME_APP_ID = "1481000308606657";
    public static final Handler handler = new Handler();
    public static HomeApplication instance;

    public HomeApplication() {
        super(BuildConfig.BUILD_TYPE);
    }

    @Override // com.oculus.panellib.ReactVRApplication, android.app.Application
    public void onCreate() {
        NetworkHeaders.init(this, "OculusHomeShell");
        ((HomeGraphQLPrefetchModule) createModule(HomeGraphQLPrefetchModule.class)).setProcessName(getProcessName(this));
        super.onCreate();
    }

    @Override // com.oculus.panellib.ReactVRApplication
    public void createApplication() {
        instance = this;
    }

    @Override // com.oculus.panellib.ReactVRApplication
    public void createModules() {
        String accessToken = ((PanelCookiesModuleImpl) createModule(PanelCookiesModuleImpl.class)).getAccessToken();
        if (accessToken != null) {
            AccessTokenForwarder.getInstance().onGetAccessToken(accessToken);
        }
        createModule(AccountLinkingModule.class);
        createModule(AuthModuleImpl.class);
        createModule(ConnectivityStateModuleImpl.class);
        createModule(DeviceConfigModuleImpl.class);
        createModule(DeviceEnvironmentModuleImpl.class);
        createModule(DialogsModuleImpl.class);
        createModule(DictationModuleImpl.class);
        createModule(HmdPairingCodeModuleImpl.class);
        createModule(LibraryModuleImpl.class);
        createModule(PartyCallsManagerModuleImpl.class);
        createModule(PreferencesStoreModuleImpl.class);
        createModule(QuickExperimentsModuleImpl.class);
        createModule(QuickPromotionModuleImpl.class);
        createModule(ServiceModuleImpl.class);
        createModule(SettingsManagerModuleImpl.class);
        createModule(SocialModule.class);
        createModule(SystemPropertiesModuleImpl.class);
        createModule(SystemTooltipModuleImpl.class);
        createModule(ToasterModuleImpl.class);
        createModule(UserManagerModuleImpl.class);
        createModule(UserModuleImpl.class);
        createModule(WebTaskLaunchModuleImpl.class);
    }

    public static Object getAccessTokenForwarder() {
        return AccessTokenForwarder.getInstance();
    }
}
