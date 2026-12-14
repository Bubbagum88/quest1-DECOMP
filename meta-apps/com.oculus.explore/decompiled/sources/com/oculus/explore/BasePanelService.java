package com.oculus.explore;

import com.facebook.soloader.SoLoader;
import com.oculus.device.APIInterceptor;
import com.oculus.modules.ExploreServiceModuleImpl;
import com.oculus.modules.LibraryModuleImpl;
import com.oculus.modules.QuickExperimentsModuleImpl;
import com.oculus.modules.QuickPromotionModuleImpl;
import com.oculus.modules.SocialModule;
import com.oculus.modules.codegen.ExploreServiceModule;
import com.oculus.panellib.ReactVRPanelService;

/* loaded from: classes.dex */
public class BasePanelService extends ReactVRPanelService {
    public static final String FB_APP_ID = "899822547133980";
    public static final String FB_APP_NAME = "oculus-explore";
    private static final String TAG = "ExplorePanelService";
    private ExploreServiceModule.ServiceType mServiceType;

    static {
        SoLoader.loadLibrary("explore");
    }

    public BasePanelService(ExploreServiceModule.ServiceType serviceType) {
        super(FB_APP_ID, FB_APP_NAME);
        this.mServiceType = serviceType;
    }

    @Override // com.oculus.panellib.ReactVRPanelService
    public void createService() {
        ExploreServiceModuleImpl.setServiceType(this.mServiceType);
        LibraryModuleImpl.registerLibraryChangeListener(getApplicationContext());
        LibraryModuleImpl.fetchInitialLibraryAsync(getApplicationContext());
        SocialModule.registerPartyChangeListener(this);
        SocialModule.registerFriendsChangeListener(this);
        QuickExperimentsModuleImpl.initialFetchAsync(this);
        QuickPromotionModuleImpl.setHttpClientInterceptor(new APIInterceptor(getApplicationContext(), true));
    }
}
