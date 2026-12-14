package com.oculus.systemsearch;

import com.oculus.e.c;
import com.oculus.e.d;
import com.oculus.modules.AccessTokenModuleImpl;
import com.oculus.modules.DeviceConfigModuleImpl;
import com.oculus.modules.DeviceEnvironmentModuleImpl;
import com.oculus.modules.LibraryModuleImpl;
import com.oculus.panellib.AppDetails;
import com.oculus.panellib.ReactVRApplication;
import com.oculus.panellib.SystraceBlock;

/* loaded from: classes.dex */
public class PanelApplication extends ReactVRApplication {
    public PanelApplication() {
        super(a.a);
    }

    @Override // com.oculus.panellib.ReactVRApplication
    public void createApplication() {
    }

    @Override // com.oculus.panellib.ReactVRApplication
    public void createModules() {
        d a = d.a();
        SystraceBlock systraceBlock = new SystraceBlock("NetworkHeaders.init");
        try {
            String packageName = getPackageName();
            AppDetails appDetails = AppDetails.get(this, packageName);
            c.a = a.a(System.getProperty("http.agent"), "SystemSearch", appDetails.versionName, packageName, String.valueOf(appDetails.versionCode), com.oculus.e.a.a(this));
            systraceBlock.close();
            ((AccessTokenModuleImpl) createModule(AccessTokenModuleImpl.class)).init("3923479864384234");
            createModule(DeviceConfigModuleImpl.class);
            createModule(DeviceEnvironmentModuleImpl.class);
            createModule(LibraryModuleImpl.class);
        } catch (Throwable th) {
            try {
                systraceBlock.close();
            } catch (Throwable unused) {
            }
            throw th;
        }
    }
}
