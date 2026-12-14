package com.facebook.react.panelapp;

import X.AbstractC01330Di;
import X.AbstractC11780tV;
import X.C000200j;
import X.C0QP;
import X.C0QY;
import android.content.Intent;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableType;
import com.facebook.react.module.annotations.ReactModule;
import com.oculus.deviceconfigclient.ConfigStorageCache;
import com.oculus.vrshell.panels.FrameCommandChannel;
import javax.inject.Provider;

@ReactModule(name = "IntentAndroid")
/* loaded from: classes.dex */
public final class PanelIntentModule extends AbstractC11780tV {
    public final FrameCommandChannel A00;
    public final Provider A01;

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "IntentAndroid";
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x0041, code lost:
    
        if (r3.getHost().equals("dialog") == false) goto L23;
     */
    /* JADX WARN: Code restructure failed: missing block: B:17:0x0050, code lost:
    
        r3.getScheme();
        r3.getHost();
        r3.getPath();
     */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x0060, code lost:
    
        if (r1.equals(r0) != false) goto L10;
     */
    /* JADX WARN: Code restructure failed: missing block: B:22:0x004d, code lost:
    
        if (r1.equals("apk") == false) goto L9;
     */
    @Override // X.AbstractC11780tV
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void canOpenURL(java.lang.String r5, com.facebook.react.bridge.Promise r6) {
        /*
            r4 = this;
            if (r5 == 0) goto L63
            boolean r0 = r5.isEmpty()
            if (r0 != 0) goto L63
            android.net.Uri r3 = android.net.Uri.parse(r5)
            java.lang.String r1 = r3.getScheme()
            if (r1 == 0) goto L1a
            r2 = 1
            int r0 = r1.hashCode()
            switch(r0) {
                case -1004642295: goto L5a;
                case 96796: goto L47;
                case 99617003: goto L44;
                case 1976086802: goto L23;
                default: goto L1a;
            }
        L1a:
            r2 = 0
        L1b:
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r2)
            r6.resolve(r0)
            return
        L23:
            java.lang.String r0 = "systemux"
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L1a
            java.lang.String r1 = r3.getHost()
            java.lang.String r0 = "guardian"
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L1b
            java.lang.String r1 = r3.getHost()
            java.lang.String r0 = "dialog"
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L50
            goto L1b
        L44:
            java.lang.String r0 = "https"
            goto L5c
        L47:
            java.lang.String r0 = "apk"
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L50
            goto L1a
        L50:
            r3.getScheme()
            r3.getHost()
            r3.getPath()
            goto L1b
        L5a:
            java.lang.String r0 = "ovrweb"
        L5c:
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L1b
            goto L1a
        L63:
            java.lang.String r0 = "Invalid URL: "
            X.0QY r0 = X.C000200j.A00(r0, r5)
            r6.reject(r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.panelapp.PanelIntentModule.canOpenURL(java.lang.String, com.facebook.react.bridge.Promise):void");
    }

    @Override // X.AbstractC11780tV
    public final void getInitialURL(Promise promise) {
        promise.resolve(this.A01.get());
    }

    @Override // X.AbstractC11780tV
    public final void openSettings(Promise promise) {
        promise.reject(new C0QY("Unsupported operation: Linking.openSettings"));
    }

    /* JADX WARN: Code restructure failed: missing block: B:22:0x0048, code lost:
    
        if (r0 != false) goto L10;
     */
    @Override // X.AbstractC11780tV
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void openURL(java.lang.String r5, com.facebook.react.bridge.Promise r6) {
        /*
            r4 = this;
            if (r5 == 0) goto L20
            boolean r0 = r5.isEmpty()
            if (r0 != 0) goto L20
            android.net.Uri r3 = android.net.Uri.parse(r5)
            java.lang.String r2 = r3.getScheme()
            if (r2 == 0) goto L20
            r1 = 1
            int r0 = r2.hashCode()
            switch(r0) {
                case -1004642295: goto L41;
                case 96796: goto L3a;
                case 99617003: goto L32;
                case 1976086802: goto L2a;
                default: goto L1a;
            }
        L1a:
            r1 = -1
        L1b:
            java.lang.String r2 = "://"
            switch(r1) {
                case 0: goto L77;
                case 1: goto L66;
                case 2: goto L77;
                case 3: goto L4b;
                default: goto L20;
            }
        L20:
            java.lang.String r0 = "Invalid URL: "
            X.0QY r0 = X.C000200j.A00(r0, r5)
            r6.reject(r0)
            return
        L2a:
            java.lang.String r0 = "systemux"
            boolean r0 = r2.equals(r0)
            r1 = 3
            goto L48
        L32:
            java.lang.String r0 = "https"
            boolean r0 = r2.equals(r0)
            r1 = 2
            goto L48
        L3a:
            java.lang.String r0 = "apk"
            boolean r0 = r2.equals(r0)
            goto L48
        L41:
            java.lang.String r0 = "ovrweb"
            boolean r0 = r2.equals(r0)
            r1 = 0
        L48:
            if (r0 != 0) goto L1b
            goto L1a
        L4b:
            java.lang.String r1 = r3.getHost()
            java.lang.String r0 = "guardian"
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L63
            java.lang.String r1 = r3.getHost()
            java.lang.String r0 = "dialog"
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L66
        L63:
            r1 = r5
            r5 = 0
            goto L79
        L66:
            java.lang.String r1 = r3.getScheme()
            java.lang.String r0 = r3.getHost()
            java.lang.String r1 = X.C000200j.A0H(r1, r2, r0)
            java.lang.String r5 = r3.getPath()
            goto L79
        L77:
            java.lang.String r1 = "com.oculus.browser"
        L79:
            com.oculus.vrshell.panels.FrameCommandChannel r0 = r4.A00
            r0.launch(r1, r5)
            r0 = 1
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
            r6.resolve(r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.panelapp.PanelIntentModule.openURL(java.lang.String, com.facebook.react.bridge.Promise):void");
    }

    @Override // X.AbstractC11780tV
    public final void sendIntent(String str, ReadableArray readableArray, Promise promise) {
        if (str == null || str.isEmpty()) {
            promise.reject(new C0QY(C000200j.A0H("Invalid Action: ", str, ".")));
            return;
        }
        Intent intent = new Intent(str);
        if (readableArray != null) {
            for (int i = 0; i < readableArray.size(); i++) {
                ReadableMap map = readableArray.getMap(i);
                String string = map.getString("key");
                ReadableType type = map.getType(ConfigStorageCache.PARAM_VALUE_JSON_KEY);
                if (string.equals("com.oculus.iap.package")) {
                    intent.setPackage(map.getString(ConfigStorageCache.PARAM_VALUE_JSON_KEY));
                } else if (string.equals("com.oculus.iap.platform_request_id")) {
                    String string2 = map.getString(ConfigStorageCache.PARAM_VALUE_JSON_KEY);
                    if (!string2.isEmpty()) {
                        intent.putExtra("platform_request_id", Long.parseLong(string2));
                    }
                } else {
                    switch (type.ordinal()) {
                        case 1:
                            intent.putExtra(string, map.getBoolean(ConfigStorageCache.PARAM_VALUE_JSON_KEY));
                            break;
                        case 2:
                            intent.putExtra(string, map.getDouble(ConfigStorageCache.PARAM_VALUE_JSON_KEY));
                            break;
                        case 3:
                            intent.putExtra(string, map.getString(ConfigStorageCache.PARAM_VALUE_JSON_KEY));
                            break;
                        default:
                            promise.reject(new C0QY(C000200j.A0H("Extra type for ", string, " not supported.")));
                            return;
                    }
                }
            }
        }
        AbstractC01330Di.A06(this).sendBroadcast(intent);
        promise.resolve(null);
    }

    public PanelIntentModule(C0QP c0qp, Provider provider, FrameCommandChannel frameCommandChannel) {
        super(c0qp);
        this.A01 = provider;
        this.A00 = frameCommandChannel;
    }
}
