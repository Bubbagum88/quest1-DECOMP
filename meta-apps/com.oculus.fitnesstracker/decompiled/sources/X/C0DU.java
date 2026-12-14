package X;

import X.AnonymousClass000;
import X.C06850gU;
import com.facebook.catalyst.views.art.ARTSurfaceViewManager;
import com.facebook.catalyst.views.gradient.ReactAxialGradientManager;
import com.facebook.react.bridge.NativeModule;
import com.facebook.react.views.scroll.ReactHorizontalScrollViewManager;
import com.facebook.react.views.scroll.ReactScrollViewManager;
import com.facebook.redex.IDxProviderShape4S0000000;
import com.facebook.redex.IDxProviderShape7S0100000;
import com.oculus.react.accesstoken.AccessTokenModule;
import com.oculus.react.analytics.AnalyticsModule;
import com.oculus.react.deviceconfig.DeviceConfigModule;
import com.oculus.react.dictation.DictationModule;
import com.oculus.react.library.LibraryModule;
import com.oculus.react.scrollview.HorizontalScrollViewManager;
import com.oculus.react.scrollview.ScrollViewManager;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import javax.inject.Provider;

/* renamed from: X.0DU, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0DU extends C0R5 {
    public Map A00;
    public final C0YL A01;
    public final C02140Ju A02;

    public static /* synthetic */ NativeModule A00() {
        return new ARTSurfaceViewManager();
    }

    public static /* synthetic */ NativeModule A01() {
        return new HorizontalScrollViewManager();
    }

    public static /* synthetic */ NativeModule A02() {
        return new ReactAxialGradientManager();
    }

    public static /* synthetic */ NativeModule A03() {
        return new ScrollViewManager();
    }

    public static Map A04(C0QP c0qp, C0DU c0du) {
        Map map = c0du.A00;
        if (map != null) {
            return map;
        }
        HashMap A0j = AnonymousClass000.A0j();
        A05("RCTTextInlineImage", A0j, new IDxProviderShape4S0000000(14));
        A05(ReactHorizontalScrollViewManager.REACT_CLASS, A0j, new IDxProviderShape4S0000000(6));
        A05(ReactScrollViewManager.REACT_CLASS, A0j, new IDxProviderShape4S0000000(8));
        A05("AndroidTextInput", A0j, new IDxProviderShape7S0100000(c0du, 4));
        A05("AndroidHorizontalScrollContentView", A0j, new IDxProviderShape4S0000000(9));
        A05("RCTImageView", A0j, new IDxProviderShape4S0000000(10));
        A05("AndroidProgressBar", A0j, new IDxProviderShape4S0000000(11));
        A05("RCTRawText", A0j, new IDxProviderShape4S0000000(12));
        A05("RCTText", A0j, new IDxProviderShape7S0100000(c0qp, 1));
        A05("RCTView", A0j, new IDxProviderShape4S0000000(15));
        A05("RCTVirtualText", A0j, new IDxProviderShape4S0000000(16));
        A05("AndroidSwitch", A0j, new IDxProviderShape4S0000000(17));
        A05("UnimplementedNativeView", A0j, new IDxProviderShape4S0000000(0));
        A05("ARTSurfaceView", A0j, new IDxProviderShape4S0000000(1));
        A05("ARTShape", A0j, new IDxProviderShape4S0000000(13));
        A05("CircularProgressBarView", A0j, new IDxProviderShape4S0000000(2));
        A05("NativeOCButton", A0j, new IDxProviderShape4S0000000(3));
        A05("OCImmersiveMediaPlayer", A0j, new IDxProviderShape4S0000000(4));
        A05("VideoPlayer", A0j, new IDxProviderShape4S0000000(5));
        A05("DynamicSurface", A0j, new IDxProviderShape7S0100000(c0du, 2));
        A05("RCTAxialGradientView", A0j, new IDxProviderShape4S0000000(7));
        A05("PanelAppMarkerView", A0j, new IDxProviderShape7S0100000(c0du, 3));
        c0du.A00 = A0j;
        return A0j;
    }

    public static void A05(String str, Map map, Provider provider) {
        map.put(str, new C06580fg(provider));
    }

    public final /* synthetic */ String A06(C0QP c0qp) {
        return this.A02.A00().isLightMode(c0qp) ? "light" : "dark";
    }

    @Override // X.C0R5
    public final InterfaceC06830gS getReactModuleInfoProvider() {
        return new InterfaceC06830gS() { // from class: com.facebook.react.panelapp.PanelAppReactPackage$$ReactModuleInfoProvider
            @Override // X.InterfaceC06830gS
            public final Map getReactModuleInfos() {
                HashMap A0j = AnonymousClass000.A0j();
                A0j.put(AccessTokenModule.MODULE_NAME, new C06850gU(AccessTokenModule.MODULE_NAME, "com.oculus.react.accesstoken.AccessTokenModule", false, true, false, false, true));
                C06850gU.A00(AnalyticsModule.MODULE_NAME, "com.oculus.react.analytics.AnalyticsModule", A0j);
                C06850gU.A00("Appearance", "com.facebook.react.modules.appearance.AppearanceModule", A0j);
                C06850gU.A01("AppState", "com.facebook.react.modules.appstate.AppStateModule", A0j);
                C06850gU.A00("AsyncSQLiteDBStorage", "com.facebook.catalyst.modules.storage.AsyncStorageModule", A0j);
                C06850gU.A00("AudioModule", "com.facebook.react.panelapp.AudioModule", A0j);
                C06850gU.A00(DeviceConfigModule.MODULE_NAME, "com.oculus.react.deviceconfig.DeviceConfigModule", A0j);
                C06850gU.A01("DeviceEnvironmentModule", "com.facebook.react.panelapp.DeviceEnvironmentModule", A0j);
                C06850gU.A00("DeviceEventManager", "com.facebook.react.modules.core.DeviceEventManagerModule", A0j);
                C06850gU.A00("DialogsModule", "com.facebook.react.panelapp.DialogsModule", A0j);
                C06850gU.A00(DictationModule.MODULE_NAME, "com.oculus.react.dictation.DictationModule", A0j);
                C06850gU.A00("EnvironmentModule", "com.facebook.react.panelapp.EnvironmentModule", A0j);
                A0j.put("I18nAssets", new C06850gU("I18nAssets", "com.facebook.fbreact.i18n.FbReactI18nAssetsModule", true, false, false, true, true));
                C06850gU.A01("I18n", "com.facebook.fbreact.i18n.FbReactI18nModule", A0j);
                A0j.put("GraphQLPrefetch", new C06850gU("GraphQLPrefetch", "com.facebook.react.panelapp.GraphQLPrefetch", false, true, false, false, true));
                C06850gU.A00("ImageLoader", "com.facebook.react.modules.image.ImageLoaderModule", A0j);
                C06850gU.A00(LibraryModule.MODULE_NAME, "com.oculus.react.library.LibraryModule", A0j);
                C06850gU.A00("NativeAnimatedModule", "com.facebook.react.animated.NativeAnimatedModule", A0j);
                C06850gU.A00("NetInfo", "com.facebook.catalyst.modules.netinfo.NetInfoModule", A0j);
                C06850gU.A00("Networking", "com.facebook.react.modules.network.NetworkingModule", A0j);
                C06850gU.A00("PanelAppModule", "com.facebook.react.panelapp.PanelAppModule", A0j);
                A0j.put("PlatformConstants", new C06850gU("PlatformConstants", "com.facebook.react.panelapp.PanelAppReactPackage.PlatformConstants", false, false, true, false, false));
                C06850gU.A00("PanelEnvironmentModule", "com.facebook.react.panelapp.PanelEnvironmentModule", A0j);
                C06850gU.A00("IntentAndroid", "com.facebook.react.panelapp.PanelIntentModule", A0j);
                C06850gU.A00("PreferencesStoreModule", "com.oculus.react.preferencesstore.PreferencesStoreModule", A0j);
                C06850gU.A00("ShellAppLaunchModule", "com.facebook.react.panelapp.ShellAppLaunchModule", A0j);
                C06850gU.A01("StatusBarManager", "com.facebook.react.modules.statusbar.StatusBarModule", A0j);
                C06850gU.A00("ToasterModule", "com.facebook.react.panelapp.ToasterModule", A0j);
                C06850gU.A01("ToastAndroid", "com.facebook.react.modules.toast.ToastModule", A0j);
                C06850gU.A01("UserManagerModule", "com.facebook.react.panelapp.UserManagerModule", A0j);
                C06850gU.A00("ViewEventModule", "com.facebook.react.panelapp.ViewEventModule", A0j);
                C06850gU.A00("WebSocketModule", "com.facebook.react.modules.websocket.WebSocketModule", A0j);
                A0j.put("MediaAppDecorator", new C06850gU("MediaAppDecorator", "com.facebook.react.panelapp.ocimmersivemediaplayer.MediaAppDecorator", false, false, false, false, false));
                A0j.put("ProfiloBridge", new C06850gU("ProfiloBridge", "com.facebook.react.panelapp.ProfiloBridge", false, true, false, false, true));
                return A0j;
            }
        };
    }

    public C0DU(C0YL c0yl, C02140Ju c02140Ju) {
        this.A01 = c0yl;
        this.A02 = c02140Ju;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:101:0x00e0, code lost:
    
        if (r8.equals("StatusBarManager") == false) goto L4;
     */
    /* JADX WARN: Code restructure failed: missing block: B:103:0x00ea, code lost:
    
        if (r8.equals("EnvironmentModule") == false) goto L4;
     */
    /* JADX WARN: Code restructure failed: missing block: B:105:0x00f4, code lost:
    
        if (r8.equals("ProfiloBridge") == false) goto L4;
     */
    /* JADX WARN: Code restructure failed: missing block: B:107:0x00fe, code lost:
    
        if (r8.equals("Appearance") == false) goto L4;
     */
    /* JADX WARN: Code restructure failed: missing block: B:109:0x0108, code lost:
    
        if (r8.equals("PreferencesStoreModule") == false) goto L4;
     */
    /* JADX WARN: Code restructure failed: missing block: B:111:0x0112, code lost:
    
        if (r8.equals("ViewEventModule") == false) goto L4;
     */
    /* JADX WARN: Code restructure failed: missing block: B:113:0x011c, code lost:
    
        if (r8.equals("ImageLoader") == false) goto L4;
     */
    /* JADX WARN: Code restructure failed: missing block: B:115:0x0126, code lost:
    
        if (r8.equals("PanelAppModule") == false) goto L4;
     */
    /* JADX WARN: Code restructure failed: missing block: B:117:0x0130, code lost:
    
        if (r8.equals("NetInfo") == false) goto L4;
     */
    /* JADX WARN: Code restructure failed: missing block: B:119:0x013a, code lost:
    
        if (r8.equals("PlatformConstants") == false) goto L4;
     */
    /* JADX WARN: Code restructure failed: missing block: B:121:0x0144, code lost:
    
        if (r8.equals("DeviceEventManager") == false) goto L4;
     */
    /* JADX WARN: Code restructure failed: missing block: B:79:0x0074, code lost:
    
        if (r8.equals("PanelEnvironmentModule") == false) goto L4;
     */
    /* JADX WARN: Code restructure failed: missing block: B:81:0x007d, code lost:
    
        if (r8.equals("AppState") == false) goto L4;
     */
    /* JADX WARN: Code restructure failed: missing block: B:83:0x0086, code lost:
    
        if (r8.equals(com.oculus.react.accesstoken.AccessTokenModule.MODULE_NAME) == false) goto L4;
     */
    /* JADX WARN: Code restructure failed: missing block: B:85:0x0090, code lost:
    
        if (r8.equals("IntentAndroid") == false) goto L4;
     */
    /* JADX WARN: Code restructure failed: missing block: B:87:0x009a, code lost:
    
        if (r8.equals("UserManagerModule") == false) goto L4;
     */
    /* JADX WARN: Code restructure failed: missing block: B:89:0x00a4, code lost:
    
        if (r8.equals(com.oculus.react.analytics.AnalyticsModule.MODULE_NAME) == false) goto L4;
     */
    /* JADX WARN: Code restructure failed: missing block: B:91:0x00ae, code lost:
    
        if (r8.equals("ToasterModule") == false) goto L4;
     */
    /* JADX WARN: Code restructure failed: missing block: B:93:0x00b8, code lost:
    
        if (r8.equals("I18n") == false) goto L4;
     */
    /* JADX WARN: Code restructure failed: missing block: B:95:0x00c2, code lost:
    
        if (r8.equals("I18nAssets") == false) goto L4;
     */
    /* JADX WARN: Code restructure failed: missing block: B:97:0x00cc, code lost:
    
        if (r8.equals("WebSocketModule") == false) goto L4;
     */
    /* JADX WARN: Code restructure failed: missing block: B:99:0x00d6, code lost:
    
        if (r8.equals("MediaAppDecorator") == false) goto L4;
     */
    /* JADX WARN: Removed duplicated region for block: B:31:0x0155  */
    /* JADX WARN: Removed duplicated region for block: B:33:0x01a9  */
    /* JADX WARN: Removed duplicated region for block: B:35:0x01b3  */
    /* JADX WARN: Removed duplicated region for block: B:37:0x01b9  */
    /* JADX WARN: Removed duplicated region for block: B:39:0x01cd  */
    /* JADX WARN: Removed duplicated region for block: B:41:0x01d9  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x01df  */
    /* JADX WARN: Removed duplicated region for block: B:45:0x01ef  */
    /* JADX WARN: Removed duplicated region for block: B:47:0x01f5  */
    /* JADX WARN: Removed duplicated region for block: B:49:0x01ff  */
    /* JADX WARN: Removed duplicated region for block: B:51:0x0215  */
    /* JADX WARN: Removed duplicated region for block: B:53:0x021b  */
    /* JADX WARN: Removed duplicated region for block: B:55:0x022f  */
    /* JADX WARN: Removed duplicated region for block: B:57:0x0235  */
    /* JADX WARN: Removed duplicated region for block: B:59:0x024a  */
    /* JADX WARN: Removed duplicated region for block: B:61:0x0250  */
    /* JADX WARN: Removed duplicated region for block: B:63:0x025b  */
    /* JADX WARN: Removed duplicated region for block: B:65:0x0261  */
    /* JADX WARN: Removed duplicated region for block: B:67:0x0267  */
    /* JADX WARN: Removed duplicated region for block: B:69:0x026d  */
    /* JADX WARN: Removed duplicated region for block: B:71:0x0279  */
    /* JADX WARN: Removed duplicated region for block: B:73:0x027f  */
    /* JADX WARN: Removed duplicated region for block: B:75:0x0287  */
    /* JADX WARN: Removed duplicated region for block: B:77:0x028e A[RETURN] */
    @Override // X.C0R5
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.facebook.react.bridge.NativeModule getModule(java.lang.String r8, X.C0QP r9) {
        /*
            Method dump skipped, instructions count: 844
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0DU.getModule(java.lang.String, X.0QP):com.facebook.react.bridge.NativeModule");
    }

    @Override // X.C0R5
    public final List getViewManagers(C0QP c0qp) {
        return new ArrayList(A04(c0qp, this).values());
    }
}
