package X;

import com.facebook.react.bridge.NativeModule;
import com.facebook.react.bridge.ReactMarker;
import com.facebook.react.devsupport.LogBoxModule;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.modules.bundleloader.NativeDevSplitBundleLoaderModule;
import com.facebook.react.modules.core.DeviceEventManagerModule;
import com.facebook.react.modules.core.ExceptionsManagerModule;
import com.facebook.react.modules.core.HeadlessJsTaskSupportModule;
import com.facebook.react.modules.core.TimingModule;
import com.facebook.react.modules.debug.DevSettingsModule;
import com.facebook.react.modules.debug.SourceCodeModule;
import com.facebook.react.modules.deviceinfo.DeviceInfoModule;
import com.facebook.react.modules.systeminfo.AndroidInfoModule;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;
import com.facebook.react.uimanager.UIManagerModule;
import com.facebook.systrace.Systrace;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.0E3, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0E3 extends C0R5 {
    public final C05980eD A00;
    public final boolean A01 = true;
    public final InterfaceC06480fT A02;

    public C0E3(C05980eD c05980eD, InterfaceC06480fT interfaceC06480fT) {
        this.A00 = c05980eD;
        this.A02 = interfaceC06480fT;
    }

    @Override // X.C0R5
    public final InterfaceC06830gS getReactModuleInfoProvider() {
        try {
            return (InterfaceC06830gS) Class.forName("com.facebook.react.CoreModulesPackage$$ReactModuleInfoProvider").newInstance();
        } catch (ClassNotFoundException unused) {
            int i = 0;
            Class[] clsArr = {AndroidInfoModule.class, DeviceEventManagerModule.class, DeviceInfoModule.class, DevSettingsModule.class, ExceptionsManagerModule.class, LogBoxModule.class, HeadlessJsTaskSupportModule.class, SourceCodeModule.class, TimingModule.class, UIManagerModule.class, NativeDevSplitBundleLoaderModule.class};
            final HashMap A0j = AnonymousClass000.A0j();
            do {
                Class cls = clsArr[i];
                ReactModule reactModule = (ReactModule) cls.getAnnotation(ReactModule.class);
                A0j.put(reactModule.name(), new C06850gU(reactModule.name(), cls.getName(), reactModule.canOverrideExistingModule(), reactModule.needsEagerInit(), reactModule.hasConstants(), reactModule.isCxxModule(), TurboModule.class.isAssignableFrom(cls)));
                i++;
            } while (i < 11);
            return new InterfaceC06830gS() { // from class: X.0RF
                @Override // X.InterfaceC06830gS
                public final Map getReactModuleInfos() {
                    return A0j;
                }
            };
        } catch (IllegalAccessException | InstantiationException e) {
            throw AnonymousClass001.A0J("No ReactModuleInfoProvider for CoreModulesPackage$$ReactModuleInfoProvider", e);
        }
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterative(DepthRegionTraversal.java:31)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visit(SwitchOverStringVisitor.java:60)
     */
    @Override // X.C0R5
    public final NativeModule getModule(String str, C0QP c0qp) {
        switch (str.hashCode()) {
            case -2013505529:
                if (str.equals("LogBox")) {
                    return new LogBoxModule(c0qp, this.A00.A07);
                }
                break;
            case -1789797270:
                if (str.equals("Timing")) {
                    return new TimingModule(c0qp, this.A00.A07);
                }
                break;
            case -1633589448:
                if (str.equals("DevSettings")) {
                    return new DevSettingsModule(c0qp, this.A00.A07);
                }
                break;
            case -1520650172:
                if (str.equals("DeviceInfo")) {
                    return new DeviceInfoModule(c0qp);
                }
                break;
            case -1037217463:
                if (str.equals("DeviceEventManager")) {
                    return new DeviceEventManagerModule(c0qp, this.A02);
                }
                break;
            case -790603268:
                if (str.equals("PlatformConstants")) {
                    return new AndroidInfoModule(c0qp);
                }
                break;
            case -508954630:
                if (str.equals("DevSplitBundleLoader")) {
                    return new NativeDevSplitBundleLoaderModule(c0qp, this.A00.A07);
                }
                break;
            case 512434409:
                if (str.equals("ExceptionsManager")) {
                    return new ExceptionsManagerModule(this.A00.A07);
                }
                break;
            case 881516744:
                if (str.equals("SourceCode")) {
                    return new SourceCodeModule(c0qp);
                }
                break;
            case 1256514152:
                if (str.equals("HeadlessJsTaskSupport")) {
                    return new HeadlessJsTaskSupportModule(c0qp);
                }
                break;
            case 1861242489:
                if (str.equals("UIManager")) {
                    ReactMarker.logMarker(EnumC06690fz.CREATE_UI_MANAGER_MODULE_START);
                    Systrace.A03(8192L, "createUIManagerModule");
                    try {
                        return new UIManagerModule(c0qp, new C0RE(this), -1);
                    } finally {
                        Systrace.A02(8192L);
                        ReactMarker.logMarker(EnumC06690fz.CREATE_UI_MANAGER_MODULE_END);
                    }
                }
                break;
        }
        throw C000200j.A05("In CoreModulesPackage, could not find Native module for ", str);
    }
}
