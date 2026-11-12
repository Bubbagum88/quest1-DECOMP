package com.oculus.store;

import X.C21810zr;
import X.InterfaceC18230sO;
import com.facebook.redex.annotations.IgnoreStringLiterals;
import java.util.HashMap;
import java.util.Map;

@IgnoreStringLiterals
/* loaded from: classes.dex */
public class StoreReactPackage$$ReactModuleInfoProvider implements InterfaceC18230sO {
    @Override // X.InterfaceC18230sO
    public final Map<String, C21810zr> A99() {
        HashMap map = new HashMap();
        map.put("AutoUpdater", new C21810zr("AutoUpdater", false, false, true));
        map.put("AccountAuth", new C21810zr("AccountAuth", false, true, true));
        map.put("BiometricPromptModule", new C21810zr("BiometricPromptModule", false, false, true));
        map.put("BuildInfo", new C21810zr("BuildInfo", false, false, true));
        map.put("CometRelayChunkedPrefetcher", new C21810zr("CometRelayChunkedPrefetcher", false, false, true));
        map.put("ConnectivityStateModule", new C21810zr("ConnectivityStateModule", false, false, true));
        map.put("Dumpsys", new C21810zr("Dumpsys", false, false, true));
        map.put("EnvironmentModule", new C21810zr("EnvironmentModule", false, false, true));
        map.put("EnvironmentDownloadModule", new C21810zr("EnvironmentDownloadModule", false, false, true));
        map.put("GraphQLPrefetch", new C21810zr("GraphQLPrefetch", false, true, true));
        map.put("LocalMediaModule", new C21810zr("LocalMediaModule", false, false, true));
        map.put("OCCredentialsManagerModule", new C21810zr("OCCredentialsManagerModule", false, false, true));
        map.put("OCFBPayAuthModule", new C21810zr("OCFBPayAuthModule", false, false, true));
        map.put("OverTheAirSettingsModule", new C21810zr("OverTheAirSettingsModule", false, false, true));
        map.put("PermissionsAndroid", new C21810zr("PermissionsAndroid", false, false, true));
        map.put("Q4BModule", new C21810zr("Q4BModule", false, false, true));
        map.put("QuickPromotionModule", new C21810zr("QuickPromotionModule", false, false, true));
        map.put("RequestStream", new C21810zr("RequestStream", false, false, true));
        map.put("ShareToNativeAppsModule", new C21810zr("ShareToNativeAppsModule", false, false, true));
        map.put("HorizonUnifiedPDPIntentModule", new C21810zr("HorizonUnifiedPDPIntentModule", false, false, true));
        map.put("InputModalityModule", new C21810zr("InputModalityModule", false, false, true));
        return map;
    }
}
