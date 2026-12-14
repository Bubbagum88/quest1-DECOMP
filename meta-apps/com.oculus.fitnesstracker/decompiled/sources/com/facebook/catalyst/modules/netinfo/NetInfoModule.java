package com.facebook.catalyst.modules.netinfo;

import X.AbstractC01330Di;
import X.C0QP;
import X.C0U5;
import X.C17c;
import X.InterfaceC06550fc;
import android.content.IntentFilter;
import android.net.ConnectivityManager;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReactModuleWithSpec;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

@ReactModule(name = "NetInfo")
/* loaded from: classes2.dex */
public final class NetInfoModule extends AbstractC01330Di implements InterfaceC06550fc, TurboModule, ReactModuleWithSpec {
    public String A00;
    public String A01;
    public String A02;
    public boolean A03;
    public final ConnectivityManager A04;
    public final C17c A05;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public NetInfoModule(C0QP c0qp) {
        super(c0qp);
        C0U5.A04(c0qp, 1);
        Object systemService = c0qp.getSystemService("connectivity");
        C0U5.A05(systemService, "null cannot be cast to non-null type android.net.ConnectivityManager");
        this.A04 = (ConnectivityManager) systemService;
        this.A05 = new C17c(this);
        this.A02 = "UNKNOWN";
        this.A01 = ErrorReportingConstants.PREV_APP_VERSION_UNKNOWN;
        this.A00 = ErrorReportingConstants.PREV_APP_VERSION_UNKNOWN;
    }

    @ReactMethod
    public final void addListener(String str) {
    }

    @ReactMethod
    public final void getCurrentConnectivity(Promise promise) {
        C0U5.A04(promise, 0);
        if (this.A03) {
            promise.reject("E_MISSING_PERMISSION", "To use NetInfo on Android, add the following to your AndroidManifest.xml:\n<uses-permission android:name=\"android.permission.ACCESS_NETWORK_STATE\" />");
            return;
        }
        WritableNativeMap writableNativeMap = new WritableNativeMap();
        writableNativeMap.putString("network_info", this.A02);
        writableNativeMap.putString("connectionType", this.A01);
        writableNativeMap.putString("effectiveConnectionType", this.A00);
        promise.resolve(writableNativeMap);
    }

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "NetInfo";
    }

    @ReactMethod
    public final void isConnectionMetered(Promise promise) {
        C0U5.A04(promise, 0);
        if (this.A03) {
            promise.reject("E_MISSING_PERMISSION", "To use NetInfo on Android, add the following to your AndroidManifest.xml:\n<uses-permission android:name=\"android.permission.ACCESS_NETWORK_STATE\" />");
        } else {
            promise.resolve(Boolean.valueOf(this.A04.isActiveNetworkMetered()));
        }
    }

    @Override // X.InterfaceC06550fc
    public final void onHostDestroy() {
    }

    @ReactMethod
    public final void removeListeners(double d) {
    }

    /* JADX WARN: Can't wrap try/catch for region: R(14:0|1|(2:2|3)|(1:59)(4:7|(1:(2:10|(2:12|(2:14|(9:16|(1:18)|48|20|21|22|(1:46)(2:26|(1:28))|30|(2:38|(1:44)(2:42|43))(1:36))(1:49))(1:50)))(1:51))|52|53)|19|20|21|22|(1:24)|46|30|(1:32)|38|(2:40|44)(1:45)) */
    /* JADX WARN: Code restructure failed: missing block: B:47:0x0082, code lost:
    
        r6.A03 = true;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A00(com.facebook.catalyst.modules.netinfo.NetInfoModule r6) {
        /*
            java.lang.String r4 = "unknown"
            r5 = 1
            android.net.ConnectivityManager r0 = r6.A04     // Catch: java.lang.SecurityException -> L48
            android.net.NetworkInfo r2 = r0.getActiveNetworkInfo()     // Catch: java.lang.SecurityException -> L48
            if (r2 == 0) goto L45
            boolean r0 = r2.isConnected()     // Catch: java.lang.SecurityException -> L48
            if (r0 == 0) goto L45
            int r1 = r2.getType()     // Catch: java.lang.SecurityException -> L48
            if (r1 == 0) goto L32
            if (r1 == r5) goto L2f
            r0 = 4
            if (r1 == r0) goto L32
            r0 = 9
            if (r1 == r0) goto L2c
            r0 = 6
            if (r1 == r0) goto L29
            r0 = 7
            if (r1 != r0) goto L4a
            java.lang.String r1 = "bluetooth"
            goto L4c
        L29:
            java.lang.String r1 = "wimax"
            goto L4c
        L2c:
            java.lang.String r1 = "ethernet"
            goto L4c
        L2f:
            java.lang.String r1 = "wifi"
            goto L4c
        L32:
            java.lang.String r1 = "cellular"
            int r0 = r2.getSubtype()     // Catch: java.lang.SecurityException -> L48
            switch(r0) {
                case 1: goto L3c;
                case 2: goto L3c;
                case 3: goto L3f;
                case 4: goto L3c;
                case 5: goto L3f;
                case 6: goto L3f;
                case 7: goto L3c;
                case 8: goto L3f;
                case 9: goto L3f;
                case 10: goto L3f;
                case 11: goto L3c;
                case 12: goto L3f;
                case 13: goto L42;
                case 14: goto L3f;
                case 15: goto L42;
                default: goto L3b;
            }     // Catch: java.lang.SecurityException -> L48
        L3b:
            goto L4c
        L3c:
            java.lang.String r4 = "2g"
            goto L4c
        L3f:
            java.lang.String r4 = "3g"
            goto L4c
        L42:
            java.lang.String r4 = "4g"
            goto L4c
        L45:
            java.lang.String r1 = "none"
            goto L4c
        L48:
            r6.A03 = r5
        L4a:
            r3 = r4
            goto L4e
        L4c:
            r3 = r4
            r4 = r1
        L4e:
            java.lang.String r2 = "UNKNOWN"
            android.net.ConnectivityManager r0 = r6.A04     // Catch: java.lang.SecurityException -> L82
            android.net.NetworkInfo r1 = r0.getActiveNetworkInfo()     // Catch: java.lang.SecurityException -> L82
            if (r1 == 0) goto L7f
            boolean r0 = r1.isConnected()     // Catch: java.lang.SecurityException -> L82
            if (r0 == 0) goto L7f
            int r0 = r1.getType()     // Catch: java.lang.SecurityException -> L82
            boolean r0 = android.net.ConnectivityManager.isNetworkTypeValid(r0)     // Catch: java.lang.SecurityException -> L82
            if (r0 == 0) goto L84
            java.lang.String r1 = r1.getTypeName()     // Catch: java.lang.SecurityException -> L82
            X.C0U5.A01(r1)     // Catch: java.lang.SecurityException -> L82
            java.util.Locale r0 = java.util.Locale.getDefault()     // Catch: java.lang.SecurityException -> L82
            X.C0U5.A01(r0)     // Catch: java.lang.SecurityException -> L82
            java.lang.String r0 = r1.toUpperCase(r0)     // Catch: java.lang.SecurityException -> L82
            X.C0U5.A01(r0)     // Catch: java.lang.SecurityException -> L82
            r2 = r0
            goto L84
        L7f:
            java.lang.String r2 = "NONE"
            goto L84
        L82:
            r6.A03 = r5
        L84:
            java.lang.String r0 = r6.A01
            boolean r0 = r4.equalsIgnoreCase(r0)
            if (r0 == 0) goto L9c
            java.lang.String r0 = r6.A00
            boolean r0 = r3.equalsIgnoreCase(r0)
            if (r0 == 0) goto L9c
            java.lang.String r0 = r6.A02
            boolean r0 = r2.equalsIgnoreCase(r0)
            if (r0 != 0) goto Ld1
        L9c:
            r6.A01 = r4
            r6.A00 = r3
            r6.A02 = r2
            X.0QP r1 = r6.getReactApplicationContextIfActiveOrWarn()
            if (r1 == 0) goto Ld1
            java.lang.Class<com.facebook.react.modules.core.DeviceEventManagerModule$RCTDeviceEventEmitter> r0 = com.facebook.react.modules.core.DeviceEventManagerModule.RCTDeviceEventEmitter.class
            com.facebook.react.bridge.JavaScriptModule r3 = r1.A03(r0)
            com.facebook.react.modules.core.DeviceEventManagerModule$RCTDeviceEventEmitter r3 = (com.facebook.react.modules.core.DeviceEventManagerModule.RCTDeviceEventEmitter) r3
            if (r3 == 0) goto Ld1
            com.facebook.react.bridge.WritableNativeMap r2 = new com.facebook.react.bridge.WritableNativeMap
            r2.<init>()
            java.lang.String r1 = r6.A02
            java.lang.String r0 = "network_info"
            r2.putString(r0, r1)
            java.lang.String r1 = r6.A01
            java.lang.String r0 = "connectionType"
            r2.putString(r0, r1)
            java.lang.String r1 = r6.A00
            java.lang.String r0 = "effectiveConnectionType"
            r2.putString(r0, r1)
            java.lang.String r0 = "networkStatusDidChange"
            r3.emit(r0, r2)
        Ld1:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.catalyst.modules.netinfo.NetInfoModule.A00(com.facebook.catalyst.modules.netinfo.NetInfoModule):void");
    }

    @Override // X.InterfaceC06550fc
    public final void onHostPause() {
        C17c c17c = this.A05;
        if (c17c.A00) {
            getReactApplicationContext().unregisterReceiver(c17c);
            c17c.A00 = false;
        }
    }

    @Override // X.InterfaceC06550fc
    public final void onHostResume() {
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("android.net.conn.CONNECTIVITY_CHANGE");
        C0QP reactApplicationContext = getReactApplicationContext();
        C17c c17c = this.A05;
        reactApplicationContext.registerReceiver(c17c, intentFilter);
        c17c.A00 = true;
        A00(this);
    }

    @Override // com.facebook.react.bridge.BaseJavaModule, com.facebook.react.bridge.NativeModule, com.facebook.react.turbomodule.core.interfaces.TurboModule
    public final void initialize() {
        getReactApplicationContext().A08(this);
    }

    public NetInfoModule(C0QP c0qp, int i) {
        super(c0qp);
    }
}
