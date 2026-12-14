package com.facebook.react.modules.core;

import X.AbstractC01330Di;
import X.AbstractC11650tE;
import X.C01860Id;
import X.C0QP;
import X.InterfaceC06480fT;
import com.facebook.react.bridge.JavaScriptModule;
import com.facebook.react.bridge.queue.MessageQueueThread;
import com.facebook.react.module.annotations.ReactModule;

@ReactModule(name = "DeviceEventManager")
/* loaded from: classes.dex */
public final class DeviceEventManagerModule extends AbstractC11650tE {
    public final Runnable A00;

    public interface RCTDeviceEventEmitter extends JavaScriptModule {
        void emit(String str, Object obj);
    }

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "DeviceEventManager";
    }

    public DeviceEventManagerModule(C0QP c0qp, final InterfaceC06480fT interfaceC06480fT) {
        super(c0qp);
        this.A00 = new Runnable() { // from class: X.0fO
            public static final String __redex_internal_original_name = "DeviceEventManagerModule$1";

            @Override // java.lang.Runnable
            public final void run() {
            }
        };
    }

    @Override // X.AbstractC11650tE
    public final void invokeDefaultBackPressHandler() {
        C0QP A06 = AbstractC01330Di.A06(this);
        Runnable runnable = this.A00;
        MessageQueueThread messageQueueThread = A06.A05;
        C01860Id.A02(messageQueueThread);
        messageQueueThread.runOnQueue(runnable);
    }
}
