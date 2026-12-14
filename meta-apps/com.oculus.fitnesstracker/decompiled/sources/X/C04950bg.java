package X;

import com.facebook.react.bridge.WritableNativeArray;
import com.facebook.react.modules.core.DeviceEventManagerModule;
import com.facebook.react.modules.network.NetworkingModule;
import okhttp3.Interceptor;
import okhttp3.Response;

/* renamed from: X.0bg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04950bg implements Interceptor {
    public final /* synthetic */ int A00;
    public final /* synthetic */ DeviceEventManagerModule.RCTDeviceEventEmitter A01;
    public final /* synthetic */ NetworkingModule A02;
    public final /* synthetic */ String A03;

    public C04950bg(DeviceEventManagerModule.RCTDeviceEventEmitter rCTDeviceEventEmitter, NetworkingModule networkingModule, String str, int i) {
        this.A02 = networkingModule;
        this.A03 = str;
        this.A01 = rCTDeviceEventEmitter;
        this.A00 = i;
    }

    @Override // okhttp3.Interceptor
    public final Response intercept(Interceptor.Chain chain) {
        Response proceed = chain.proceed(chain.request());
        C04580ar c04580ar = new C04580ar(new InterfaceC04640ax() { // from class: X.0PU
            public long A00 = System.nanoTime();

            @Override // X.InterfaceC04640ax
            public final void A61(long j, long j2, boolean z) {
                long nanoTime = System.nanoTime();
                if (z || this.A00 + 100000000 < nanoTime) {
                    C04950bg c04950bg = C04950bg.this;
                    if (c04950bg.A03.equals("text")) {
                        return;
                    }
                    DeviceEventManagerModule.RCTDeviceEventEmitter rCTDeviceEventEmitter = c04950bg.A01;
                    WritableNativeArray A09 = AnonymousClass001.A09(c04950bg.A00);
                    A09.pushInt((int) j);
                    A09.pushInt((int) j2);
                    if (rCTDeviceEventEmitter != null) {
                        rCTDeviceEventEmitter.emit("didReceiveNetworkDataProgress", A09);
                    }
                    this.A00 = nanoTime;
                }
            }
        }, proceed.body());
        Response.Builder newBuilder = proceed.newBuilder();
        newBuilder.body(c04580ar);
        return newBuilder.build();
    }
}
