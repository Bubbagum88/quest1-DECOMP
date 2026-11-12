package com.facebook.react.panelapp.video;

import X.AbstractC10410d4;
import X.AbstractC13750jS;
import X.AbstractC17080q6;
import X.AbstractC25841Lg;
import X.AbstractC30911e2;
import X.AbstractC32091gH;
import X.AbstractC32351gh;
import X.AnonymousClass038;
import X.AnonymousClass130;
import X.C0OH;
import X.C11970fh;
import X.C12000fl;
import X.C12060fs;
import X.C12230gM;
import X.C17850rZ;
import X.C1H7;
import X.C1VU;
import X.C31781fj;
import X.ChoreographerFrameCallbackC11990fj;
import X.EnumC12010fm;
import X.InterfaceC11770fL;
import X.InterfaceC12320gf;
import android.content.Context;
import android.view.View;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.uimanager.BaseViewManager;
import com.facebook.react.uimanager.annotations.ReactProp;
import java.util.Collections;
import java.util.LinkedHashMap;
import java.util.Map;

/* loaded from: classes.dex */
public final class ReactVideoPlayerViewManager extends BaseViewManager implements InterfaceC11770fL {
    public final InterfaceC12320gf<ChoreographerFrameCallbackC11990fj> A00;

    public ReactVideoPlayerViewManager() {
        super(null);
        this.A00 = new C12000fl(this);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final InterfaceC12320gf<ChoreographerFrameCallbackC11990fj> A0P() {
        return this.A00;
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final Map<String, Object> A0S() {
        Map<String, Object> mapA0S = super.A0S();
        if (mapA0S == null) {
            mapA0S = new LinkedHashMap<>();
        }
        C12230gM c12230gM = new C12230gM("registrationName", "onDurationChange");
        C12230gM c12230gM2 = new C12230gM("topDurationChange", Collections.singletonMap(c12230gM.first, c12230gM.second));
        C12230gM c12230gM3 = new C12230gM("registrationName", "onEnd");
        C12230gM c12230gM4 = new C12230gM("topEnd", Collections.singletonMap(c12230gM3.first, c12230gM3.second));
        C12230gM c12230gM5 = new C12230gM("registrationName", "onPause");
        C12230gM c12230gM6 = new C12230gM("topPause", Collections.singletonMap(c12230gM5.first, c12230gM5.second));
        C12230gM c12230gM7 = new C12230gM("registrationName", "onPlay");
        C12230gM c12230gM8 = new C12230gM("topPlay", Collections.singletonMap(c12230gM7.first, c12230gM7.second));
        C12230gM c12230gM9 = new C12230gM("registrationName", "onPositionChange");
        C12230gM c12230gM10 = new C12230gM("topPositionChange", Collections.singletonMap(c12230gM9.first, c12230gM9.second));
        C12230gM c12230gM11 = new C12230gM("registrationName", "onSeek");
        mapA0S.putAll(AbstractC13750jS.A01(c12230gM2, c12230gM4, c12230gM6, c12230gM8, c12230gM10, new C12230gM("topSeek", Collections.singletonMap(c12230gM11.first, c12230gM11.second))));
        return mapA0S;
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void A0V(View view) {
        ChoreographerFrameCallbackC11990fj choreographerFrameCallbackC11990fj = (ChoreographerFrameCallbackC11990fj) view;
        C12060fs.A0P(choreographerFrameCallbackC11990fj, 0);
        super.A0V(choreographerFrameCallbackC11990fj);
        AbstractC32091gH abstractC32091gH = AbstractC32351gh.A00;
        String str = choreographerFrameCallbackC11990fj.A0D;
        C12060fs.A0K(str);
        C11970fh c11970fhA00 = AbstractC17080q6.A00(str, abstractC32091gH, new C17850rZ(21));
        AnonymousClass130 anonymousClass130 = new AnonymousClass130(choreographerFrameCallbackC11990fj, null, 18);
        AbstractC30911e2.A01(C1VU.A00, C31781fj.A00, anonymousClass130, c11970fhA00);
        choreographerFrameCallbackC11990fj.A01 = EnumC12010fm.A02;
        Context context = choreographerFrameCallbackC11990fj.getContext();
        C12060fs.A0Y(context, "null cannot be cast to non-null type com.facebook.react.bridge.ReactContext");
        ((C1H7) context).A0D(choreographerFrameCallbackC11990fj);
    }

    @ReactProp(name = "autoPlay")
    public void setAutoPlay(ChoreographerFrameCallbackC11990fj choreographerFrameCallbackC11990fj, boolean z) {
        C12060fs.A0P(choreographerFrameCallbackC11990fj, 0);
        choreographerFrameCallbackC11990fj.A02 = z;
    }

    @ReactProp(name = "loop")
    public void setLoop(ChoreographerFrameCallbackC11990fj choreographerFrameCallbackC11990fj, boolean z) {
        C12060fs.A0P(choreographerFrameCallbackC11990fj, 0);
        choreographerFrameCallbackC11990fj.setLoop(z);
    }

    @ReactProp(name = "positionEventThrottle")
    public void setPositionEventThrottle(ChoreographerFrameCallbackC11990fj choreographerFrameCallbackC11990fj, double d) {
        C12060fs.A0P(choreographerFrameCallbackC11990fj, 0);
        choreographerFrameCallbackC11990fj.A00 = (long) d;
    }

    @ReactProp(name = "resizeMode")
    public void setResizeMode(ChoreographerFrameCallbackC11990fj choreographerFrameCallbackC11990fj, String str) {
        C0OH c0oh;
        C12060fs.A0P(choreographerFrameCallbackC11990fj, 0);
        if ("cover".equals(str)) {
            c0oh = C0OH.A02;
        } else if (!"stretch".equals(str)) {
            return;
        } else {
            c0oh = C0OH.A03;
        }
        choreographerFrameCallbackC11990fj.setResizeMode(c0oh);
    }

    @ReactProp(name = "source")
    public void setSource(ChoreographerFrameCallbackC11990fj choreographerFrameCallbackC11990fj, ReadableMap readableMap) {
        C12060fs.A0P(choreographerFrameCallbackC11990fj, 0);
        if (readableMap == null || !readableMap.hasKey("uri")) {
            return;
        }
        String string = readableMap.getString("uri");
        if (string == null) {
            throw new Exception("Uri is null.");
        }
        choreographerFrameCallbackC11990fj.setSource(string);
    }

    @ReactProp(name = "viewImplementation")
    public void setViewImplementation(ChoreographerFrameCallbackC11990fj choreographerFrameCallbackC11990fj, String str) {
        String name;
        String strA0O;
        AnonymousClass038 anonymousClass038;
        C12060fs.A0P(choreographerFrameCallbackC11990fj, 0);
        if (str != null) {
            if (str.equals("surfaceView")) {
                anonymousClass038 = AnonymousClass038.A02;
            } else if (str.equals("textureView")) {
                anonymousClass038 = AnonymousClass038.A03;
            } else {
                name = getName();
                strA0O = AbstractC10410d4.A0O("View implementation '", str, "' is not supported.");
            }
            choreographerFrameCallbackC11990fj.setViewImplementation(anonymousClass038);
            return;
        }
        name = getName();
        strA0O = "View implementation cannot be set to null.";
        AbstractC25841Lg.A05(name, strA0O);
    }

    @ReactProp(name = "volume")
    public void setVolume(ChoreographerFrameCallbackC11990fj choreographerFrameCallbackC11990fj, double d) {
        C12060fs.A0P(choreographerFrameCallbackC11990fj, 0);
        choreographerFrameCallbackC11990fj.setVolume(d);
    }
}
