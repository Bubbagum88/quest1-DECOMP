package com.oculus.systemutilities;

import android.annotation.SuppressLint;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.modules.codegen.SystemUtilitiesServiceModule;
import com.oculus.panellib.ReactVRPanelService;

@SuppressLint({"MissingSoLoaderLibrary"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class LegacySocialService extends ReactVRPanelService {
    public LegacySocialService() {
        super("1817688451682869", SystemUtilitiesApplication.FB_SYSTEM_UTILITIES_APP_NAME, SystemUtilitiesServiceModule.ServiceType.LEGACY_SOCIAL.toString());
        BaseService.loadLibrary();
    }

    @Override // com.oculus.panellib.ReactVRPanelService
    public void createService() {
        BaseService.initialize(this, SystemUtilitiesServiceModule.ServiceType.LEGACY_SOCIAL, this.mMainHandler);
    }

    @Override // com.oculus.panellib.ReactVRPanelService, com.oculus.panellib.CPanelService, android.app.Service
    public void onDestroy() {
        super.onDestroy();
    }
}
