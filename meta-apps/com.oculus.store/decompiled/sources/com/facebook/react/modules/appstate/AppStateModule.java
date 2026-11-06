package com.facebook.react.modules.appstate;

import X.AbstractC05910Op;
import X.AbstractC16150o7;
import X.AbstractC24891Fo;
import X.C12060fs;
import X.EnumC24911Fr;
import X.InterfaceC24901Fq;
import X.InterfaceC25191Hl;
import com.facebook.react.bridge.Callback;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.module.annotations.ReactModule;

@ReactModule(name = "AppState")
/* loaded from: classes.dex */
public final class AppStateModule extends AbstractC24891Fo implements InterfaceC25191Hl, InterfaceC24901Fq {
    public String A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AppStateModule(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
        C12060fs.A0P(abstractC05910Op, 0);
        abstractC05910Op.A0C(this);
        abstractC05910Op.A0B.add(this);
        this.A00 = abstractC05910Op.A06 == EnumC24911Fr.A04 ? "active" : "background";
    }

    private final void A00() {
        WritableNativeMap writableNativeMap = new WritableNativeMap();
        writableNativeMap.putString("app_state", this.A00);
        AbstractC05910Op abstractC05910Op = this.A01;
        AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        if (abstractC05910Op.A0H()) {
            abstractC05910Op.A0G("appStateDidChange", writableNativeMap);
        }
    }

    @Override // X.InterfaceC24901Fq
    public final void AIL(boolean z) {
        Boolean boolValueOf = Boolean.valueOf(z);
        AbstractC05910Op abstractC05910Op = this.A01;
        AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        if (abstractC05910Op.A0H()) {
            abstractC05910Op.A0G("appStateFocusChange", boolValueOf);
        }
    }

    @Override // X.AbstractC24891Fo
    public final void addListener(String str) {
    }

    @Override // X.AbstractC24891Fo
    public final void getCurrentAppState(Callback callback, Callback callback2) {
        C12060fs.A0P(callback, 0);
        WritableNativeMap writableNativeMap = new WritableNativeMap();
        writableNativeMap.putString("app_state", this.A00);
        callback.invoke(writableNativeMap);
    }

    @Override // X.AbstractC24531Cs, com.facebook.react.bridge.NativeModule
    public final void invalidate() {
        AbstractC16150o7.A01(this).A0D(this);
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostDestroy() {
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostPause() {
        this.A00 = "background";
        A00();
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostResume() {
        this.A00 = "active";
        A00();
    }

    @Override // X.AbstractC24891Fo
    public final void removeListeners(double d) {
    }
}
