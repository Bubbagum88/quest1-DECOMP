package com.facebook.react.panelapp.panelbuttoninput;

import X.AbstractC10410d4;
import X.AbstractC24531Cs;
import X.AnonymousClass000;
import X.AnonymousClass003;
import X.C12060fs;
import X.C12890hc;
import X.C18D;
import X.C27M;
import X.C27O;
import X.C27Q;
import X.InterfaceC11770fL;
import X.InterfaceC12320gf;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.uimanager.ViewGroupManager;
import com.facebook.react.uimanager.annotations.ReactProp;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public final class PanelButtonInputViewManager extends ViewGroupManager implements InterfaceC11770fL {
    public final InterfaceC12320gf<C27O> A00;

    public PanelButtonInputViewManager() {
        super(null);
        this.A00 = new C27Q(this);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final InterfaceC12320gf<C27O> A0P() {
        return this.A00;
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final Map<String, Object> A0S() {
        Map<String, Object> mapA0S = super.A0S();
        if (mapA0S == null) {
            mapA0S = AnonymousClass000.A0y();
        }
        AbstractC24531Cs.A0I("onReceivedInputEvent", "topReceivedInputEvent", mapA0S);
        return mapA0S;
    }

    @ReactProp(name = "inputFilter")
    public void setInputFilter(C27O c27o, ReadableMap readableMap) {
        List arrayList;
        ReadableArray array;
        C12060fs.A0P(c27o, 0);
        LinkedHashSet linkedHashSetA0z = AnonymousClass000.A0z();
        if (readableMap == null || (array = readableMap.getArray("buttons")) == null || (arrayList = array.toArrayList()) == null) {
            arrayList = C12890hc.A00;
        }
        for (Object obj : arrayList) {
            C27M[] c27mArrValues = C27M.values();
            int length = c27mArrValues.length;
            int i = 0;
            while (true) {
                if (i >= length) {
                    C18D.A00("PanelButtonInputView", AnonymousClass003.A0c("Unrecognized panel button: ", obj));
                    break;
                }
                C27M c27m = c27mArrValues[i];
                if (C12060fs.areEqual(c27m.jsName, obj)) {
                    linkedHashSetA0z.add(c27m);
                    break;
                }
                i++;
            }
        }
        if (linkedHashSetA0z.isEmpty()) {
            linkedHashSetA0z = null;
        }
        c27o.A00 = linkedHashSetA0z;
    }

    @ReactProp(name = "preventCapture")
    public void setPreventCapture(C27O c27o, boolean z) {
        C12060fs.A0P(c27o, 0);
        c27o.A01 = z;
    }

    @ReactProp(name = "propagationMode")
    public void setPropagationMode(C27O c27o, String str) {
        boolean z = false;
        C12060fs.A0P(c27o, 0);
        if (!"bubble".equals(str)) {
            if (!"capture".equals(str)) {
                C18D.A00("PanelButtonInputView", AbstractC10410d4.A0G("Unrecognized propagation mode: ", str));
                return;
            }
            z = true;
        }
        c27o.setProcessOnCapture$arvr_libraries_react_panellib_Components_PanelButtonInput_PanelButtonInput(z);
    }
}
