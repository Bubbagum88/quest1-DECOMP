package com.facebook.react.panelapp.textinput;

import X.AbstractC05910Op;
import X.AbstractC11350ec;
import X.AbstractC24531Cs;
import X.AbstractC25841Lg;
import X.AbstractC45422Fe;
import X.AbstractC46112Ji;
import X.AnonymousClass000;
import X.AnonymousClass003;
import X.C05310Mf;
import X.C11300eX;
import X.C12060fs;
import X.C12230gM;
import X.C12890hc;
import X.C16190oC;
import X.C2El;
import X.C37321pU;
import android.graphics.Rect;
import android.view.View;
import com.facebook.react.bridge.Dynamic;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableType;
import com.facebook.react.uimanager.annotations.ReactProp;
import com.facebook.react.views.textinput.ReactTextInputManager;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;

/* loaded from: classes.dex */
public final class ActivityAppTextInputManager extends ReactTextInputManager {
    public ActivityAppTextInputManager(AbstractC05910Op abstractC05910Op) {
        super(null);
    }

    @Override // com.facebook.react.views.textinput.ReactTextInputManager, com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final Map<String, Object> A0S() {
        Map<String, Object> mapA0S = super.A0S();
        LinkedHashMap linkedHashMap = mapA0S != null ? new LinkedHashMap(mapA0S) : AnonymousClass000.A0y();
        linkedHashMap.put("topContentPasted", C12230gM.A02("registrationName", "onContentPasted"));
        linkedHashMap.put("topCustomMenuItemSelected", C12230gM.A02("registrationName", "onCustomMenuItemSelected"));
        return linkedHashMap;
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void A0V(View view) {
        C2El c2El = (C2El) view;
        C12060fs.A0P(c2El, 0);
        C37321pU c37321pU = (C37321pU) c2El;
        c37321pU.removeTextChangedListener(c37321pU.A0B);
        c37321pU.A05 = null;
        AbstractC45422Fe.A06(c37321pU, null, null);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r5v0, types: [X.0hc] */
    /* JADX WARN: Type inference failed for: r5v1, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r5v2, types: [java.util.AbstractCollection, java.util.ArrayList] */
    /* JADX WARN: Type inference failed for: r8v1, types: [X.1pU] */
    @ReactProp(name = "coloredTextRanges")
    public final void setColoredTextRanges(C2El c2El, ReadableArray readableArray) {
        ?? A0t;
        C12060fs.A0P(c2El, 0);
        if (readableArray != null) {
            C11300eX c11300eXA02 = AbstractC11350ec.A02(0, readableArray.size());
            A0t = AnonymousClass000.A0t();
            Iterator<Integer> it = c11300eXA02.iterator();
            while (it.hasNext()) {
                ReadableMap map = readableArray.getMap(((C05310Mf) it).A00());
                if (map != null && map.hasKey("color") && !map.isNull("color")) {
                    A0t.add(new C16190oC(map.getInt("offset"), map.getInt("length"), map.getInt("color")));
                }
            }
        } else {
            A0t = C12890hc.A00;
        }
        ((C37321pU) c2El).setColoredTextRanges(A0t);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v0, types: [X.0hc] */
    /* JADX WARN: Type inference failed for: r2v1, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r2v2, types: [java.util.AbstractCollection, java.util.ArrayList] */
    /* JADX WARN: Type inference failed for: r4v1, types: [X.1pU] */
    @ReactProp(name = "customInsertionMenuItems")
    public final void setCustomInsertionMenuItems(C2El c2El, ReadableArray readableArray) {
        ?? A0t;
        C12060fs.A0P(c2El, 0);
        if (readableArray != null) {
            C11300eX c11300eXA02 = AbstractC11350ec.A02(0, readableArray.size());
            A0t = AnonymousClass000.A0t();
            Iterator<Integer> it = c11300eXA02.iterator();
            while (it.hasNext()) {
                AbstractC24531Cs.A0G(readableArray, it, A0t);
            }
        } else {
            A0t = C12890hc.A00;
        }
        ((C37321pU) c2El).setCustomInsertionMenuItems(A0t);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v0, types: [X.0hc] */
    /* JADX WARN: Type inference failed for: r2v1, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r2v2, types: [java.util.AbstractCollection, java.util.ArrayList] */
    /* JADX WARN: Type inference failed for: r4v1, types: [X.1pU] */
    @ReactProp(name = "customMenuItems")
    public final void setCustomMenuItems(C2El c2El, ReadableArray readableArray) {
        ?? A0t;
        C12060fs.A0P(c2El, 0);
        if (readableArray != null) {
            C11300eX c11300eXA02 = AbstractC11350ec.A02(0, readableArray.size());
            A0t = AnonymousClass000.A0t();
            Iterator<Integer> it = c11300eXA02.iterator();
            while (it.hasNext()) {
                AbstractC24531Cs.A0G(readableArray, it, A0t);
            }
        } else {
            A0t = C12890hc.A00;
        }
        ((C37321pU) c2El).setCustomMenuItems(A0t);
    }

    @ReactProp(defaultBoolean = true, name = "disableCompositionUnderlines")
    public final void setDisableCompositionUnderlines(C2El c2El, boolean z) {
        C12060fs.A0P(c2El, 0);
        ((C37321pU) c2El).A04 = z;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r4v0, types: [X.0hc] */
    /* JADX WARN: Type inference failed for: r4v1, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r4v2, types: [java.util.AbstractCollection, java.util.ArrayList] */
    /* JADX WARN: Type inference failed for: r6v1, types: [X.1pU] */
    @ReactProp(name = "highlightRanges")
    public final void setHighlightRanges(C2El c2El, ReadableArray readableArray) {
        ?? A0t;
        C12060fs.A0P(c2El, 0);
        if (readableArray != null) {
            C11300eX c11300eXA02 = AbstractC11350ec.A02(0, readableArray.size());
            A0t = AnonymousClass000.A0t();
            Iterator<Integer> it = c11300eXA02.iterator();
            while (it.hasNext()) {
                ReadableMap map = readableArray.getMap(((C05310Mf) it).A00());
                if (map != null) {
                    A0t.add(C12230gM.A03(Integer.valueOf(map.getInt("offset")), map.getInt("length")));
                }
            }
        } else {
            A0t = C12890hc.A00;
        }
        ((C37321pU) c2El).setHighlightRanges(A0t);
    }

    @ReactProp(name = "hitSlop")
    public final void setHitSlop(C2El c2El, Dynamic dynamic) {
        Rect rect;
        C12060fs.A0P(c2El, 0);
        C12060fs.A0P(dynamic, 1);
        C37321pU c37321pU = (C37321pU) c2El;
        int iOrdinal = dynamic.getType().ordinal();
        if (iOrdinal == 4) {
            ReadableMap readableMapAsMap = dynamic.asMap();
            if (readableMapAsMap != null) {
                rect = new Rect(readableMapAsMap.hasKey("left") ? (int) AbstractC46112Ji.A01((float) readableMapAsMap.getDouble("left")) : 0, readableMapAsMap.hasKey("top") ? (int) AbstractC46112Ji.A01((float) readableMapAsMap.getDouble("top")) : 0, readableMapAsMap.hasKey("right") ? (int) AbstractC46112Ji.A01((float) readableMapAsMap.getDouble("right")) : 0, readableMapAsMap.hasKey("bottom") ? (int) AbstractC46112Ji.A01((float) readableMapAsMap.getDouble("bottom")) : 0);
            } else {
                rect = new Rect(0, 0, 0, 0);
            }
        } else if (iOrdinal != 2) {
            AbstractC25841Lg.A06("ReactTextInputManager", AnonymousClass003.A0c("Invalid type for 'hitSlop' value ", dynamic.getType()));
            if (dynamic.getType() != ReadableType.Null) {
                return;
            } else {
                rect = null;
            }
        } else {
            int iA01 = (int) AbstractC46112Ji.A01((float) dynamic.asDouble());
            rect = new Rect(iA01, iA01, iA01, iA01);
        }
        c37321pU.A02 = rect;
    }

    @ReactProp(defaultBoolean = false, name = "isLongClickable")
    public final void setIsLongClickable(C2El c2El, boolean z) {
        C12060fs.A0P(c2El, 0);
        c2El.setLongClickable(z);
    }

    @ReactProp(name = "keyboardOffsetX")
    public final void setKeyboardOffsetX(C2El c2El, float f) {
        C12060fs.A0P(c2El, 0);
        ((C37321pU) c2El).A00 = f;
    }

    @ReactProp(name = "keyboardOffsetY")
    public final void setKeyboardOffsetY(C2El c2El, float f) {
        C12060fs.A0P(c2El, 0);
        ((C37321pU) c2El).A01 = f;
    }

    @ReactProp(name = "mask")
    public final void setMask(C2El c2El, String str) {
        C12060fs.A0P(c2El, 0);
        ((C37321pU) c2El).A03 = str;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v0, types: [X.0hc] */
    /* JADX WARN: Type inference failed for: r2v1, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r2v2, types: [java.util.AbstractCollection, java.util.ArrayList] */
    /* JADX WARN: Type inference failed for: r4v1, types: [X.1pU] */
    @ReactProp(name = "receiveContentMimeTypes")
    public final void setReceiveContentMimeTypes(C2El c2El, ReadableArray readableArray) {
        ?? A0t;
        C12060fs.A0P(c2El, 0);
        if (readableArray != null) {
            C11300eX c11300eXA02 = AbstractC11350ec.A02(0, readableArray.size());
            A0t = AnonymousClass000.A0t();
            Iterator<Integer> it = c11300eXA02.iterator();
            while (it.hasNext()) {
                AbstractC24531Cs.A0G(readableArray, it, A0t);
            }
        } else {
            A0t = C12890hc.A00;
        }
        ((C37321pU) c2El).setReceiveContentMimeTypes(A0t);
    }

    @ReactProp(customType = "Color", name = "highlightColor")
    public final void setTextHighlightColor(C2El c2El, int i) {
        C12060fs.A0P(c2El, 0);
        ((C37321pU) c2El).setTextHighlightColor(i);
    }
}
