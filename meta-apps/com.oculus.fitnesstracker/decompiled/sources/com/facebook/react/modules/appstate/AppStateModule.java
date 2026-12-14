package com.facebook.react.modules.appstate;

import X.AbstractC01330Di;
import X.AbstractC11690tJ;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C06650ft;
import X.C0QP;
import X.InterfaceC06550fc;
import com.facebook.react.bridge.Callback;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.module.annotations.ReactModule;

@ReactModule(name = "AppState")
/* loaded from: classes.dex */
public final class AppStateModule extends AbstractC11690tJ implements InterfaceC06550fc {
    public String A00;

    @Override // X.AbstractC11690tJ
    public final void addListener(String str) {
    }

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "AppState";
    }

    @Override // X.InterfaceC06550fc
    public final void onHostDestroy() {
    }

    @Override // X.AbstractC11690tJ
    public final void removeListeners(double d) {
    }

    @Override // X.InterfaceC06550fc
    public final void onHostPause() {
        this.A00 = "background";
        A00();
    }

    @Override // X.InterfaceC06550fc
    public final void onHostResume() {
        this.A00 = "active";
        A00();
    }

    public AppStateModule(C0QP c0qp) {
        super(c0qp);
        c0qp.A08(this);
        c0qp.A0B.add(this);
        this.A00 = c0qp.A06 == AnonymousClass003.A0C ? "active" : "background";
    }

    private void A00() {
        WritableNativeMap A0A = AnonymousClass000.A0A();
        A0A.putString("app_state", this.A00);
        C0QP A06 = AbstractC01330Di.A06(this);
        if (A06 == null || !A06.A0C()) {
            return;
        }
        C06650ft.A00(A06).emit("appStateDidChange", A0A);
    }

    @Override // X.AbstractC11690tJ
    public final void getCurrentAppState(Callback callback, Callback callback2) {
        WritableNativeMap A0A = AnonymousClass000.A0A();
        A0A.putString("app_state", this.A00);
        AnonymousClass001.A0W(callback, A0A);
    }

    @Override // com.facebook.react.bridge.BaseJavaModule, com.facebook.react.bridge.NativeModule, com.facebook.react.turbomodule.core.interfaces.TurboModule
    public final void invalidate() {
        super.invalidate();
        C0QP reactApplicationContextIfActiveOrWarn = getReactApplicationContextIfActiveOrWarn();
        if (reactApplicationContextIfActiveOrWarn != null) {
            reactApplicationContextIfActiveOrWarn.A09(this);
        }
    }
}
