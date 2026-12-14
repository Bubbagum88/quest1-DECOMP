package com.facebook.react.modules.debug;

import X.AbstractC11600t9;
import X.C0Q3;
import X.C0QP;
import com.facebook.react.module.annotations.ReactModule;

@ReactModule(name = "DevSettings")
/* loaded from: classes.dex */
public final class DevSettingsModule extends AbstractC11600t9 {
    public final C0Q3 A00;

    @Override // X.AbstractC11600t9
    public final void addListener(String str) {
    }

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "DevSettings";
    }

    @Override // X.AbstractC11600t9
    public final void onFastRefresh() {
    }

    @Override // X.AbstractC11600t9
    public final void removeListeners(double d) {
    }

    @Override // X.AbstractC11600t9
    public final void setIsShakeToShowDevMenuEnabled(boolean z) {
    }

    @Override // X.AbstractC11600t9
    public final void reload() {
    }

    @Override // X.AbstractC11600t9
    public final void toggleElementInspector() {
    }

    public DevSettingsModule(C0QP c0qp, C0Q3 c0q3) {
        super(c0qp);
        this.A00 = c0q3;
    }

    @Override // X.AbstractC11600t9
    public final void addMenuItem(String str) {
    }

    @Override // X.AbstractC11600t9
    public final void reloadWithReason(String str) {
    }

    @Override // X.AbstractC11600t9
    public final void setHotLoadingEnabled(boolean z) {
    }

    @Override // X.AbstractC11600t9
    public final void setIsDebuggingRemotely(boolean z) {
    }

    @Override // X.AbstractC11600t9
    public final void setProfilingEnabled(boolean z) {
    }
}
