package com.oculus.vrshell.home;

import android.content.ComponentCallbacks2;
import android.content.Intent;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.modules.codegen.ServiceModule;
import com.oculus.panellib.ReactVRPanelService;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class CommonService extends ReactVRPanelService implements ComponentCallbacks2 {
    final ServiceModule.ServiceType mServiceType;

    public CommonService(ServiceModule.ServiceType serviceType) {
        super(HomeApplication.FB_HOME_APP_ID, HomeApplication.FB_HOME_APP_NAME, serviceType.toString());
        this.mServiceType = serviceType;
        BaseService.loadLibrary();
    }

    @Override // com.oculus.panellib.ReactVRPanelService
    public void createService() {
        BaseService.initialize(this, this.mServiceType, this.mMainHandler);
    }

    @Override // com.oculus.panellib.CPanelService, android.app.Service
    public int onStartCommand(Intent intent, int i, int i2) {
        return super.onStartCommand(intent, i, i2);
    }

    @Override // com.oculus.panellib.ReactVRPanelService, com.oculus.panellib.CPanelService, android.app.Service
    public void onDestroy() {
        super.onDestroy();
    }
}
