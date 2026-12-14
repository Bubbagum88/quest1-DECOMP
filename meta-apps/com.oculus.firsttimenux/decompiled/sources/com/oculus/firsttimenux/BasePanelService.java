package com.oculus.firsttimenux;

import com.facebook.soloader.SoLoader;
import com.oculus.modules.FirstTimeNuxServiceModuleImpl;
import com.oculus.panellib.ReactVRPanelService;

/* loaded from: classes.dex */
public class BasePanelService extends ReactVRPanelService {
    public static final String FB_APP_ID = "1745759385591114";
    public static final String FB_APP_NAME = "oculus-first-time-nux";
    final String mServiceType;

    static {
        SoLoader.loadLibrary("firsttimenux");
    }

    public BasePanelService(String str) {
        super(FB_APP_ID, FB_APP_NAME, str);
        this.mServiceType = str;
    }

    @Override // com.oculus.panellib.ReactVRPanelService
    public void createService() {
        FirstTimeNuxServiceModuleImpl.setServiceType(this.mServiceType);
    }
}
