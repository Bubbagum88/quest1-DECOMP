package com.facebook.react.panelapp;

import X.AbstractC11630tC;
import X.AnonymousClass000;
import X.C000200j;
import X.C0QP;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.module.annotations.ReactModule;
import com.oculus.vrshell.panels.FrameCommandChannel;
import org.json.JSONObject;

@ReactModule(name = "ShellAppLaunchModule")
/* loaded from: classes.dex */
public final class ShellAppLaunchModule extends AbstractC11630tC {
    public final FrameCommandChannel A00;

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "ShellAppLaunchModule";
    }

    @Override // X.AbstractC11630tC
    public final void launchApp(String str, String str2) {
        this.A00.sendCommand(C000200j.A0H("launch ", str, str2 != null ? AnonymousClass000.A0P(str2, AnonymousClass000.A0g(" ")) : ""));
    }

    public ShellAppLaunchModule(C0QP c0qp, FrameCommandChannel frameCommandChannel) {
        super(c0qp);
        this.A00 = frameCommandChannel;
    }

    @Override // X.AbstractC11630tC
    public final void launchAppWithParams(ReadableMap readableMap) {
        this.A00.sendCommand(AnonymousClass000.A0P(new JSONObject(readableMap.toHashMap()).toString(), AnonymousClass000.A0g("launch ")));
    }
}
