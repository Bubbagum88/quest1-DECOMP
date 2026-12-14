package com.oculus.explore;

import com.oculus.device.NetworkHeaders;
import com.oculus.modules.AccessTokenModuleImpl;
import com.oculus.modules.AccountLinkingModule;
import com.oculus.modules.AuthModuleImpl;
import com.oculus.modules.DeviceConfigModuleImpl;
import com.oculus.modules.DeviceEnvironmentModuleImpl;
import com.oculus.modules.DialogsModuleImpl;
import com.oculus.modules.DictationModuleImpl;
import com.oculus.modules.ExploreGraphQLPrefetchModule;
import com.oculus.modules.ExploreServiceModuleImpl;
import com.oculus.modules.FitnessExternalModuleImpl;
import com.oculus.modules.LibraryModuleImpl;
import com.oculus.modules.PanelCookiesModuleImpl;
import com.oculus.modules.PartyCallsManagerModuleImpl;
import com.oculus.modules.PreferencesStoreModuleImpl;
import com.oculus.modules.QuickExperimentsModuleImpl;
import com.oculus.modules.QuickPromotionModuleImpl;
import com.oculus.modules.SettingsManagerModuleImpl;
import com.oculus.modules.SocialModule;
import com.oculus.modules.SystemTooltipModuleImpl;
import com.oculus.modules.ToasterModuleImpl;
import com.oculus.panellib.AccessTokenForwarder;
import com.oculus.panellib.ReactVRApplication;

/* loaded from: classes.dex */
public class PanelApplication extends ReactVRApplication {
    private static final String EXPLORE_APP_ID = "2646830762095036";
    private static final String TAG = "PanelApplication";

    public PanelApplication() {
        super(BuildConfig.BUILD_TYPE);
    }

    @Override // com.oculus.panellib.ReactVRApplication, android.app.Application
    public void onCreate() {
        NetworkHeaders.init(this, "OculusExplore");
        createModule(ExploreGraphQLPrefetchModule.class);
        super.onCreate();
    }

    @Override // com.oculus.panellib.ReactVRApplication
    public void createModules() {
        String accessToken = ((PanelCookiesModuleImpl) createModule(PanelCookiesModuleImpl.class)).getAccessToken();
        if (accessToken != null) {
            AccessTokenForwarder.getInstance().onGetAccessToken(accessToken);
        }
        ((AccessTokenModuleImpl) createModule(AccessTokenModuleImpl.class)).init(EXPLORE_APP_ID);
        createModule(AccountLinkingModule.class);
        createModule(AuthModuleImpl.class);
        createModule(DeviceConfigModuleImpl.class);
        createModule(DeviceEnvironmentModuleImpl.class);
        createModule(DialogsModuleImpl.class);
        createModule(DictationModuleImpl.class);
        createModule(ExploreServiceModuleImpl.class);
        createModule(LibraryModuleImpl.class);
        createModule(PartyCallsManagerModuleImpl.class);
        createModule(QuickExperimentsModuleImpl.class);
        createModule(QuickPromotionModuleImpl.class);
        createModule(SettingsManagerModuleImpl.class);
        createModule(SocialModule.class);
        createModule(SystemTooltipModuleImpl.class);
        createModule(ToasterModuleImpl.class);
        createModule(FitnessExternalModuleImpl.class);
        createModule(PreferencesStoreModuleImpl.class);
    }
}
