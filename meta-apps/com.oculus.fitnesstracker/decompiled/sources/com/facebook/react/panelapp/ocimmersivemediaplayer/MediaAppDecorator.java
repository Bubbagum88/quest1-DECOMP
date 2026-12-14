package com.facebook.react.panelapp.ocimmersivemediaplayer;

import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C01860Id;
import X.C0G2;
import X.C0G9;
import X.C0GM;
import X.C0RA;
import X.InterfaceC01580Fh;
import X.InterfaceC05770dm;
import X.RunnableC06050eL;
import android.content.Context;
import android.os.Bundle;
import android.view.View;
import com.facebook.react.bridge.BaseJavaModule;
import com.facebook.react.module.annotations.ReactModule;
import com.oculus.video.MediaApp;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.FrameCommandChannel;
import com.oculus.vrshell.panels.InputFrame;

@ReactModule(name = "MediaAppDecorator")
/* loaded from: classes.dex */
public final class MediaAppDecorator extends BaseJavaModule implements MediaApp, C0G9 {
    public final int A00;
    public final int A01;
    public final Bundle A02;
    public final InterfaceC05770dm A03;
    public final FrameCommandChannel A05;
    public final InputFrame A06 = new InputFrame();
    public final MediaApp.Bridge A04 = new MediaApp.Bridge(null);

    @Override // com.oculus.video.MediaApp
    public final AndroidPanelLayer ensureLayer(final String str, final InterfaceC01580Fh interfaceC01580Fh, AndroidPanelLayer.Spec spec) {
        AndroidPanelLayer.Spec spec2 = spec;
        if (spec == null) {
            spec2 = new AndroidPanelLayer.Spec(str, this.A01, this.A00, AndroidPanelLayer.ResizeBehavior.NONE, AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE, AndroidPanelLayer.Shape.LandscapeCylinder, 0);
        }
        InterfaceC05770dm interfaceC05770dm = this.A03;
        interfaceC05770dm.A82(new AndroidPanelApp.ViewCreator() { // from class: X.0OW
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public final View createView(Context context) {
                return (View) interfaceC01580Fh.invoke(context);
            }

            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public final String name() {
                return str;
            }
        }, spec2, str);
        interfaceC05770dm.findLayer(str);
        AndroidPanelLayer findLayer = interfaceC05770dm.findLayer(str);
        C01860Id.A02(findLayer);
        return findLayer;
    }

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "MediaAppDecorator";
    }

    @Override // com.oculus.video.MediaApp
    public final void handleVideoStatusMessage(String str, int i, int i2, boolean z, float f, boolean z2, boolean z3, int i3, int i4, String str2) {
        if (str != null) {
            this.A04.handleVideoStatusMessage(str, i, i2, z, f, z2, z3, i3, i4, str2);
        }
    }

    public final boolean A00(String str) {
        return this.A04.handleGenericMessage(str);
    }

    @Override // X.C0G9
    public final boolean A4F(C0GM c0gm) {
        if (c0gm.A08 != AnonymousClass003.A01) {
            return false;
        }
        InputFrame inputFrame = this.A06;
        inputFrame.set(c0gm.A00, c0gm.A01, c0gm.A05, c0gm.A06, c0gm.A02, c0gm.A03);
        this.A04.onActionButton(inputFrame);
        return false;
    }

    @Override // com.oculus.video.MediaApp
    public final AndroidPanelLayer findLayer(String str) {
        return this.A03.findLayer(str);
    }

    @Override // com.oculus.video.MediaApp
    public final FrameCommandChannel getCommandChannel() {
        return this.A05;
    }

    @Override // com.oculus.video.MediaApp
    public final String getEnvironmentArg(String str) {
        return this.A02.getString(str);
    }

    @Override // com.oculus.video.MediaApp
    public final MediaApp.Bridge getMediaBridge() {
        return this.A04;
    }

    @Override // com.oculus.video.MediaApp
    public final void setLayerSize(AndroidPanelLayer androidPanelLayer, int i, int i2) {
        String str = androidPanelLayer.mSpec.name;
        AnonymousClass001.A05().post(new RunnableC06050eL((C0RA) this.A03, str, i, i2));
    }

    public MediaAppDecorator(FrameCommandChannel frameCommandChannel, InterfaceC05770dm interfaceC05770dm, C0G2 c0g2, Bundle bundle, int i, int i2) {
        this.A05 = frameCommandChannel;
        this.A03 = interfaceC05770dm;
        this.A02 = bundle;
        this.A01 = i;
        this.A00 = i2;
        c0g2.A00.add(this);
    }
}
