package com.facebook.react.modules.debug;

import X.AbstractC05910Op;
import X.C12060fs;
import X.C1Gq;
import X.C22N;
import com.facebook.react.module.annotations.ReactModule;

@ReactModule(name = "DevSettings")
/* loaded from: classes.dex */
public final class DevSettingsModule extends C1Gq {
    public final C22N A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public DevSettingsModule(AbstractC05910Op abstractC05910Op, C22N c22n) {
        super(abstractC05910Op);
        C12060fs.A0P(c22n, 1);
        this.A00 = c22n;
    }

    @Override // X.C1Gq
    public final void addListener(String str) {
    }

    @Override // X.C1Gq
    public final void addMenuItem(String str) {
        C12060fs.A0P(str, 0);
    }

    @Override // X.C1Gq
    public final void onFastRefresh() {
    }

    @Override // X.C1Gq
    public final void openDebugger() {
    }

    @Override // X.C1Gq
    public final void reload() {
    }

    @Override // X.C1Gq
    public final void reloadWithReason(String str) {
    }

    @Override // X.C1Gq
    public final void removeListeners(double d) {
    }

    @Override // X.C1Gq
    public final void setHotLoadingEnabled(boolean z) {
    }

    @Override // X.C1Gq
    public final void setIsShakeToShowDevMenuEnabled(boolean z) {
    }

    @Override // X.C1Gq
    public final void setProfilingEnabled(boolean z) {
    }

    @Override // X.C1Gq
    public final void toggleElementInspector() {
    }
}
