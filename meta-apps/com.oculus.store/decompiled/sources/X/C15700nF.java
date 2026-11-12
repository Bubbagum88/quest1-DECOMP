package X;

import android.content.Intent;
import android.util.Log;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.modules.core.DeviceEventManagerModule;
import com.facebook.react.panelapp.ShareToNativeAppsModule;

/* renamed from: X.0nF, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C15700nF implements InterfaceC15720nH {
    public final /* synthetic */ ShareToNativeAppsModule A00;

    public C15700nF(ShareToNativeAppsModule shareToNativeAppsModule) {
        this.A00 = shareToNativeAppsModule;
    }

    @Override // X.InterfaceC15720nH
    public final void ADB(int i, int i2, Intent intent) {
        if (i == 23057) {
            final ShareToNativeAppsModule shareToNativeAppsModule = this.A00;
            Runnable runnable = new Runnable() { // from class: X.0nE
                public static final String __redex_internal_original_name = "ShareToNativeAppsModule$1$$ExternalSyntheticLambda0";

                @Override // java.lang.Runnable
                public final void run() {
                    ShareToNativeAppsModule shareToNativeAppsModule2 = shareToNativeAppsModule;
                    synchronized (shareToNativeAppsModule2) {
                        shareToNativeAppsModule2.A07 = null;
                        boolean z = shareToNativeAppsModule2.A08;
                        shareToNativeAppsModule2.A08 = false;
                        ShareToNativeAppsModule.A07(shareToNativeAppsModule2);
                        try {
                            WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
                            writableNativeMapA0Q.putBoolean("targetChosen", z);
                            ((DeviceEventManagerModule.RCTDeviceEventEmitter) AbstractC16150o7.A01(shareToNativeAppsModule2).A01(DeviceEventManagerModule.RCTDeviceEventEmitter.class)).emit("onShareSheetClosed", writableNativeMapA0Q);
                        } catch (Throwable th) {
                            Log.w("ShareToNativeAppsModule", "Failed to emit onShareSheetClosed", th);
                        }
                        Promise promise = shareToNativeAppsModule2.A01;
                        shareToNativeAppsModule2.A01 = null;
                        if (promise != null) {
                            AnonymousClass001.A1S(true, promise);
                        }
                    }
                }
            };
            shareToNativeAppsModule.A07 = runnable;
            shareToNativeAppsModule.A03.postDelayed(runnable, 250L);
        }
    }

    public C15700nF() {
    }
}
