package com.facebook.react.panelapp;

import X.AbstractC10410d4;
import X.AbstractC24531Cs;
import X.AnonymousClass000;
import X.C12060fs;
import X.C428323q;
import X.C428923w;
import X.EnumC428423r;
import X.EnumC428623t;
import X.InterfaceC11770fL;
import X.InterfaceC12320gf;
import X.InterfaceC15290mO;
import android.view.View;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.uimanager.ViewGroupManager;
import com.facebook.react.uimanager.annotations.ReactProp;
import java.util.LinkedList;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public final class DynamicSurfaceManager extends ViewGroupManager implements InterfaceC11770fL {
    public final InterfaceC15290mO A00;
    public final LinkedList<String> A01;
    public final InterfaceC12320gf<C428923w> A02;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public DynamicSurfaceManager(InterfaceC15290mO interfaceC15290mO, List<String> list) {
        super(null);
        C12060fs.A0T(interfaceC15290mO, list);
        this.A00 = interfaceC15290mO;
        this.A01 = new LinkedList<>(list);
        this.A02 = new C428323q(this);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final InterfaceC12320gf<C428923w> A0P() {
        return this.A02;
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final Map<String, Object> A0S() {
        Map<String, Object> mapA0S = super.A0S();
        if (mapA0S == null) {
            mapA0S = AnonymousClass000.A0y();
        }
        AbstractC24531Cs.A0I("onDisplay", "topDisplay", mapA0S);
        return mapA0S;
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void A0W(View view) {
        C428923w c428923w = (C428923w) view;
        C12060fs.A0P(c428923w, 0);
        super.A0W(c428923w);
        if (c428923w.isShown()) {
            c428923w.A00();
        }
    }

    @ReactProp(name = "boundSurfaceName")
    public void setBoundSurfaceName(C428923w c428923w, String str) {
        if (str != null && str.startsWith("dynamicsurface")) {
            throw AbstractC10410d4.A01("boundSurfaceName should not refer to a dynamic surface, got ", str);
        }
        if (c428923w != null) {
            c428923w.setBoundLayerName(str);
        }
    }

    @ReactProp(name = "enableInput")
    public void setEnableInput(C428923w c428923w, boolean z) {
        if (c428923w != null) {
            c428923w.A03 = z;
        }
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    @ReactProp(name = "shape")
    public void setShape(C428923w c428923w, ReadableMap readableMap) {
        EnumC428623t enumC428623t;
        EnumC428423r enumC428423r;
        if (readableMap != null) {
            String string = readableMap.getString("type");
            if (string != null && c428923w != null) {
                switch (string.hashCode()) {
                    case -1217487446:
                        if (string.equals("hidden")) {
                            enumC428423r = EnumC428423r.A05;
                            c428923w.A00 = enumC428423r;
                            break;
                        }
                        throw AbstractC10410d4.A01("Unsupported shape type: ", readableMap.getString("type"));
                    case -349378602:
                        if (string.equals("cylinder")) {
                            enumC428423r = EnumC428423r.A06;
                            c428923w.A00 = enumC428423r;
                            break;
                        }
                        throw AbstractC10410d4.A01("Unsupported shape type: ", readableMap.getString("type"));
                    case 3481927:
                        if (string.equals("quad")) {
                            enumC428423r = EnumC428423r.A04;
                            c428923w.A00 = enumC428423r;
                            break;
                        }
                        throw AbstractC10410d4.A01("Unsupported shape type: ", readableMap.getString("type"));
                    case 835715653:
                        if (string.equals("equirect180")) {
                            enumC428423r = EnumC428423r.A02;
                            c428923w.A00 = enumC428423r;
                            break;
                        }
                        throw AbstractC10410d4.A01("Unsupported shape type: ", readableMap.getString("type"));
                    case 835717513:
                        if (string.equals("equirect360")) {
                            enumC428423r = EnumC428423r.A03;
                            c428923w.A00 = enumC428423r;
                            break;
                        }
                        throw AbstractC10410d4.A01("Unsupported shape type: ", readableMap.getString("type"));
                    default:
                        throw AbstractC10410d4.A01("Unsupported shape type: ", readableMap.getString("type"));
                }
            }
            String string2 = readableMap.getString("stereoMode");
            if (string2 == null || c428923w == null) {
                return;
            }
            int iHashCode = string2.hashCode();
            if (iHashCode == -716098592) {
                if (string2.equals("topBottom")) {
                    enumC428623t = EnumC428623t.A04;
                    c428923w.A01 = enumC428623t;
                    return;
                }
                throw AbstractC10410d4.A01("Unsupported stereo mode: ", readableMap.getString("stereoMode"));
            }
            if (iHashCode == 3357411) {
                if (string2.equals("mono")) {
                    enumC428623t = EnumC428623t.A03;
                    c428923w.A01 = enumC428623t;
                    return;
                }
                throw AbstractC10410d4.A01("Unsupported stereo mode: ", readableMap.getString("stereoMode"));
            }
            if (iHashCode == 1729633877 && string2.equals("leftRight")) {
                enumC428623t = EnumC428623t.A02;
                c428923w.A01 = enumC428623t;
                return;
            }
            throw AbstractC10410d4.A01("Unsupported stereo mode: ", readableMap.getString("stereoMode"));
        }
    }

    @ReactProp(name = "surfaceHeight")
    public void setSurfaceHeight(C428923w c428923w, int i) {
        if (c428923w != null) {
            c428923w.setSurfaceHeight(i);
        }
    }

    @ReactProp(name = "surfaceWidth")
    public void setSurfaceWidth(C428923w c428923w, int i) {
        if (c428923w != null) {
            c428923w.setSurfaceWidth(i);
        }
    }

    @Override // com.facebook.react.uimanager.BaseViewManager
    public final /* bridge */ /* synthetic */ void setTransform(View view, ReadableArray readableArray) {
        C428923w c428923w = (C428923w) view;
        C12060fs.A0P(c428923w, 0);
        c428923w.setTransform(readableArray);
    }
}
