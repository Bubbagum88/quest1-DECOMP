package com.facebook.react.modules.deviceinfo;

import X.AbstractC11550t4;
import X.C06650ft;
import X.C06700g2;
import X.C0C2;
import X.C0QP;
import X.InterfaceC06550fc;
import android.content.Context;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.module.annotations.ReactModule;

@ReactModule(name = "DeviceInfo")
/* loaded from: classes.dex */
public final class DeviceInfoModule extends AbstractC11550t4 implements InterfaceC06550fc {
    public float A00;
    public ReadableMap A01;
    public C0QP A02;

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "DeviceInfo";
    }

    @Override // X.InterfaceC06550fc
    public final void onHostDestroy() {
    }

    @Override // X.InterfaceC06550fc
    public final void onHostPause() {
    }

    public final void A00() {
        C0QP c0qp = this.A02;
        if (c0qp != null) {
            if (!c0qp.A0C()) {
                ReactSoftExceptionLogger.logSoftException("DeviceInfo", new C06700g2("No active CatalystInstance, cannot emitUpdateDimensionsEvent"));
                return;
            }
            WritableMap A04 = C0C2.A04(this.A00);
            ReadableMap readableMap = this.A01;
            if (readableMap == null) {
                this.A01 = A04.copy();
            } else {
                if (A04.equals(readableMap)) {
                    return;
                }
                this.A01 = A04.copy();
                C06650ft.A00(c0qp).emit("didUpdateDimensions", A04);
            }
        }
    }

    @Override // X.InterfaceC06550fc
    public final void onHostResume() {
        C0QP c0qp = this.A02;
        if (c0qp != null) {
            float f = c0qp.getResources().getConfiguration().fontScale;
            if (this.A00 != f) {
                this.A00 = f;
                A00();
            }
        }
    }

    public DeviceInfoModule(C0QP c0qp) {
        super(c0qp);
        if (C0C2.A00 == null) {
            C0C2.A06(c0qp);
        }
        this.A00 = c0qp.getResources().getConfiguration().fontScale;
        this.A02 = c0qp;
        c0qp.A08(this);
    }

    @Override // com.facebook.react.bridge.BaseJavaModule, com.facebook.react.bridge.NativeModule, com.facebook.react.turbomodule.core.interfaces.TurboModule
    public final void invalidate() {
        super.invalidate();
        C0QP reactApplicationContextIfActiveOrWarn = getReactApplicationContextIfActiveOrWarn();
        if (reactApplicationContextIfActiveOrWarn != null) {
            reactApplicationContextIfActiveOrWarn.A09(this);
        }
    }

    public DeviceInfoModule(Context context) {
        super(null);
        this.A02 = null;
        if (C0C2.A00 == null) {
            C0C2.A06(context);
        }
        this.A00 = context.getResources().getConfiguration().fontScale;
    }
}
