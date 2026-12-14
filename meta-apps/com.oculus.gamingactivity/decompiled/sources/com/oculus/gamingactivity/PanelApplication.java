package com.oculus.gamingactivity;

import com.oculus.device.NetworkHeaders;
import com.oculus.modules.AccessTokenModuleImpl;
import com.oculus.modules.DeviceConfigModuleImpl;
import com.oculus.modules.DeviceEnvironmentModuleImpl;
import com.oculus.modules.DialogsModuleImpl;
import com.oculus.modules.LibraryModuleImpl;
import com.oculus.modules.ToasterModuleImpl;
import com.oculus.panellib.ReactVRApplication;

/* loaded from: classes.dex */
public class PanelApplication extends ReactVRApplication {
    private static final String OC_APP_ID = "3081642765242609";
    private static final String TAG = "GamingActivityPanelApplication";

    public PanelApplication() {
        super(BuildConfig.BUILD_TYPE);
    }

    @Override // com.oculus.panellib.ReactVRApplication
    public void createModules() {
        NetworkHeaders.init(this, "OculusGamingActivity");
        ((AccessTokenModuleImpl) createModule(AccessTokenModuleImpl.class)).init(OC_APP_ID);
        createModule(DeviceConfigModuleImpl.class);
        createModule(DeviceEnvironmentModuleImpl.class);
        createModule(DialogsModuleImpl.class);
        createModule(LibraryModuleImpl.class);
        createModule(ToasterModuleImpl.class);
    }
}
