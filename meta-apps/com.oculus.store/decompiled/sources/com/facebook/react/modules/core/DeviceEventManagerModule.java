package com.facebook.react.modules.core;

import X.AbstractC05910Op;
import X.AbstractC16150o7;
import X.AbstractC25021Gi;
import X.InterfaceC25061Gs;
import com.facebook.react.bridge.JavaScriptModule;
import com.facebook.react.bridge.queue.MessageQueueThread;
import com.facebook.react.module.annotations.ReactModule;

@ReactModule(name = "DeviceEventManager")
/* loaded from: classes.dex */
public final class DeviceEventManagerModule extends AbstractC25021Gi {
    public final Runnable A00;

    public interface RCTDeviceEventEmitter extends JavaScriptModule {
        void emit(String str, Object obj);
    }

    public DeviceEventManagerModule(AbstractC05910Op abstractC05910Op, final InterfaceC25061Gs interfaceC25061Gs) {
        super(abstractC05910Op);
        this.A00 = new Runnable() { // from class: X.1Gm
            public static final String __redex_internal_original_name = "DeviceEventManagerModule$invokeDefaultBackPressRunnable$1";

            @Override // java.lang.Runnable
            public final void run() {
                InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
                InterfaceC25061Gs interfaceC25061Gs2 = interfaceC25061Gs;
            }
        };
    }

    @Override // X.AbstractC25021Gi
    public final void invokeDefaultBackPressHandler() {
        AbstractC05910Op abstractC05910OpA01 = AbstractC16150o7.A01(this);
        Runnable runnable = this.A00;
        MessageQueueThread messageQueueThread = abstractC05910OpA01.A04;
        AbstractC16150o7.A03(messageQueueThread);
        messageQueueThread.runOnQueue(runnable);
    }
}
