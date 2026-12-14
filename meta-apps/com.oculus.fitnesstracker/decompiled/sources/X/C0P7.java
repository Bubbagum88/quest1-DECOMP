package X;

import com.facebook.react.bridge.NativeModule;
import com.facebook.react.fabric.ComponentFactory;
import com.facebook.react.panelapp.ComponentRegistry;
import com.facebook.react.uimanager.UIManagerModule;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.react.deviceconfig.ReactNativeDeviceConfig;

/* renamed from: X.0P7, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0P7 {
    public final /* synthetic */ C0QP A00;
    public final /* synthetic */ C0P6 A01;

    public C0P7(C0QP c0qp, C0P6 c0p6) {
        this.A01 = c0p6;
        this.A00 = c0qp;
    }

    public final C0Q0 A00() {
        ComponentFactory componentFactory = new ComponentFactory();
        ComponentRegistry.register(componentFactory);
        C0QP c0qp = this.A00;
        NativeModule A04 = c0qp.A04(UIManagerModule.class);
        C01860Id.A02(A04);
        return new C0Q0(c0qp, componentFactory, new ReactNativeDeviceConfig((DeviceConfigClient) this.A01.A03.A05.get()), ((UIManagerModule) A04).A03);
    }
}
