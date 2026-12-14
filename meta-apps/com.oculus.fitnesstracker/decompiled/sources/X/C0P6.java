package X;

import android.app.Application;
import android.content.Context;
import com.facebook.hermes.reactexecutor.HermesExecutorFactory;
import com.facebook.react.config.ReactFeatureFlags;
import com.oculus.device.NetworkHeaders;
import com.oculus.deviceconfigclient.DeviceConfigClientBase;

/* renamed from: X.0P6, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0P6 {
    public C05980eD A00;
    public final Application A01;
    public final C0YL A02;
    public final C02140Ju A03;

    public final InterfaceC06510fX A00() {
        return new HermesExecutorFactory();
    }

    public C0P6(Context context, C0YL c0yl, C02140Ju c02140Ju) {
        this.A01 = (Application) context.getApplicationContext();
        this.A02 = c0yl;
        this.A03 = c02140Ju;
        DeviceConfigClientBase deviceConfigClientBase = (DeviceConfigClientBase) c02140Ju.A05.get();
        ReactFeatureFlags.useTurboModules = true;
        ReactFeatureFlags.enableFabricRenderer = true;
        ReactFeatureFlags.enableFabricLogs = false;
        ReactFeatureFlags.useOverflowInset = true;
        ReactFeatureFlags.enableFabricPendingEventQueue = true;
        ReactFeatureFlags.enableViewRecycling = true;
        ReactFeatureFlags.enableCppPropsIteratorSetter = true;
        ReactFeatureFlags.enableRemoveDeleteTreeInstruction = true;
        ReactFeatureFlags.enableEarlyScheduledMountItemExecution = true;
        ReactFeatureFlags.dispatchPointerEvents = deviceConfigClientBase.internalGetBoolean("oculus_rn_core:oculus_rn_dispatch_pointer_events");
        NetworkHeaders.init(this.A01, "OculusFitnessTracker");
        C0C2.A06(context);
    }
}
