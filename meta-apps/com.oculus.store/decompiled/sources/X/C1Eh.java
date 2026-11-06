package X;

import com.facebook.catalyst.modules.netinfo.NetInfoModule;
import com.facebook.catalyst.modules.storage.AsyncStorageModule;
import com.facebook.fbreact.i18n.FbReactI18nModule;
import com.facebook.react.animated.NativeAnimatedModule;
import com.facebook.react.bridge.NativeModule;
import com.facebook.react.modules.appearance.AppearanceModule;
import com.facebook.react.modules.appstate.AppStateModule;
import com.facebook.react.modules.clipboard.ClipboardModule;
import com.facebook.react.modules.devloading.DevLoadingModule;
import com.facebook.react.modules.image.ImageLoaderModule;
import com.facebook.react.modules.network.NetworkingModule;
import com.facebook.react.modules.systeminfo.AndroidInfoModule;
import com.facebook.react.modules.toast.ToastModule;
import com.facebook.react.modules.websocket.WebSocketModule;
import com.facebook.react.panelapp.DeviceCapabilitiesModule;
import com.facebook.react.panelapp.DeviceEnvironmentModule;
import com.facebook.react.panelapp.PanelAppStatusBarModule;
import com.facebook.react.panelapp.ToasterModule;
import com.facebook.react.panelapp.UserManagerModule;
import com.facebook.react.panelapp.ViewEventModule;
import com.facebook.react.panelapp.ocherovideoplayer.OCHeroUtilsModule;
import com.facebook.react.uimanager.ViewManager;
import com.meta.react.modules.comettracing.CometTracingUtilityModule;
import com.meta.react.modules.splashscreen.SplashScreenModule;
import com.oculus.modules.exceptions.OculusExceptionsManagerModule;
import com.oculus.react.ActivityAppModule;
import com.oculus.react.ActivityIntentModule;
import com.oculus.react.ActivityPanelEnvironmentModule;
import com.oculus.react.ActivityShellAppLaunchModule;
import com.oculus.react.AudioCoreSDKModule;
import com.oculus.react.ClickDownTimeModule;
import com.oculus.react.CommonReactPackage$$ReactModuleInfoProvider;
import com.oculus.react.OCConfigurationModule;
import com.oculus.react.OCIconModule;
import com.oculus.react.accesstoken.AccessTokenModule;
import com.oculus.react.analytics.AnalyticsModule;
import com.oculus.react.androidlauncher.AndroidLauncherModule;
import com.oculus.react.deviceconfig.DeviceConfigModule;
import com.oculus.react.dictation.MRDictationModule;
import com.oculus.react.horizonossdkversion.HorizonOsSdkVersionModule;
import com.oculus.react.library.LibraryModule;
import com.oculus.react.preferencesstore.PreferencesStoreModule;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* renamed from: X.1Eh, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1Eh extends C1F8 implements C1FU {
    public static final C1Eh $redex_init_class = null;
    public final C229615e<C1WJ> A00 = AbstractC229515d.A00(AbstractC220410t.A0L);
    public final InterfaceC16980pn A01 = new C36021nD(new C17940ri(6));
    public final Map<String, C2O1<AbstractC05910Op, ViewManager<?, ?>>> A02;

    static {
        C38801sK.loadLibrary("panelappcomponents");
    }

    public C1Eh() {
        C12230gM[] c12230gMArr = new C12230gM[39];
        System.arraycopy(new C12230gM[]{new C12230gM("AndroidHorizontalScrollView", new C17850rZ(33)), new C12230gM("RCTScrollView", new C17850rZ(43)), new C12230gM("AndroidTextInput", new C16270oN(2)), new C12230gM("RCTModalHostView", new C16270oN(3)), new C12230gM("AndroidHorizontalScrollContentView", new C16270oN(4)), new C12230gM("RCTImageView", new C16270oN(5)), new C12230gM("AndroidProgressBar", new C16270oN(6)), new C12230gM("RCTText", new C16270oN(7)), new C12230gM("RCTSelectableText", new C16270oN(8)), new C12230gM("RCTView", new C17850rZ(23)), new C12230gM("AndroidSwitch", new C17850rZ(24)), new C12230gM("AndroidSwipeRefreshLayout", new C17850rZ(25)), new C12230gM("RCTSafeAreaView", new C17850rZ(26)), new C12230gM("UnimplementedNativeView", new C17850rZ(27)), new C12230gM("ARTSurfaceView", new C17850rZ(28)), new C12230gM("ARTShape", new C17850rZ(29)), new C12230gM("FcrtTrackerView", new C17850rZ(30)), new C12230gM("OCSpinnerNativeView", new C17850rZ(31)), new C12230gM("OCSteppedProgressBarNativeView", new C17850rZ(32)), new C12230gM("CircularProgressBarView", new C17850rZ(34)), new C12230gM("CutoutView", new C17850rZ(35)), new C12230gM("FrameNumberOverlayView", new C17850rZ(36)), new C12230gM("CometRouterOverlayView", new C17850rZ(37)), new C12230gM("EmbeddedReactView", new C17850rZ(38)), new C12230gM("OCHeroVideoPlayer", new C14540ks(this, 23)), new C12230gM("OCHeroMediaControls", new C17850rZ(39)), new C12230gM("OCPhoto360PanelViewer", new C17850rZ(40))}, 0, c12230gMArr, 0, 27);
        System.arraycopy(new C12230gM[]{new C12230gM("VideoPlayer", new C17850rZ(41)), new C12230gM("DynamicSurface", new C17850rZ(42)), new C12230gM("DragAndDropReceiverView", new C17850rZ(44)), new C12230gM("DragAndDropWrapperView", new C17850rZ(45)), new C12230gM("PanelAppMarkerView", new C17850rZ(46)), new C12230gM("RCTAxialGradientView", new C17850rZ(47)), new C12230gM("Blur", new C14540ks(this, 24)), new C12230gM("StereoView", new C14540ks(this, 25)), new C12230gM("StereoHeifImageView", new C17850rZ(48)), new C12230gM("PanelButtonInputView", new C17850rZ(49)), new C12230gM("PanelGradientView", new C16270oN(0)), new C12230gM("EdgeFade", new C16270oN(1))}, 0, c12230gMArr, 27, 12);
        this.A02 = AbstractC13750jS.A01(c12230gMArr);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C1F8
    public final NativeModule A01(AbstractC05910Op abstractC05910Op, String str) {
        NativeModule webSocketModule;
        C12060fs.A0P(str, 0);
        C12060fs.A0P(abstractC05910Op, 1);
        if (str.equals("ShellAppLaunchModule")) {
            webSocketModule = new ActivityShellAppLaunchModule(abstractC05910Op);
        } else if (str.equals("IntentAndroid")) {
            webSocketModule = new ActivityIntentModule(abstractC05910Op);
        } else if (str.equals("PanelEnvironmentModule")) {
            webSocketModule = new ActivityPanelEnvironmentModule(abstractC05910Op);
        } else {
            Object[] objArr = 0;
            Object[] objArr2 = 0;
            Object[] objArr3 = 0;
            Object[] objArr4 = 0;
            if (str.equals("AccessTokenModule")) {
                C1WJ c1wj = (C1WJ) this.A00.A00.get();
                C12060fs.A0P(c1wj, 0);
                C17770rQ c17770rQ = c1wj.A0E("oculus_rn_core:oculus_rn_enable_access_token_caching") ? new C17770rQ(abstractC05910Op) : null;
                ExecutorC18180sI executorC18180sI = ExecutorC18180sI.A02;
                if (executorC18180sI == null) {
                    executorC18180sI = new ExecutorC18180sI(AbstractC32351gh.A00);
                    ExecutorC18180sI.A02 = executorC18180sI;
                }
                webSocketModule = new AccessTokenModule(abstractC05910Op, c17770rQ, executorC18180sI, !((C1WJ) C24621Dd.A00(C24711Do.A00(), AbstractC220410t.A0L)).A0E("oculus_ui_foundation:use_account_auth_sdk"));
            } else if (str.equals("Analytics")) {
                webSocketModule = new AnalyticsModule(abstractC05910Op, null);
            } else if (str.equals("PlatformConstants")) {
                webSocketModule = new AndroidInfoModule(abstractC05910Op);
            } else {
                int i = 2;
                if (str.equals("AndroidLauncher")) {
                    webSocketModule = new AndroidLauncherModule(abstractC05910Op, objArr4 == true ? 1 : 0, i, objArr3 == true ? 1 : 0);
                } else if (str.equals("AppState")) {
                    webSocketModule = new AppStateModule(abstractC05910Op);
                } else if (str.equals("Appearance")) {
                    webSocketModule = new AppearanceModule(abstractC05910Op, new C1FE(abstractC05910Op));
                } else if (str.equals("AsyncSQLiteDBStorage")) {
                    webSocketModule = new AsyncStorageModule(abstractC05910Op);
                } else if (str.equals("AudioModule")) {
                    webSocketModule = new AudioCoreSDKModule(abstractC05910Op);
                } else if (str.equals("Clipboard")) {
                    webSocketModule = new ClipboardModule(abstractC05910Op);
                } else if (str.equals("ClickDownTimeModule")) {
                    webSocketModule = new ClickDownTimeModule(abstractC05910Op);
                } else if (str.equals("CometTracingUtilityModule")) {
                    webSocketModule = new CometTracingUtilityModule(abstractC05910Op, new C18580tQ(C10K.A03, 6));
                } else if (str.equals("DevLoadingView")) {
                    webSocketModule = new DevLoadingModule(abstractC05910Op);
                } else if (str.equals("DeviceCapabilitiesModule")) {
                    webSocketModule = new DeviceCapabilitiesModule(abstractC05910Op);
                } else if (str.equals("DeviceConfigModule")) {
                    webSocketModule = new DeviceConfigModule(abstractC05910Op, (C1WJ) this.A00.A00.get());
                } else if (str.equals("DeviceEnvironmentModule")) {
                    webSocketModule = new DeviceEnvironmentModule(abstractC05910Op);
                } else if (str.equals("I18n")) {
                    webSocketModule = new FbReactI18nModule(abstractC05910Op, C17650rB.A00());
                } else if (str.equals("HorizonOsSdkVersion")) {
                    webSocketModule = new HorizonOsSdkVersionModule(abstractC05910Op);
                } else if (str.equals("ImageLoader")) {
                    webSocketModule = new ImageLoaderModule(abstractC05910Op);
                } else if (str.equals("LibraryModule")) {
                    webSocketModule = new LibraryModule(abstractC05910Op, objArr2 == true ? 1 : 0, i, objArr == true ? 1 : 0);
                } else if (str.equals("SplashScreen")) {
                    webSocketModule = new SplashScreenModule(abstractC05910Op);
                } else if (str.equals("DictationModule")) {
                    webSocketModule = new MRDictationModule(abstractC05910Op);
                } else if (str.equals("NativeAnimatedModule")) {
                    webSocketModule = new NativeAnimatedModule(abstractC05910Op);
                } else if (str.equals("NetInfo")) {
                    webSocketModule = new NetInfoModule(abstractC05910Op);
                } else if (str.equals("Networking")) {
                    webSocketModule = new NetworkingModule(abstractC05910Op, null, (C1M2) C24621Dd.A00(C24711Do.A00(), AbstractC220410t.A0O), null);
                } else if (str.equals("OCConfigurationModule")) {
                    webSocketModule = new OCConfigurationModule(abstractC05910Op);
                } else {
                    if (str.equals("OCHeroUtilsModule")) {
                        return new OCHeroUtilsModule(abstractC05910Op, null, false, C12870ha.A00, false);
                    }
                    if (str.equals("OCIconModule")) {
                        webSocketModule = new OCIconModule(abstractC05910Op);
                    } else if (str.equals("ExceptionsManager")) {
                        webSocketModule = new OculusExceptionsManagerModule(abstractC05910Op);
                    } else if (str.equals("PanelAppModule")) {
                        webSocketModule = new ActivityAppModule(abstractC05910Op, new C14540ks(abstractC05910Op, 22));
                    } else if (str.equals("StatusBarManager")) {
                        webSocketModule = new PanelAppStatusBarModule(abstractC05910Op);
                    } else if (str.equals("PreferencesStoreModule")) {
                        webSocketModule = new PreferencesStoreModule(abstractC05910Op);
                    } else if (str.equals("ToastAndroid")) {
                        webSocketModule = new ToastModule(abstractC05910Op);
                    } else if (str.equals("ToasterModule")) {
                        webSocketModule = new ToasterModule(abstractC05910Op);
                    } else if (str.equals("UserManagerModule")) {
                        webSocketModule = new UserManagerModule(abstractC05910Op);
                    } else {
                        if (str.equals("ViewEventModule")) {
                            if (C1FG.A00.cxxNativeAnimatedEnabled()) {
                                return null;
                            }
                            return new ViewEventModule(abstractC05910Op);
                        }
                        if (!str.equals("WebSocketModule")) {
                            return null;
                        }
                        webSocketModule = new WebSocketModule(abstractC05910Op);
                    }
                }
            }
        }
        return webSocketModule;
    }

    @Override // X.C1F8
    public final InterfaceC18230sO A02() {
        return new CommonReactPackage$$ReactModuleInfoProvider();
    }

    @Override // X.C1F8
    public final List<C1F7> A03(final AbstractC05910Op abstractC05910Op) {
        C12060fs.A0P(abstractC05910Op, 0);
        Map<String, C2O1<AbstractC05910Op, ViewManager<?, ?>>> map = this.A02;
        ArrayList arrayListA0u = AnonymousClass000.A0u(map.size());
        Iterator itA10 = AnonymousClass002.A10(map);
        while (itA10.hasNext()) {
            final C2O1 c2o1 = (C2O1) AnonymousClass002.A0h(itA10);
            arrayListA0u.add(new C1F7(new InterfaceC17660rC() { // from class: X.1Eo
                @Override // X.InterfaceC17660rC
                public final /* bridge */ /* synthetic */ Object get() {
                    return c2o1.ABE(abstractC05910Op);
                }
            }));
        }
        return arrayListA0u;
    }

    @Override // X.C1FU
    public final ViewManager<?, ?> A3Z(AbstractC05910Op abstractC05910Op, String str) {
        C12060fs.A0P(abstractC05910Op, 0);
        C12060fs.A0P(str, 1);
        C2O1<AbstractC05910Op, ViewManager<?, ?>> c2o1 = this.A02.get(str);
        if (c2o1 != null) {
            return c2o1.ABE(abstractC05910Op);
        }
        return null;
    }

    @Override // X.C1FU
    public final Set AAV() {
        return this.A02.keySet();
    }
}
