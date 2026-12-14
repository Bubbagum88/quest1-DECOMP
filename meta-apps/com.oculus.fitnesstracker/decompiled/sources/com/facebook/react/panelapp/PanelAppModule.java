package com.facebook.react.panelapp;

import X.AbstractC11620tB;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C0QP;
import X.C0RA;
import X.InterfaceC05770dm;
import X.RunnableC06050eL;
import com.facebook.react.module.annotations.ReactModule;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.FrameCommandChannel;

@ReactModule(name = "PanelAppModule")
/* loaded from: classes.dex */
public final class PanelAppModule extends AbstractC11620tB {
    public final InterfaceC05770dm A00;
    public final FrameCommandChannel A01;

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "PanelAppModule";
    }

    @Override // X.AbstractC11620tB
    public final void allowScreenCapture() {
        this.A01.sendCommand("allowScreenCapture");
    }

    @Override // X.AbstractC11620tB
    public final void inhibitScreenCapture() {
        this.A01.sendCommand("inhibitScreenCapture");
    }

    @Override // X.AbstractC11620tB
    public final void moveToBackground() {
        this.A01.sendCommand("moveToBackground");
    }

    @Override // X.AbstractC11620tB
    public final void quit() {
        this.A01.quit();
    }

    @Override // X.AbstractC11620tB
    public final void resizePanel(double d, double d2) {
        AnonymousClass001.A05().post(new RunnableC06050eL((C0RA) this.A00, AndroidPanelApp.MAIN_LAYER, (int) d, (int) d2));
    }

    @Override // X.AbstractC11620tB
    public final void setControlBar(String str) {
        this.A01.sendCommand(AnonymousClass000.A0P(str, AnonymousClass000.A0g("controlBarState ")));
    }

    @Override // X.AbstractC11620tB
    public final void setPanelVisible(boolean z) {
        FrameCommandChannel frameCommandChannel = this.A01;
        frameCommandChannel.sendCommand(z ? "show" : "hide");
        frameCommandChannel.sendCommand(z ? "showController" : "hideController");
    }

    @Override // X.AbstractC11620tB
    public final void throwNativeError() {
        throw new RuntimeException();
    }

    public PanelAppModule(C0QP c0qp, FrameCommandChannel frameCommandChannel, InterfaceC05770dm interfaceC05770dm) {
        super(c0qp);
        this.A01 = frameCommandChannel;
        this.A00 = interfaceC05770dm;
    }
}
