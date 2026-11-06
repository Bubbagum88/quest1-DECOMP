package com.facebook.catalyst.modules.netinfo;

import X.AbstractC05910Op;
import X.AbstractC15680n7;
import X.AbstractC16150o7;
import X.AnonymousClass001;
import X.C12060fs;
import X.C15670n6;
import X.InterfaceC25191Hl;
import android.net.ConnectivityManager;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.module.annotations.ReactModule;

@ReactModule(name = "NetInfo")
/* loaded from: classes.dex */
public final class NetInfoModule extends AbstractC15680n7 implements InterfaceC25191Hl {
    public String A00;
    public String A01;
    public String A02;
    public boolean A03;
    public final ConnectivityManager A04;
    public final C15670n6 A05;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public NetInfoModule(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
        C12060fs.A0P(abstractC05910Op, 0);
        this.A04 = (ConnectivityManager) abstractC05910Op.getBaseContext().getSystemService("connectivity");
        this.A05 = new C15670n6(this);
        this.A02 = "UNKNOWN";
        this.A01 = "unknown";
        this.A00 = "unknown";
    }

    /* JADX WARN: Can't wrap try/catch for region: R(13:0|2|(2:62|3)|(1:30)(8:9|(2:24|25)(1:(2:12|(2:14|(2:16|(3:18|(1:20)|34)(1:21))(1:22))(0))(1:23))|35|60|36|(1:45)(2:42|(1:44))|48|(2:54|(1:66)(2:58|59))(1:64))|31|35|60|36|(2:38|45)(0)|48|(1:50)|54|(2:56|66)(1:65)) */
    /* JADX WARN: Code restructure failed: missing block: B:46:0x0089, code lost:
    
        r2 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:47:0x008a, code lost:
    
        X.C0I6.A00("NetInfoModule", "Failed to access network information due to missing permission", r2);
        r7.A03 = true;
     */
    /* JADX WARN: Removed duplicated region for block: B:24:0x0034 A[Catch: SecurityException -> 0x004c, TryCatch #1 {SecurityException -> 0x004c, blocks: (B:3:0x0003, B:5:0x0007, B:7:0x000d, B:9:0x0013, B:24:0x0034, B:25:0x003a), top: B:62:0x0003 }] */
    /* JADX WARN: Removed duplicated region for block: B:45:0x0086  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A00(com.facebook.catalyst.modules.netinfo.NetInfoModule r7) {
        /*
            Method dump skipped, instructions count: 260
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.catalyst.modules.netinfo.NetInfoModule.A00(com.facebook.catalyst.modules.netinfo.NetInfoModule):void");
    }

    @Override // X.AbstractC15680n7
    public final void addListener(String str) {
    }

    @Override // X.AbstractC15680n7
    public final void getCurrentConnectivity(Promise promise) {
        C12060fs.A0P(promise, 0);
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

    @Override // X.AbstractC24531Cs, com.facebook.react.bridge.NativeModule
    public final void initialize() {
        AbstractC05910Op abstractC05910Op = super.A01;
        AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        abstractC05910Op.A0C(this);
    }

    @Override // X.AbstractC15680n7
    public final void isConnectionMetered(Promise promise) {
        C12060fs.A0P(promise, 0);
        if (this.A03) {
            promise.reject("E_MISSING_PERMISSION", "To use NetInfo on Android, add the following to your AndroidManifest.xml:\n<uses-permission android:name=\"android.permission.ACCESS_NETWORK_STATE\" />");
            return;
        }
        ConnectivityManager connectivityManager = this.A04;
        C12060fs.A0O(connectivityManager);
        AnonymousClass001.A1S(connectivityManager.isActiveNetworkMetered(), promise);
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostDestroy() {
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostPause() {
        C15670n6 c15670n6 = this.A05;
        if (c15670n6.A00) {
            AbstractC05910Op abstractC05910Op = super.A01;
            AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
            abstractC05910Op.unregisterReceiver(c15670n6);
            c15670n6.A00 = false;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:9:0x002c  */
    @Override // X.InterfaceC25191Hl
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onHostResume() {
        /*
            r4 = this;
            android.content.IntentFilter r3 = new android.content.IntentFilter
            r3.<init>()
            java.lang.String r0 = "android.net.conn.CONNECTIVITY_CHANGE"
            r3.addAction(r0)
            int r0 = android.os.Build.VERSION.SDK_INT
            r2 = 34
            if (r0 < r2) goto L2c
            X.0Op r1 = r4.A01
            java.lang.String r0 = "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one"
            X.AbstractC16150o7.A04(r1, r0)
            android.content.pm.ApplicationInfo r0 = r1.getApplicationInfo()
            int r0 = r0.targetSdkVersion
            if (r0 < r2) goto L2c
            X.0n6 r2 = r4.A05
            r0 = 2
            r1.registerReceiver(r2, r3, r0)
        L25:
            r0 = 1
            r2.A00 = r0
            A00(r4)
            return
        L2c:
            X.0Op r1 = r4.A01
            java.lang.String r0 = "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one"
            X.AbstractC16150o7.A04(r1, r0)
            X.0n6 r2 = r4.A05
            r1.registerReceiver(r2, r3)
            goto L25
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.catalyst.modules.netinfo.NetInfoModule.onHostResume():void");
    }

    @Override // X.AbstractC15680n7
    public final void removeListeners(double d) {
    }
}
