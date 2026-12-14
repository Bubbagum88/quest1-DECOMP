package com.facebook.react;

import X.AnonymousClass000;
import X.C06850gU;
import X.InterfaceC06830gS;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public class CoreModulesPackage$$ReactModuleInfoProvider implements InterfaceC06830gS {
    @Override // X.InterfaceC06830gS
    public final Map getReactModuleInfos() {
        HashMap A0j = AnonymousClass000.A0j();
        C06850gU.A01("PlatformConstants", "com.facebook.react.modules.systeminfo.AndroidInfoModule", A0j);
        C06850gU.A00("DeviceEventManager", "com.facebook.react.modules.core.DeviceEventManagerModule", A0j);
        C06850gU.A01("DeviceInfo", "com.facebook.react.modules.deviceinfo.DeviceInfoModule", A0j);
        C06850gU.A00("DevSettings", "com.facebook.react.modules.debug.DevSettingsModule", A0j);
        C06850gU.A00("ExceptionsManager", "com.facebook.react.modules.core.ExceptionsManagerModule", A0j);
        C06850gU.A00("LogBox", "com.facebook.react.devsupport.LogBoxModule", A0j);
        C06850gU.A00("HeadlessJsTaskSupport", "com.facebook.react.modules.core.HeadlessJsTaskSupportModule", A0j);
        C06850gU.A01("SourceCode", "com.facebook.react.modules.debug.SourceCodeModule", A0j);
        C06850gU.A00("Timing", "com.facebook.react.modules.core.TimingModule", A0j);
        A0j.put("UIManager", new C06850gU("UIManager", "com.facebook.react.uimanager.UIManagerModule", false, false, true, false, false));
        C06850gU.A00("DevSplitBundleLoader", "com.facebook.react.modules.bundleloader.NativeDevSplitBundleLoaderModule", A0j);
        return A0j;
    }
}
