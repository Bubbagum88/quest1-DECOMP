package X;

import com.facebook.catalyst.modules.fbinfo.BuildInfoModule;
import com.facebook.fbreact.autoupdater.rnsettings.AutoUpdaterModule;
import com.facebook.react.bridge.NativeModule;
import com.facebook.react.modules.permissions.PermissionsModule;
import com.facebook.react.panelapp.ConnectivityStateModule;
import com.facebook.react.panelapp.DumpsysModule;
import com.facebook.react.panelapp.EnvironmentDownloadModule;
import com.facebook.react.panelapp.GraphQLPrefetch;
import com.facebook.react.panelapp.HorizonUnifiedPDPIntentModule;
import com.facebook.react.panelapp.InputModalityModule;
import com.facebook.react.panelapp.LocalMediaModule;
import com.facebook.react.panelapp.OCFBPayAuthModule;
import com.facebook.react.panelapp.OverTheAirSettingsModule;
import com.facebook.react.panelapp.Q4BModule;
import com.facebook.react.panelapp.ShareToNativeAppsModule;
import com.facebook.react.panelapp.requeststream.RequestStream;
import com.meta.react.modules.cometrelaychunkedprefetcher.CometRelayChunkedPrefetcherModule;
import com.oculus.react.AccountAuthModule;
import com.oculus.react.BiometricPromptModule;
import com.oculus.react.EnvironmentCoreSDKModule;
import com.oculus.react.QuickPromotionSdkModule;
import com.oculus.store.StoreReactPackage$$ReactModuleInfoProvider;
import com.oculus.store.credentialsmanager.OCCredentialsManagerModule;

/* renamed from: X.0sB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C18140sB extends C1F8 {
    public final C1WJ A00;

    public C18140sB(C1Hd<Integer> c1Hd) {
        this.A00 = (C1WJ) C24621Dd.A00(C24711Do.A00(), AbstractC220410t.A0L);
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    @Override // X.C1F8
    public final NativeModule A01(AbstractC05910Op abstractC05910Op, String str) {
        NativeModule requestStream;
        C12060fs.A0P(str, 0);
        C12060fs.A0P(abstractC05910Op, 1);
        switch (str.hashCode()) {
            case -2092566833:
                if (str.equals("RequestStream")) {
                    requestStream = new RequestStream(abstractC05910Op);
                    break;
                }
                return null;
            case -1761499819:
                if (str.equals("AccountAuth")) {
                    C1WJ c1wj = this.A00;
                    C12060fs.A0P(c1wj, 0);
                    boolean zA0E = c1wj.A0E("oculus_ui_foundation:use_account_auth_sdk");
                    boolean zA0E2 = c1wj.A0E("oculus_store:enable_comet_prefetch");
                    if (zA0E || zA0E2) {
                        return new AccountAuthModule(abstractC05910Op, true, false);
                    }
                }
                return null;
            case -1602812625:
                if (str.equals("CometRelayChunkedPrefetcher")) {
                    requestStream = new CometRelayChunkedPrefetcherModule(abstractC05910Op);
                    break;
                }
                return null;
            case -1119054361:
                if (str.equals("EnvironmentDownloadModule")) {
                    requestStream = new EnvironmentDownloadModule(abstractC05910Op);
                    break;
                }
                return null;
            case -1062061717:
                if (str.equals("PermissionsAndroid")) {
                    requestStream = new PermissionsModule(abstractC05910Op);
                    break;
                }
                return null;
            case -1048750880:
                if (str.equals("GraphQLPrefetch")) {
                    boolean z = !(C19210uW.A00(new C19210uW(abstractC05910Op)) != null);
                    C1WJ c1wj2 = this.A00;
                    return new GraphQLPrefetch(abstractC05910Op, new C25K(c1wj2.A0E("oculus_store:enable_comet_prefetch") ? new C17940ri(12) : new C14960lk(new C17690rF(c1wj2), 0)), z, null, c1wj2.A0E("oculus_ui_foundation:use_account_auth_sdk"), true, false, c1wj2.A0E("oculus_store:enable_consumer_dsat_prefetch"));
                }
                return null;
            case -1004458584:
                if (str.equals("BiometricPromptModule")) {
                    requestStream = new BiometricPromptModule(abstractC05910Op);
                    break;
                }
                return null;
            case -697621295:
                if (str.equals("OCCredentialsManagerModule")) {
                    requestStream = new OCCredentialsManagerModule(abstractC05910Op);
                    break;
                }
                return null;
            case -620533703:
                if (str.equals("Dumpsys")) {
                    requestStream = new DumpsysModule(abstractC05910Op);
                    break;
                }
                return null;
            case -415307201:
                if (str.equals("EnvironmentModule")) {
                    requestStream = new EnvironmentCoreSDKModule(abstractC05910Op);
                    break;
                }
                return null;
            case 42356730:
                if (str.equals("AutoUpdater")) {
                    requestStream = new AutoUpdaterModule(abstractC05910Op);
                    break;
                }
                return null;
            case 247060220:
                if (str.equals("OverTheAirSettingsModule")) {
                    requestStream = new OverTheAirSettingsModule(abstractC05910Op);
                    break;
                }
                return null;
            case 488429410:
                if (str.equals("QuickPromotionModule")) {
                    requestStream = new QuickPromotionSdkModule(abstractC05910Op);
                    break;
                }
                return null;
            case 525517231:
                if (str.equals("ShareToNativeAppsModule")) {
                    requestStream = new ShareToNativeAppsModule(abstractC05910Op);
                    break;
                }
                return null;
            case 602658844:
                if (str.equals("BuildInfo")) {
                    requestStream = new BuildInfoModule(abstractC05910Op);
                    break;
                }
                return null;
            case 697586469:
                if (str.equals("LocalMediaModule")) {
                    requestStream = new LocalMediaModule(abstractC05910Op);
                    break;
                }
                return null;
            case 720853677:
                if (str.equals("HorizonUnifiedPDPIntentModule")) {
                    requestStream = new HorizonUnifiedPDPIntentModule(abstractC05910Op);
                    break;
                }
                return null;
            case 812652011:
                if (str.equals("Q4BModule")) {
                    requestStream = new Q4BModule(abstractC05910Op, null);
                    break;
                }
                return null;
            case 1342477318:
                if (str.equals("ConnectivityStateModule")) {
                    requestStream = new ConnectivityStateModule(abstractC05910Op);
                    break;
                }
                return null;
            case 1900886348:
                if (str.equals("OCFBPayAuthModule")) {
                    ExecutorC18180sI executorC18180sI = ExecutorC18180sI.A02;
                    if (executorC18180sI == null) {
                        executorC18180sI = new ExecutorC18180sI(AbstractC32351gh.A00);
                        ExecutorC18180sI.A02 = executorC18180sI;
                    }
                    requestStream = new OCFBPayAuthModule(abstractC05910Op, executorC18180sI);
                    break;
                }
                return null;
            case 2010557175:
                if (str.equals("InputModalityModule")) {
                    requestStream = new InputModalityModule(abstractC05910Op, null);
                    break;
                }
                return null;
            default:
                return null;
        }
        return requestStream;
    }

    @Override // X.C1F8
    public final InterfaceC18230sO A02() {
        return new StoreReactPackage$$ReactModuleInfoProvider();
    }

    public C18140sB() {
        this(null);
    }
}
