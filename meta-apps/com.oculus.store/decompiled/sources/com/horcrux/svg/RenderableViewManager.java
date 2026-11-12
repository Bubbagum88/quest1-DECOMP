package com.horcrux.svg;

import X.AbstractC24531Cs;
import X.AnonymousClass000;
import X.C1Jc;
import X.C1VU;
import X.C2ES;
import X.C2ET;
import X.C2NI;
import X.C2NK;
import X.C30861dw;
import X.C50582bX;
import X.C50592bZ;
import X.C50602bb;
import X.C50612bd;
import X.C50622bf;
import X.C50632bh;
import X.C50642bj;
import X.C50722bt;
import X.C50732bv;
import X.C50752c1;
import X.C50762c3;
import X.C50772c5;
import X.C50782c7;
import X.C50792c9;
import X.C50802cB;
import X.C50812cD;
import X.C50822cF;
import X.C50832cH;
import X.EnumC46422Kv;
import X.InterfaceC11770fL;
import android.view.View;
import com.facebook.react.bridge.Dynamic;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.uimanager.annotations.ReactProp;
import com.horcrux.svg.RenderableView;

/* loaded from: classes.dex */
public abstract class RenderableViewManager<T extends RenderableView> extends VirtualViewManager<T> {

    public class ClipPathViewManager extends GroupViewManagerAbstract implements InterfaceC11770fL {
        public ClipPathViewManager() {
            super(C1VU.A02);
            ((VirtualViewManager) this).A00 = new C50802cB(this);
        }

        @ReactProp(name = "clipPath")
        public /* bridge */ /* synthetic */ void setClipPath(View view, String str) {
            AnonymousClass000.A1L(view, str);
        }

        @ReactProp(name = "clipRule")
        public /* bridge */ /* synthetic */ void setClipRule(View view, int i) {
            AnonymousClass000.A1G(view, i);
        }

        @ReactProp(name = "display")
        public /* bridge */ /* synthetic */ void setDisplay(View view, String str) {
            AnonymousClass000.A1P(view, str);
        }

        @ReactProp(defaultFloat = 1.0f, name = "fillOpacity")
        public /* bridge */ /* synthetic */ void setFillOpacity(View view, float f) {
            AnonymousClass000.A1C(view, f);
        }

        @ReactProp(defaultInt = 1, name = "fillRule")
        public /* bridge */ /* synthetic */ void setFillRule(View view, int i) {
            AnonymousClass000.A1H(view, i);
        }

        @ReactProp(name = "font")
        public /* bridge */ /* synthetic */ void setFont(View view, Dynamic dynamic) {
            ((GroupView) view).setFont(dynamic);
        }

        @ReactProp(name = "fontSize")
        public /* bridge */ /* synthetic */ void setFontSize(View view, Dynamic dynamic) {
            super.setFontSize((ClipPathViewManager) view, dynamic);
        }

        @ReactProp(name = "fontWeight")
        public /* bridge */ /* synthetic */ void setFontWeight(View view, Dynamic dynamic) {
            super.setFontWeight((ClipPathViewManager) view, dynamic);
        }

        @ReactProp(name = "markerEnd")
        public /* bridge */ /* synthetic */ void setMarkerEnd(View view, String str) {
            AnonymousClass000.A1N(view, str);
        }

        @ReactProp(name = "markerMid")
        public /* bridge */ /* synthetic */ void setMarkerMid(View view, String str) {
            AnonymousClass000.A1O(view, str);
        }

        @ReactProp(name = "markerStart")
        public /* bridge */ /* synthetic */ void setMarkerStart(View view, String str) {
            AnonymousClass000.A1M(view, str);
        }

        @ReactProp(name = "mask")
        public /* bridge */ /* synthetic */ void setMask(View view, String str) {
            AnonymousClass000.A1J(view, str);
        }

        @ReactProp(name = "name")
        public /* bridge */ /* synthetic */ void setName(View view, String str) {
            AnonymousClass000.A1K(view, str);
        }

        @Override // com.facebook.react.uimanager.BaseViewManager
        @ReactProp(defaultFloat = 1.0f, name = "opacity")
        public /* bridge */ /* synthetic */ void setOpacity(View view, float f) {
            AbstractC24531Cs.A0H(view, f);
        }

        @ReactProp(name = "pointerEvents")
        public /* bridge */ /* synthetic */ void setPointerEvents(View view, String str) {
            super.setPointerEvents((ClipPathViewManager) view, str);
        }

        @ReactProp(name = "propList")
        public /* bridge */ /* synthetic */ void setPropList(View view, ReadableArray readableArray) {
            AnonymousClass000.A19(readableArray, view);
        }

        @ReactProp(name = "responsible")
        public /* bridge */ /* synthetic */ void setResponsible(View view, boolean z) {
            AnonymousClass000.A1S(z, view);
        }

        @ReactProp(name = "strokeDasharray")
        public /* bridge */ /* synthetic */ void setStrokeDasharray(View view, Dynamic dynamic) {
            AnonymousClass000.A18(dynamic, view);
        }

        @ReactProp(name = "strokeDashoffset")
        public /* bridge */ /* synthetic */ void setStrokeDashoffset(View view, float f) {
            AnonymousClass000.A1A(view, f);
        }

        @ReactProp(defaultInt = 1, name = "strokeLinecap")
        public /* bridge */ /* synthetic */ void setStrokeLinecap(View view, int i) {
            AnonymousClass000.A1I(view, i);
        }

        @ReactProp(defaultInt = 1, name = "strokeLinejoin")
        public /* bridge */ /* synthetic */ void setStrokeLinejoin(View view, int i) {
            AnonymousClass000.A1F(view, i);
        }

        @ReactProp(defaultFloat = 4.0f, name = "strokeMiterlimit")
        public /* bridge */ /* synthetic */ void setStrokeMiterlimit(View view, float f) {
            AnonymousClass000.A1B(view, f);
        }

        @ReactProp(defaultFloat = 1.0f, name = "strokeOpacity")
        public /* bridge */ /* synthetic */ void setStrokeOpacity(View view, float f) {
            AnonymousClass000.A1D(view, f);
        }

        @ReactProp(name = "strokeWidth")
        public /* bridge */ /* synthetic */ void setStrokeWidth(View view, Dynamic dynamic) {
            AnonymousClass000.A17(dynamic, view);
        }

        @ReactProp(name = "vectorEffect")
        public /* bridge */ /* synthetic */ void setVectorEffect(View view, int i) {
            AnonymousClass000.A1E(view, i);
        }
    }

    public class DefsViewManager extends VirtualViewManager implements InterfaceC11770fL {
        public DefsViewManager() {
            super(C1VU.A03);
            ((VirtualViewManager) this).A00 = new C50832cH(this);
        }

        @ReactProp(name = "clipPath")
        public /* bridge */ /* synthetic */ void setClipPath(View view, String str) {
            AnonymousClass000.A1L(view, str);
        }

        @ReactProp(name = "clipRule")
        public /* bridge */ /* synthetic */ void setClipRule(View view, int i) {
            AnonymousClass000.A1G(view, i);
        }

        @ReactProp(name = "display")
        public /* bridge */ /* synthetic */ void setDisplay(View view, String str) {
            AnonymousClass000.A1P(view, str);
        }

        @ReactProp(name = "markerEnd")
        public /* bridge */ /* synthetic */ void setMarkerEnd(View view, String str) {
            AnonymousClass000.A1N(view, str);
        }

        @ReactProp(name = "markerMid")
        public /* bridge */ /* synthetic */ void setMarkerMid(View view, String str) {
            AnonymousClass000.A1O(view, str);
        }

        @ReactProp(name = "markerStart")
        public /* bridge */ /* synthetic */ void setMarkerStart(View view, String str) {
            AnonymousClass000.A1M(view, str);
        }

        @ReactProp(name = "mask")
        public /* bridge */ /* synthetic */ void setMask(View view, String str) {
            AnonymousClass000.A1J(view, str);
        }

        @ReactProp(name = "name")
        public /* bridge */ /* synthetic */ void setName(View view, String str) {
            AnonymousClass000.A1K(view, str);
        }

        @Override // com.facebook.react.uimanager.BaseViewManager
        @ReactProp(defaultFloat = 1.0f, name = "opacity")
        public /* bridge */ /* synthetic */ void setOpacity(View view, float f) {
            AbstractC24531Cs.A0H(view, f);
        }

        @ReactProp(name = "pointerEvents")
        public /* bridge */ /* synthetic */ void setPointerEvents(View view, String str) {
            super.setPointerEvents((DefsViewManager) view, str);
        }

        @ReactProp(name = "responsible")
        public /* bridge */ /* synthetic */ void setResponsible(View view, boolean z) {
            AnonymousClass000.A1S(z, view);
        }
    }

    public class GroupViewManager extends GroupViewManagerAbstract implements InterfaceC11770fL {
        public GroupViewManager() {
            super(C1VU.A00);
            ((VirtualViewManager) this).A00 = new C50812cD(this);
        }

        @ReactProp(name = "clipPath")
        public /* bridge */ /* synthetic */ void setClipPath(View view, String str) {
            AnonymousClass000.A1L(view, str);
        }

        @ReactProp(name = "clipRule")
        public /* bridge */ /* synthetic */ void setClipRule(View view, int i) {
            AnonymousClass000.A1G(view, i);
        }

        @ReactProp(name = "display")
        public /* bridge */ /* synthetic */ void setDisplay(View view, String str) {
            AnonymousClass000.A1P(view, str);
        }

        @ReactProp(defaultFloat = 1.0f, name = "fillOpacity")
        public /* bridge */ /* synthetic */ void setFillOpacity(View view, float f) {
            AnonymousClass000.A1C(view, f);
        }

        @ReactProp(defaultInt = 1, name = "fillRule")
        public /* bridge */ /* synthetic */ void setFillRule(View view, int i) {
            AnonymousClass000.A1H(view, i);
        }

        @ReactProp(name = "font")
        public /* bridge */ /* synthetic */ void setFont(View view, Dynamic dynamic) {
            ((GroupView) view).setFont(dynamic);
        }

        @ReactProp(name = "fontSize")
        public /* bridge */ /* synthetic */ void setFontSize(View view, Dynamic dynamic) {
            super.setFontSize((GroupViewManager) view, dynamic);
        }

        @ReactProp(name = "fontWeight")
        public /* bridge */ /* synthetic */ void setFontWeight(View view, Dynamic dynamic) {
            super.setFontWeight((GroupViewManager) view, dynamic);
        }

        @ReactProp(name = "markerEnd")
        public /* bridge */ /* synthetic */ void setMarkerEnd(View view, String str) {
            AnonymousClass000.A1N(view, str);
        }

        @ReactProp(name = "markerMid")
        public /* bridge */ /* synthetic */ void setMarkerMid(View view, String str) {
            AnonymousClass000.A1O(view, str);
        }

        @ReactProp(name = "markerStart")
        public /* bridge */ /* synthetic */ void setMarkerStart(View view, String str) {
            AnonymousClass000.A1M(view, str);
        }

        @ReactProp(name = "mask")
        public /* bridge */ /* synthetic */ void setMask(View view, String str) {
            AnonymousClass000.A1J(view, str);
        }

        @ReactProp(name = "name")
        public /* bridge */ /* synthetic */ void setName(View view, String str) {
            AnonymousClass000.A1K(view, str);
        }

        @Override // com.facebook.react.uimanager.BaseViewManager
        @ReactProp(defaultFloat = 1.0f, name = "opacity")
        public /* bridge */ /* synthetic */ void setOpacity(View view, float f) {
            AbstractC24531Cs.A0H(view, f);
        }

        @ReactProp(name = "pointerEvents")
        public /* bridge */ /* synthetic */ void setPointerEvents(View view, String str) {
            super.setPointerEvents((GroupViewManager) view, str);
        }

        @ReactProp(name = "propList")
        public /* bridge */ /* synthetic */ void setPropList(View view, ReadableArray readableArray) {
            AnonymousClass000.A19(readableArray, view);
        }

        @ReactProp(name = "responsible")
        public /* bridge */ /* synthetic */ void setResponsible(View view, boolean z) {
            AnonymousClass000.A1S(z, view);
        }

        @ReactProp(name = "strokeDasharray")
        public /* bridge */ /* synthetic */ void setStrokeDasharray(View view, Dynamic dynamic) {
            AnonymousClass000.A18(dynamic, view);
        }

        @ReactProp(name = "strokeDashoffset")
        public /* bridge */ /* synthetic */ void setStrokeDashoffset(View view, float f) {
            AnonymousClass000.A1A(view, f);
        }

        @ReactProp(defaultInt = 1, name = "strokeLinecap")
        public /* bridge */ /* synthetic */ void setStrokeLinecap(View view, int i) {
            AnonymousClass000.A1I(view, i);
        }

        @ReactProp(defaultInt = 1, name = "strokeLinejoin")
        public /* bridge */ /* synthetic */ void setStrokeLinejoin(View view, int i) {
            AnonymousClass000.A1F(view, i);
        }

        @ReactProp(defaultFloat = 4.0f, name = "strokeMiterlimit")
        public /* bridge */ /* synthetic */ void setStrokeMiterlimit(View view, float f) {
            AnonymousClass000.A1B(view, f);
        }

        @ReactProp(defaultFloat = 1.0f, name = "strokeOpacity")
        public /* bridge */ /* synthetic */ void setStrokeOpacity(View view, float f) {
            AnonymousClass000.A1D(view, f);
        }

        @ReactProp(name = "strokeWidth")
        public /* bridge */ /* synthetic */ void setStrokeWidth(View view, Dynamic dynamic) {
            AnonymousClass000.A17(dynamic, view);
        }

        @ReactProp(name = "vectorEffect")
        public /* bridge */ /* synthetic */ void setVectorEffect(View view, int i) {
            AnonymousClass000.A1E(view, i);
        }
    }

    public abstract class GroupViewManagerAbstract<U extends GroupView> extends RenderableViewManager<U> {
        @ReactProp(name = "font")
        public void setFont(U u, Dynamic dynamic) {
            u.setFont(dynamic);
        }

        @ReactProp(name = "fontSize")
        public void setFontSize(U u, Dynamic dynamic) {
            C1Jc c1Jc = new C1Jc();
            int iOrdinal = dynamic.getType().ordinal();
            if (iOrdinal == 2) {
                c1Jc.A00("fontSize", dynamic.asDouble());
            } else if (iOrdinal != 3) {
                return;
            } else {
                c1Jc.putString("fontSize", dynamic.asString());
            }
            u.setFont(c1Jc);
        }

        @ReactProp(name = "fontWeight")
        public void setFontWeight(U u, Dynamic dynamic) {
            C1Jc c1Jc = new C1Jc();
            int iOrdinal = dynamic.getType().ordinal();
            if (iOrdinal == 2) {
                c1Jc.A00("fontWeight", dynamic.asDouble());
            } else if (iOrdinal != 3) {
                return;
            } else {
                c1Jc.putString("fontWeight", dynamic.asString());
            }
            u.setFont(c1Jc);
        }
    }

    public class TextViewManager extends TextViewManagerAbstract implements InterfaceC11770fL {
        public TextViewManager() {
            super(C1VU.A0C);
            ((VirtualViewManager) this).A00 = new C50772c5(this);
        }

        @ReactProp(name = "baselineShift")
        public /* bridge */ /* synthetic */ void setBaselineShift(View view, Dynamic dynamic) {
            ((TextView) view).setBaselineShift(dynamic);
        }

        @ReactProp(name = "clipPath")
        public /* bridge */ /* synthetic */ void setClipPath(View view, String str) {
            AnonymousClass000.A1L(view, str);
        }

        @ReactProp(name = "clipRule")
        public /* bridge */ /* synthetic */ void setClipRule(View view, int i) {
            AnonymousClass000.A1G(view, i);
        }

        @ReactProp(name = "display")
        public /* bridge */ /* synthetic */ void setDisplay(View view, String str) {
            AnonymousClass000.A1P(view, str);
        }

        @ReactProp(name = "dx")
        public /* bridge */ /* synthetic */ void setDx(View view, Dynamic dynamic) {
            ((TextView) view).setDeltaX(dynamic);
        }

        @ReactProp(name = "dy")
        public /* bridge */ /* synthetic */ void setDy(View view, Dynamic dynamic) {
            ((TextView) view).setDeltaY(dynamic);
        }

        @ReactProp(defaultFloat = 1.0f, name = "fillOpacity")
        public /* bridge */ /* synthetic */ void setFillOpacity(View view, float f) {
            AnonymousClass000.A1C(view, f);
        }

        @ReactProp(defaultInt = 1, name = "fillRule")
        public /* bridge */ /* synthetic */ void setFillRule(View view, int i) {
            AnonymousClass000.A1H(view, i);
        }

        @ReactProp(name = "font")
        public /* bridge */ /* synthetic */ void setFont(View view, Dynamic dynamic) {
            ((GroupView) view).setFont(dynamic);
        }

        @ReactProp(name = "fontSize")
        public /* bridge */ /* synthetic */ void setFontSize(View view, Dynamic dynamic) {
            super.setFontSize((TextViewManager) view, dynamic);
        }

        @ReactProp(name = "fontWeight")
        public /* bridge */ /* synthetic */ void setFontWeight(View view, Dynamic dynamic) {
            super.setFontWeight((TextViewManager) view, dynamic);
        }

        @ReactProp(name = "inlineSize")
        public /* bridge */ /* synthetic */ void setInlineSize(View view, Dynamic dynamic) {
            ((TextView) view).setInlineSize(dynamic);
        }

        @ReactProp(name = "lengthAdjust")
        public /* bridge */ /* synthetic */ void setLengthAdjust(View view, String str) {
            ((TextView) view).setLengthAdjust(str);
        }

        @ReactProp(name = "markerEnd")
        public /* bridge */ /* synthetic */ void setMarkerEnd(View view, String str) {
            AnonymousClass000.A1N(view, str);
        }

        @ReactProp(name = "markerMid")
        public /* bridge */ /* synthetic */ void setMarkerMid(View view, String str) {
            AnonymousClass000.A1O(view, str);
        }

        @ReactProp(name = "markerStart")
        public /* bridge */ /* synthetic */ void setMarkerStart(View view, String str) {
            AnonymousClass000.A1M(view, str);
        }

        @ReactProp(name = "mask")
        public /* bridge */ /* synthetic */ void setMask(View view, String str) {
            AnonymousClass000.A1J(view, str);
        }

        @ReactProp(name = "name")
        public /* bridge */ /* synthetic */ void setName(View view, String str) {
            AnonymousClass000.A1K(view, str);
        }

        @Override // com.facebook.react.uimanager.BaseViewManager
        @ReactProp(defaultFloat = 1.0f, name = "opacity")
        public /* bridge */ /* synthetic */ void setOpacity(View view, float f) {
            AbstractC24531Cs.A0H(view, f);
        }

        @ReactProp(name = "pointerEvents")
        public /* bridge */ /* synthetic */ void setPointerEvents(View view, String str) {
            super.setPointerEvents((TextViewManager) view, str);
        }

        @ReactProp(name = "propList")
        public /* bridge */ /* synthetic */ void setPropList(View view, ReadableArray readableArray) {
            AnonymousClass000.A19(readableArray, view);
        }

        @ReactProp(name = "responsible")
        public /* bridge */ /* synthetic */ void setResponsible(View view, boolean z) {
            AnonymousClass000.A1S(z, view);
        }

        @ReactProp(name = "rotate")
        public /* bridge */ /* synthetic */ void setRotate(View view, Dynamic dynamic) {
            ((TextView) view).setRotate(dynamic);
        }

        @ReactProp(name = "strokeDasharray")
        public /* bridge */ /* synthetic */ void setStrokeDasharray(View view, Dynamic dynamic) {
            AnonymousClass000.A18(dynamic, view);
        }

        @ReactProp(name = "strokeDashoffset")
        public /* bridge */ /* synthetic */ void setStrokeDashoffset(View view, float f) {
            AnonymousClass000.A1A(view, f);
        }

        @ReactProp(defaultInt = 1, name = "strokeLinecap")
        public /* bridge */ /* synthetic */ void setStrokeLinecap(View view, int i) {
            AnonymousClass000.A1I(view, i);
        }

        @ReactProp(defaultInt = 1, name = "strokeLinejoin")
        public /* bridge */ /* synthetic */ void setStrokeLinejoin(View view, int i) {
            AnonymousClass000.A1F(view, i);
        }

        @ReactProp(defaultFloat = 4.0f, name = "strokeMiterlimit")
        public /* bridge */ /* synthetic */ void setStrokeMiterlimit(View view, float f) {
            AnonymousClass000.A1B(view, f);
        }

        @ReactProp(defaultFloat = 1.0f, name = "strokeOpacity")
        public /* bridge */ /* synthetic */ void setStrokeOpacity(View view, float f) {
            AnonymousClass000.A1D(view, f);
        }

        @ReactProp(name = "strokeWidth")
        public /* bridge */ /* synthetic */ void setStrokeWidth(View view, Dynamic dynamic) {
            AnonymousClass000.A17(dynamic, view);
        }

        @ReactProp(name = "textLength")
        public /* bridge */ /* synthetic */ void setTextLength(View view, Dynamic dynamic) {
            ((TextView) view).setTextLength(dynamic);
        }

        @ReactProp(name = "vectorEffect")
        public /* bridge */ /* synthetic */ void setVectorEffect(View view, int i) {
            AnonymousClass000.A1E(view, i);
        }

        @ReactProp(name = "verticalAlign")
        public /* bridge */ /* synthetic */ void setVerticalAlign(View view, Dynamic dynamic) {
            ((TextView) view).setVerticalAlign(dynamic);
        }

        @ReactProp(name = "x")
        public /* bridge */ /* synthetic */ void setX(View view, Dynamic dynamic) {
            ((TextView) view).setPositionX(dynamic);
        }

        @ReactProp(name = "y")
        public /* bridge */ /* synthetic */ void setY(View view, Dynamic dynamic) {
            ((TextView) view).setPositionY(dynamic);
        }
    }

    @ReactProp(name = "fill")
    public void setFill(T t, Dynamic dynamic) throws NumberFormatException {
        t.setFill(dynamic);
    }

    @ReactProp(defaultFloat = 1.0f, name = "fillOpacity")
    public void setFillOpacity(T t, float f) {
        t.setFillOpacity(f);
    }

    @ReactProp(defaultInt = 1, name = "fillRule")
    public void setFillRule(T t, int i) {
        t.setFillRule(i);
    }

    @ReactProp(name = "propList")
    public void setPropList(T t, ReadableArray readableArray) {
        t.setPropList(readableArray);
    }

    @ReactProp(name = "stroke")
    public void setStroke(T t, Dynamic dynamic) throws NumberFormatException {
        t.setStroke(dynamic);
    }

    @ReactProp(name = "strokeDasharray")
    public void setStrokeDasharray(T t, Dynamic dynamic) {
        t.setStrokeDasharray(dynamic);
    }

    @ReactProp(name = "strokeDashoffset")
    public void setStrokeDashoffset(T t, float f) {
        t.setStrokeDashoffset(f);
    }

    @ReactProp(defaultInt = 1, name = "strokeLinecap")
    public void setStrokeLinecap(T t, int i) {
        t.setStrokeLinecap(i);
    }

    @ReactProp(defaultInt = 1, name = "strokeLinejoin")
    public void setStrokeLinejoin(T t, int i) {
        t.setStrokeLinejoin(i);
    }

    @ReactProp(defaultFloat = 4.0f, name = "strokeMiterlimit")
    public void setStrokeMiterlimit(T t, float f) {
        t.setStrokeMiterlimit(f);
    }

    @ReactProp(defaultFloat = 1.0f, name = "strokeOpacity")
    public void setStrokeOpacity(T t, float f) {
        t.setStrokeOpacity(f);
    }

    @ReactProp(name = "strokeWidth")
    public void setStrokeWidth(T t, Dynamic dynamic) {
        t.setStrokeWidth(dynamic);
    }

    @ReactProp(name = "vectorEffect")
    public void setVectorEffect(T t, int i) {
        t.setVectorEffect(i);
    }

    public class CircleViewManager extends RenderableViewManager implements InterfaceC11770fL {
        public CircleViewManager() {
            super(C1VU.A0Y);
            ((VirtualViewManager) this).A00 = new C50732bv(this);
        }

        @ReactProp(name = "clipPath")
        public /* bridge */ /* synthetic */ void setClipPath(View view, String str) {
            AnonymousClass000.A1L(view, str);
        }

        @ReactProp(name = "clipRule")
        public /* bridge */ /* synthetic */ void setClipRule(View view, int i) {
            AnonymousClass000.A1G(view, i);
        }

        @ReactProp(name = "cx")
        public /* bridge */ /* synthetic */ void setCx(View view, Dynamic dynamic) {
            ((CircleView) view).setCx(dynamic);
        }

        @ReactProp(name = "cy")
        public /* bridge */ /* synthetic */ void setCy(View view, Dynamic dynamic) {
            ((CircleView) view).setCy(dynamic);
        }

        @ReactProp(name = "display")
        public /* bridge */ /* synthetic */ void setDisplay(View view, String str) {
            AnonymousClass000.A1P(view, str);
        }

        @ReactProp(defaultFloat = 1.0f, name = "fillOpacity")
        public /* bridge */ /* synthetic */ void setFillOpacity(View view, float f) {
            AnonymousClass000.A1C(view, f);
        }

        @ReactProp(defaultInt = 1, name = "fillRule")
        public /* bridge */ /* synthetic */ void setFillRule(View view, int i) {
            AnonymousClass000.A1H(view, i);
        }

        @ReactProp(name = "markerEnd")
        public /* bridge */ /* synthetic */ void setMarkerEnd(View view, String str) {
            AnonymousClass000.A1N(view, str);
        }

        @ReactProp(name = "markerMid")
        public /* bridge */ /* synthetic */ void setMarkerMid(View view, String str) {
            AnonymousClass000.A1O(view, str);
        }

        @ReactProp(name = "markerStart")
        public /* bridge */ /* synthetic */ void setMarkerStart(View view, String str) {
            AnonymousClass000.A1M(view, str);
        }

        @ReactProp(name = "mask")
        public /* bridge */ /* synthetic */ void setMask(View view, String str) {
            AnonymousClass000.A1J(view, str);
        }

        @ReactProp(name = "name")
        public /* bridge */ /* synthetic */ void setName(View view, String str) {
            AnonymousClass000.A1K(view, str);
        }

        @Override // com.facebook.react.uimanager.BaseViewManager
        @ReactProp(defaultFloat = 1.0f, name = "opacity")
        public /* bridge */ /* synthetic */ void setOpacity(View view, float f) {
            AbstractC24531Cs.A0H(view, f);
        }

        @ReactProp(name = "pointerEvents")
        public /* bridge */ /* synthetic */ void setPointerEvents(View view, String str) {
            super.setPointerEvents((CircleViewManager) view, str);
        }

        @ReactProp(name = "propList")
        public /* bridge */ /* synthetic */ void setPropList(View view, ReadableArray readableArray) {
            AnonymousClass000.A19(readableArray, view);
        }

        @ReactProp(name = "r")
        public /* bridge */ /* synthetic */ void setR(View view, Dynamic dynamic) {
            ((CircleView) view).setR(dynamic);
        }

        @ReactProp(name = "responsible")
        public /* bridge */ /* synthetic */ void setResponsible(View view, boolean z) {
            AnonymousClass000.A1S(z, view);
        }

        @ReactProp(name = "strokeDasharray")
        public /* bridge */ /* synthetic */ void setStrokeDasharray(View view, Dynamic dynamic) {
            AnonymousClass000.A18(dynamic, view);
        }

        @ReactProp(name = "strokeDashoffset")
        public /* bridge */ /* synthetic */ void setStrokeDashoffset(View view, float f) {
            AnonymousClass000.A1A(view, f);
        }

        @ReactProp(defaultInt = 1, name = "strokeLinecap")
        public /* bridge */ /* synthetic */ void setStrokeLinecap(View view, int i) {
            AnonymousClass000.A1I(view, i);
        }

        @ReactProp(defaultInt = 1, name = "strokeLinejoin")
        public /* bridge */ /* synthetic */ void setStrokeLinejoin(View view, int i) {
            AnonymousClass000.A1F(view, i);
        }

        @ReactProp(defaultFloat = 4.0f, name = "strokeMiterlimit")
        public /* bridge */ /* synthetic */ void setStrokeMiterlimit(View view, float f) {
            AnonymousClass000.A1B(view, f);
        }

        @ReactProp(defaultFloat = 1.0f, name = "strokeOpacity")
        public /* bridge */ /* synthetic */ void setStrokeOpacity(View view, float f) {
            AnonymousClass000.A1D(view, f);
        }

        @ReactProp(name = "strokeWidth")
        public /* bridge */ /* synthetic */ void setStrokeWidth(View view, Dynamic dynamic) {
            AnonymousClass000.A17(dynamic, view);
        }

        @ReactProp(name = "vectorEffect")
        public /* bridge */ /* synthetic */ void setVectorEffect(View view, int i) {
            AnonymousClass000.A1E(view, i);
        }

        @ReactProp(name = "cx")
        public void setCx(CircleView circleView, Dynamic dynamic) {
            circleView.setCx(dynamic);
        }

        @ReactProp(name = "cy")
        public void setCy(CircleView circleView, Dynamic dynamic) {
            circleView.setCy(dynamic);
        }

        @ReactProp(name = "r")
        public void setR(CircleView circleView, Dynamic dynamic) {
            circleView.setR(dynamic);
        }
    }

    public class EllipseViewManager extends RenderableViewManager implements InterfaceC11770fL {
        public EllipseViewManager() {
            super(C1VU.A0Z);
            ((VirtualViewManager) this).A00 = new C50642bj(this);
        }

        @ReactProp(name = "clipPath")
        public /* bridge */ /* synthetic */ void setClipPath(View view, String str) {
            AnonymousClass000.A1L(view, str);
        }

        @ReactProp(name = "clipRule")
        public /* bridge */ /* synthetic */ void setClipRule(View view, int i) {
            AnonymousClass000.A1G(view, i);
        }

        @ReactProp(name = "cx")
        public /* bridge */ /* synthetic */ void setCx(View view, Dynamic dynamic) {
            ((EllipseView) view).setCx(dynamic);
        }

        @ReactProp(name = "cy")
        public /* bridge */ /* synthetic */ void setCy(View view, Dynamic dynamic) {
            ((EllipseView) view).setCy(dynamic);
        }

        @ReactProp(name = "display")
        public /* bridge */ /* synthetic */ void setDisplay(View view, String str) {
            AnonymousClass000.A1P(view, str);
        }

        @ReactProp(defaultFloat = 1.0f, name = "fillOpacity")
        public /* bridge */ /* synthetic */ void setFillOpacity(View view, float f) {
            AnonymousClass000.A1C(view, f);
        }

        @ReactProp(defaultInt = 1, name = "fillRule")
        public /* bridge */ /* synthetic */ void setFillRule(View view, int i) {
            AnonymousClass000.A1H(view, i);
        }

        @ReactProp(name = "markerEnd")
        public /* bridge */ /* synthetic */ void setMarkerEnd(View view, String str) {
            AnonymousClass000.A1N(view, str);
        }

        @ReactProp(name = "markerMid")
        public /* bridge */ /* synthetic */ void setMarkerMid(View view, String str) {
            AnonymousClass000.A1O(view, str);
        }

        @ReactProp(name = "markerStart")
        public /* bridge */ /* synthetic */ void setMarkerStart(View view, String str) {
            AnonymousClass000.A1M(view, str);
        }

        @ReactProp(name = "mask")
        public /* bridge */ /* synthetic */ void setMask(View view, String str) {
            AnonymousClass000.A1J(view, str);
        }

        @ReactProp(name = "name")
        public /* bridge */ /* synthetic */ void setName(View view, String str) {
            AnonymousClass000.A1K(view, str);
        }

        @Override // com.facebook.react.uimanager.BaseViewManager
        @ReactProp(defaultFloat = 1.0f, name = "opacity")
        public /* bridge */ /* synthetic */ void setOpacity(View view, float f) {
            AbstractC24531Cs.A0H(view, f);
        }

        @ReactProp(name = "pointerEvents")
        public /* bridge */ /* synthetic */ void setPointerEvents(View view, String str) {
            super.setPointerEvents((EllipseViewManager) view, str);
        }

        @ReactProp(name = "propList")
        public /* bridge */ /* synthetic */ void setPropList(View view, ReadableArray readableArray) {
            AnonymousClass000.A19(readableArray, view);
        }

        @ReactProp(name = "responsible")
        public /* bridge */ /* synthetic */ void setResponsible(View view, boolean z) {
            AnonymousClass000.A1S(z, view);
        }

        @ReactProp(name = "rx")
        public /* bridge */ /* synthetic */ void setRx(View view, Dynamic dynamic) {
            ((EllipseView) view).setRx(dynamic);
        }

        @ReactProp(name = "ry")
        public /* bridge */ /* synthetic */ void setRy(View view, Dynamic dynamic) {
            ((EllipseView) view).setRy(dynamic);
        }

        @ReactProp(name = "strokeDasharray")
        public /* bridge */ /* synthetic */ void setStrokeDasharray(View view, Dynamic dynamic) {
            AnonymousClass000.A18(dynamic, view);
        }

        @ReactProp(name = "strokeDashoffset")
        public /* bridge */ /* synthetic */ void setStrokeDashoffset(View view, float f) {
            AnonymousClass000.A1A(view, f);
        }

        @ReactProp(defaultInt = 1, name = "strokeLinecap")
        public /* bridge */ /* synthetic */ void setStrokeLinecap(View view, int i) {
            AnonymousClass000.A1I(view, i);
        }

        @ReactProp(defaultInt = 1, name = "strokeLinejoin")
        public /* bridge */ /* synthetic */ void setStrokeLinejoin(View view, int i) {
            AnonymousClass000.A1F(view, i);
        }

        @ReactProp(defaultFloat = 4.0f, name = "strokeMiterlimit")
        public /* bridge */ /* synthetic */ void setStrokeMiterlimit(View view, float f) {
            AnonymousClass000.A1B(view, f);
        }

        @ReactProp(defaultFloat = 1.0f, name = "strokeOpacity")
        public /* bridge */ /* synthetic */ void setStrokeOpacity(View view, float f) {
            AnonymousClass000.A1D(view, f);
        }

        @ReactProp(name = "strokeWidth")
        public /* bridge */ /* synthetic */ void setStrokeWidth(View view, Dynamic dynamic) {
            AnonymousClass000.A17(dynamic, view);
        }

        @ReactProp(name = "vectorEffect")
        public /* bridge */ /* synthetic */ void setVectorEffect(View view, int i) {
            AnonymousClass000.A1E(view, i);
        }

        @ReactProp(name = "cx")
        public void setCx(EllipseView ellipseView, Dynamic dynamic) {
            ellipseView.setCx(dynamic);
        }

        @ReactProp(name = "cy")
        public void setCy(EllipseView ellipseView, Dynamic dynamic) {
            ellipseView.setCy(dynamic);
        }

        @ReactProp(name = "rx")
        public void setRx(EllipseView ellipseView, Dynamic dynamic) {
            ellipseView.setRx(dynamic);
        }

        @ReactProp(name = "ry")
        public void setRy(EllipseView ellipseView, Dynamic dynamic) {
            ellipseView.setRy(dynamic);
        }
    }

    public class ForeignObjectManager extends GroupViewManagerAbstract implements InterfaceC11770fL {
        public ForeignObjectManager() {
            super(C1VU.A0B);
            ((VirtualViewManager) this).A00 = new C50792c9(this);
        }

        @ReactProp(name = "clipPath")
        public /* bridge */ /* synthetic */ void setClipPath(View view, String str) {
            AnonymousClass000.A1L(view, str);
        }

        @ReactProp(name = "clipRule")
        public /* bridge */ /* synthetic */ void setClipRule(View view, int i) {
            AnonymousClass000.A1G(view, i);
        }

        @ReactProp(name = "display")
        public /* bridge */ /* synthetic */ void setDisplay(View view, String str) {
            AnonymousClass000.A1P(view, str);
        }

        @ReactProp(defaultFloat = 1.0f, name = "fillOpacity")
        public /* bridge */ /* synthetic */ void setFillOpacity(View view, float f) {
            AnonymousClass000.A1C(view, f);
        }

        @ReactProp(defaultInt = 1, name = "fillRule")
        public /* bridge */ /* synthetic */ void setFillRule(View view, int i) {
            AnonymousClass000.A1H(view, i);
        }

        @ReactProp(name = "font")
        public /* bridge */ /* synthetic */ void setFont(View view, Dynamic dynamic) {
            ((GroupView) view).setFont(dynamic);
        }

        @ReactProp(name = "fontSize")
        public /* bridge */ /* synthetic */ void setFontSize(View view, Dynamic dynamic) {
            super.setFontSize((ForeignObjectManager) view, dynamic);
        }

        @ReactProp(name = "fontWeight")
        public /* bridge */ /* synthetic */ void setFontWeight(View view, Dynamic dynamic) {
            super.setFontWeight((ForeignObjectManager) view, dynamic);
        }

        @ReactProp(name = "height")
        public /* bridge */ /* synthetic */ void setHeight(View view, Dynamic dynamic) {
            ((ForeignObjectView) view).setHeight(dynamic);
        }

        @ReactProp(name = "markerEnd")
        public /* bridge */ /* synthetic */ void setMarkerEnd(View view, String str) {
            AnonymousClass000.A1N(view, str);
        }

        @ReactProp(name = "markerMid")
        public /* bridge */ /* synthetic */ void setMarkerMid(View view, String str) {
            AnonymousClass000.A1O(view, str);
        }

        @ReactProp(name = "markerStart")
        public /* bridge */ /* synthetic */ void setMarkerStart(View view, String str) {
            AnonymousClass000.A1M(view, str);
        }

        @ReactProp(name = "mask")
        public /* bridge */ /* synthetic */ void setMask(View view, String str) {
            AnonymousClass000.A1J(view, str);
        }

        @ReactProp(name = "name")
        public /* bridge */ /* synthetic */ void setName(View view, String str) {
            AnonymousClass000.A1K(view, str);
        }

        @Override // com.facebook.react.uimanager.BaseViewManager
        @ReactProp(defaultFloat = 1.0f, name = "opacity")
        public /* bridge */ /* synthetic */ void setOpacity(View view, float f) {
            AbstractC24531Cs.A0H(view, f);
        }

        @ReactProp(name = "pointerEvents")
        public /* bridge */ /* synthetic */ void setPointerEvents(View view, String str) {
            super.setPointerEvents((ForeignObjectManager) view, str);
        }

        @ReactProp(name = "propList")
        public /* bridge */ /* synthetic */ void setPropList(View view, ReadableArray readableArray) {
            AnonymousClass000.A19(readableArray, view);
        }

        @ReactProp(name = "responsible")
        public /* bridge */ /* synthetic */ void setResponsible(View view, boolean z) {
            AnonymousClass000.A1S(z, view);
        }

        @ReactProp(name = "strokeDasharray")
        public /* bridge */ /* synthetic */ void setStrokeDasharray(View view, Dynamic dynamic) {
            AnonymousClass000.A18(dynamic, view);
        }

        @ReactProp(name = "strokeDashoffset")
        public /* bridge */ /* synthetic */ void setStrokeDashoffset(View view, float f) {
            AnonymousClass000.A1A(view, f);
        }

        @ReactProp(defaultInt = 1, name = "strokeLinecap")
        public /* bridge */ /* synthetic */ void setStrokeLinecap(View view, int i) {
            AnonymousClass000.A1I(view, i);
        }

        @ReactProp(defaultInt = 1, name = "strokeLinejoin")
        public /* bridge */ /* synthetic */ void setStrokeLinejoin(View view, int i) {
            AnonymousClass000.A1F(view, i);
        }

        @ReactProp(defaultFloat = 4.0f, name = "strokeMiterlimit")
        public /* bridge */ /* synthetic */ void setStrokeMiterlimit(View view, float f) {
            AnonymousClass000.A1B(view, f);
        }

        @ReactProp(defaultFloat = 1.0f, name = "strokeOpacity")
        public /* bridge */ /* synthetic */ void setStrokeOpacity(View view, float f) {
            AnonymousClass000.A1D(view, f);
        }

        @ReactProp(name = "strokeWidth")
        public /* bridge */ /* synthetic */ void setStrokeWidth(View view, Dynamic dynamic) {
            AnonymousClass000.A17(dynamic, view);
        }

        @ReactProp(name = "vectorEffect")
        public /* bridge */ /* synthetic */ void setVectorEffect(View view, int i) {
            AnonymousClass000.A1E(view, i);
        }

        @ReactProp(name = "width")
        public /* bridge */ /* synthetic */ void setWidth(View view, Dynamic dynamic) {
            ((ForeignObjectView) view).setWidth(dynamic);
        }

        @ReactProp(name = "x")
        public /* bridge */ /* synthetic */ void setX(View view, Dynamic dynamic) {
            ((ForeignObjectView) view).setX(dynamic);
        }

        @ReactProp(name = "y")
        public /* bridge */ /* synthetic */ void setY(View view, Dynamic dynamic) {
            ((ForeignObjectView) view).setY(dynamic);
        }

        @ReactProp(name = "height")
        public void setHeight(ForeignObjectView foreignObjectView, Dynamic dynamic) {
            foreignObjectView.setHeight(dynamic);
        }

        @ReactProp(name = "width")
        public void setWidth(ForeignObjectView foreignObjectView, Dynamic dynamic) {
            foreignObjectView.setWidth(dynamic);
        }

        @ReactProp(name = "x")
        public void setX(ForeignObjectView foreignObjectView, Dynamic dynamic) {
            foreignObjectView.setX(dynamic);
        }

        @ReactProp(name = "y")
        public void setY(ForeignObjectView foreignObjectView, Dynamic dynamic) {
            foreignObjectView.setY(dynamic);
        }
    }

    public class ImageViewManager extends RenderableViewManager implements InterfaceC11770fL {
        public ImageViewManager() {
            super(C1VU.A0X);
            ((VirtualViewManager) this).A00 = new C50592bZ(this);
        }

        @ReactProp(name = "align")
        public /* bridge */ /* synthetic */ void setAlign(View view, String str) {
            ((ImageView) view).setAlign(str);
        }

        @ReactProp(name = "clipPath")
        public /* bridge */ /* synthetic */ void setClipPath(View view, String str) {
            AnonymousClass000.A1L(view, str);
        }

        @ReactProp(name = "clipRule")
        public /* bridge */ /* synthetic */ void setClipRule(View view, int i) {
            AnonymousClass000.A1G(view, i);
        }

        @ReactProp(name = "display")
        public /* bridge */ /* synthetic */ void setDisplay(View view, String str) {
            AnonymousClass000.A1P(view, str);
        }

        @ReactProp(defaultFloat = 1.0f, name = "fillOpacity")
        public /* bridge */ /* synthetic */ void setFillOpacity(View view, float f) {
            AnonymousClass000.A1C(view, f);
        }

        @ReactProp(defaultInt = 1, name = "fillRule")
        public /* bridge */ /* synthetic */ void setFillRule(View view, int i) {
            AnonymousClass000.A1H(view, i);
        }

        @ReactProp(name = "height")
        public /* bridge */ /* synthetic */ void setHeight(View view, Dynamic dynamic) {
            ((ImageView) view).setHeight(dynamic);
        }

        @ReactProp(name = "markerEnd")
        public /* bridge */ /* synthetic */ void setMarkerEnd(View view, String str) {
            AnonymousClass000.A1N(view, str);
        }

        @ReactProp(name = "markerMid")
        public /* bridge */ /* synthetic */ void setMarkerMid(View view, String str) {
            AnonymousClass000.A1O(view, str);
        }

        @ReactProp(name = "markerStart")
        public /* bridge */ /* synthetic */ void setMarkerStart(View view, String str) {
            AnonymousClass000.A1M(view, str);
        }

        @ReactProp(name = "mask")
        public /* bridge */ /* synthetic */ void setMask(View view, String str) {
            AnonymousClass000.A1J(view, str);
        }

        @ReactProp(name = "meetOrSlice")
        public /* bridge */ /* synthetic */ void setMeetOrSlice(View view, int i) {
            ((ImageView) view).setMeetOrSlice(i);
        }

        @ReactProp(name = "name")
        public /* bridge */ /* synthetic */ void setName(View view, String str) {
            AnonymousClass000.A1K(view, str);
        }

        @Override // com.facebook.react.uimanager.BaseViewManager
        @ReactProp(defaultFloat = 1.0f, name = "opacity")
        public /* bridge */ /* synthetic */ void setOpacity(View view, float f) {
            AbstractC24531Cs.A0H(view, f);
        }

        @ReactProp(name = "pointerEvents")
        public /* bridge */ /* synthetic */ void setPointerEvents(View view, String str) {
            super.setPointerEvents((ImageViewManager) view, str);
        }

        @ReactProp(name = "propList")
        public /* bridge */ /* synthetic */ void setPropList(View view, ReadableArray readableArray) {
            AnonymousClass000.A19(readableArray, view);
        }

        @ReactProp(name = "responsible")
        public /* bridge */ /* synthetic */ void setResponsible(View view, boolean z) {
            AnonymousClass000.A1S(z, view);
        }

        @ReactProp(customType = "ImageSource", name = "src")
        public /* bridge */ /* synthetic */ void setSrc(View view, ReadableMap readableMap) {
            ((ImageView) view).setSrc(readableMap);
        }

        @ReactProp(name = "strokeDasharray")
        public /* bridge */ /* synthetic */ void setStrokeDasharray(View view, Dynamic dynamic) {
            AnonymousClass000.A18(dynamic, view);
        }

        @ReactProp(name = "strokeDashoffset")
        public /* bridge */ /* synthetic */ void setStrokeDashoffset(View view, float f) {
            AnonymousClass000.A1A(view, f);
        }

        @ReactProp(defaultInt = 1, name = "strokeLinecap")
        public /* bridge */ /* synthetic */ void setStrokeLinecap(View view, int i) {
            AnonymousClass000.A1I(view, i);
        }

        @ReactProp(defaultInt = 1, name = "strokeLinejoin")
        public /* bridge */ /* synthetic */ void setStrokeLinejoin(View view, int i) {
            AnonymousClass000.A1F(view, i);
        }

        @ReactProp(defaultFloat = 4.0f, name = "strokeMiterlimit")
        public /* bridge */ /* synthetic */ void setStrokeMiterlimit(View view, float f) {
            AnonymousClass000.A1B(view, f);
        }

        @ReactProp(defaultFloat = 1.0f, name = "strokeOpacity")
        public /* bridge */ /* synthetic */ void setStrokeOpacity(View view, float f) {
            AnonymousClass000.A1D(view, f);
        }

        @ReactProp(name = "strokeWidth")
        public /* bridge */ /* synthetic */ void setStrokeWidth(View view, Dynamic dynamic) {
            AnonymousClass000.A17(dynamic, view);
        }

        @ReactProp(name = "vectorEffect")
        public /* bridge */ /* synthetic */ void setVectorEffect(View view, int i) {
            AnonymousClass000.A1E(view, i);
        }

        @ReactProp(name = "width")
        public /* bridge */ /* synthetic */ void setWidth(View view, Dynamic dynamic) {
            ((ImageView) view).setWidth(dynamic);
        }

        @ReactProp(name = "x")
        public /* bridge */ /* synthetic */ void setX(View view, Dynamic dynamic) {
            ((ImageView) view).setX(dynamic);
        }

        @ReactProp(name = "y")
        public /* bridge */ /* synthetic */ void setY(View view, Dynamic dynamic) {
            ((ImageView) view).setY(dynamic);
        }

        @ReactProp(name = "align")
        public void setAlign(ImageView imageView, String str) {
            imageView.setAlign(str);
        }

        @ReactProp(name = "height")
        public void setHeight(ImageView imageView, Dynamic dynamic) {
            imageView.setHeight(dynamic);
        }

        @ReactProp(name = "meetOrSlice")
        public void setMeetOrSlice(ImageView imageView, int i) {
            imageView.setMeetOrSlice(i);
        }

        @ReactProp(customType = "ImageSource", name = "src")
        public void setSrc(ImageView imageView, ReadableMap readableMap) {
            imageView.setSrc(readableMap);
        }

        @ReactProp(name = "width")
        public void setWidth(ImageView imageView, Dynamic dynamic) {
            imageView.setWidth(dynamic);
        }

        @ReactProp(name = "x")
        public void setX(ImageView imageView, Dynamic dynamic) {
            imageView.setX(dynamic);
        }

        @ReactProp(name = "y")
        public void setY(ImageView imageView, Dynamic dynamic) {
            imageView.setY(dynamic);
        }
    }

    public class LineViewManager extends RenderableViewManager implements InterfaceC11770fL {
        public LineViewManager() {
            super(C1VU.A0a);
            ((VirtualViewManager) this).A00 = new C50622bf(this);
        }

        @ReactProp(name = "clipPath")
        public /* bridge */ /* synthetic */ void setClipPath(View view, String str) {
            AnonymousClass000.A1L(view, str);
        }

        @ReactProp(name = "clipRule")
        public /* bridge */ /* synthetic */ void setClipRule(View view, int i) {
            AnonymousClass000.A1G(view, i);
        }

        @ReactProp(name = "display")
        public /* bridge */ /* synthetic */ void setDisplay(View view, String str) {
            AnonymousClass000.A1P(view, str);
        }

        @ReactProp(defaultFloat = 1.0f, name = "fillOpacity")
        public /* bridge */ /* synthetic */ void setFillOpacity(View view, float f) {
            AnonymousClass000.A1C(view, f);
        }

        @ReactProp(defaultInt = 1, name = "fillRule")
        public /* bridge */ /* synthetic */ void setFillRule(View view, int i) {
            AnonymousClass000.A1H(view, i);
        }

        @ReactProp(name = "markerEnd")
        public /* bridge */ /* synthetic */ void setMarkerEnd(View view, String str) {
            AnonymousClass000.A1N(view, str);
        }

        @ReactProp(name = "markerMid")
        public /* bridge */ /* synthetic */ void setMarkerMid(View view, String str) {
            AnonymousClass000.A1O(view, str);
        }

        @ReactProp(name = "markerStart")
        public /* bridge */ /* synthetic */ void setMarkerStart(View view, String str) {
            AnonymousClass000.A1M(view, str);
        }

        @ReactProp(name = "mask")
        public /* bridge */ /* synthetic */ void setMask(View view, String str) {
            AnonymousClass000.A1J(view, str);
        }

        @ReactProp(name = "name")
        public /* bridge */ /* synthetic */ void setName(View view, String str) {
            AnonymousClass000.A1K(view, str);
        }

        @Override // com.facebook.react.uimanager.BaseViewManager
        @ReactProp(defaultFloat = 1.0f, name = "opacity")
        public /* bridge */ /* synthetic */ void setOpacity(View view, float f) {
            AbstractC24531Cs.A0H(view, f);
        }

        @ReactProp(name = "pointerEvents")
        public /* bridge */ /* synthetic */ void setPointerEvents(View view, String str) {
            super.setPointerEvents((LineViewManager) view, str);
        }

        @ReactProp(name = "propList")
        public /* bridge */ /* synthetic */ void setPropList(View view, ReadableArray readableArray) {
            AnonymousClass000.A19(readableArray, view);
        }

        @ReactProp(name = "responsible")
        public /* bridge */ /* synthetic */ void setResponsible(View view, boolean z) {
            AnonymousClass000.A1S(z, view);
        }

        @ReactProp(name = "strokeDasharray")
        public /* bridge */ /* synthetic */ void setStrokeDasharray(View view, Dynamic dynamic) {
            AnonymousClass000.A18(dynamic, view);
        }

        @ReactProp(name = "strokeDashoffset")
        public /* bridge */ /* synthetic */ void setStrokeDashoffset(View view, float f) {
            AnonymousClass000.A1A(view, f);
        }

        @ReactProp(defaultInt = 1, name = "strokeLinecap")
        public /* bridge */ /* synthetic */ void setStrokeLinecap(View view, int i) {
            AnonymousClass000.A1I(view, i);
        }

        @ReactProp(defaultInt = 1, name = "strokeLinejoin")
        public /* bridge */ /* synthetic */ void setStrokeLinejoin(View view, int i) {
            AnonymousClass000.A1F(view, i);
        }

        @ReactProp(defaultFloat = 4.0f, name = "strokeMiterlimit")
        public /* bridge */ /* synthetic */ void setStrokeMiterlimit(View view, float f) {
            AnonymousClass000.A1B(view, f);
        }

        @ReactProp(defaultFloat = 1.0f, name = "strokeOpacity")
        public /* bridge */ /* synthetic */ void setStrokeOpacity(View view, float f) {
            AnonymousClass000.A1D(view, f);
        }

        @ReactProp(name = "strokeWidth")
        public /* bridge */ /* synthetic */ void setStrokeWidth(View view, Dynamic dynamic) {
            AnonymousClass000.A17(dynamic, view);
        }

        @ReactProp(name = "vectorEffect")
        public /* bridge */ /* synthetic */ void setVectorEffect(View view, int i) {
            AnonymousClass000.A1E(view, i);
        }

        @ReactProp(name = "x1")
        public /* bridge */ /* synthetic */ void setX1(View view, Dynamic dynamic) {
            ((LineView) view).setX1(dynamic);
        }

        @ReactProp(name = "x2")
        public /* bridge */ /* synthetic */ void setX2(View view, Dynamic dynamic) {
            ((LineView) view).setX2(dynamic);
        }

        @ReactProp(name = "y1")
        public /* bridge */ /* synthetic */ void setY1(View view, Dynamic dynamic) {
            ((LineView) view).setY1(dynamic);
        }

        @ReactProp(name = "y2")
        public /* bridge */ /* synthetic */ void setY2(View view, Dynamic dynamic) {
            ((LineView) view).setY2(dynamic);
        }

        @ReactProp(name = "x1")
        public void setX1(LineView lineView, Dynamic dynamic) {
            lineView.setX1(dynamic);
        }

        @ReactProp(name = "x2")
        public void setX2(LineView lineView, Dynamic dynamic) {
            lineView.setX2(dynamic);
        }

        @ReactProp(name = "y1")
        public void setY1(LineView lineView, Dynamic dynamic) {
            lineView.setY1(dynamic);
        }

        @ReactProp(name = "y2")
        public void setY2(LineView lineView, Dynamic dynamic) {
            lineView.setY2(dynamic);
        }
    }

    public class LinearGradientManager extends VirtualViewManager implements InterfaceC11770fL {
        public LinearGradientManager() {
            super(C1VU.A06);
            ((VirtualViewManager) this).A00 = new C2NK(this);
        }

        @ReactProp(name = "clipPath")
        public /* bridge */ /* synthetic */ void setClipPath(View view, String str) {
            AnonymousClass000.A1L(view, str);
        }

        @ReactProp(name = "clipRule")
        public /* bridge */ /* synthetic */ void setClipRule(View view, int i) {
            AnonymousClass000.A1G(view, i);
        }

        @ReactProp(name = "display")
        public /* bridge */ /* synthetic */ void setDisplay(View view, String str) {
            AnonymousClass000.A1P(view, str);
        }

        @ReactProp(name = "gradient")
        public /* bridge */ /* synthetic */ void setGradient(View view, ReadableArray readableArray) {
            C2ES c2es = (C2ES) view;
            c2es.A01 = readableArray;
            c2es.invalidate();
        }

        @ReactProp(name = "gradientTransform")
        public /* bridge */ /* synthetic */ void setGradientTransform(View view, ReadableArray readableArray) {
            ((C2ES) view).A00(readableArray);
        }

        @ReactProp(name = "gradientUnits")
        public /* bridge */ /* synthetic */ void setGradientUnits(View view, int i) {
            EnumC46422Kv enumC46422Kv;
            C2ES c2es = (C2ES) view;
            if (i != 0) {
                if (i == 1) {
                    enumC46422Kv = EnumC46422Kv.USER_SPACE_ON_USE;
                }
                c2es.invalidate();
            }
            enumC46422Kv = EnumC46422Kv.OBJECT_BOUNDING_BOX;
            c2es.A02 = enumC46422Kv;
            c2es.invalidate();
        }

        @ReactProp(name = "markerEnd")
        public /* bridge */ /* synthetic */ void setMarkerEnd(View view, String str) {
            AnonymousClass000.A1N(view, str);
        }

        @ReactProp(name = "markerMid")
        public /* bridge */ /* synthetic */ void setMarkerMid(View view, String str) {
            AnonymousClass000.A1O(view, str);
        }

        @ReactProp(name = "markerStart")
        public /* bridge */ /* synthetic */ void setMarkerStart(View view, String str) {
            AnonymousClass000.A1M(view, str);
        }

        @ReactProp(name = "mask")
        public /* bridge */ /* synthetic */ void setMask(View view, String str) {
            AnonymousClass000.A1J(view, str);
        }

        @ReactProp(name = "name")
        public /* bridge */ /* synthetic */ void setName(View view, String str) {
            AnonymousClass000.A1K(view, str);
        }

        @Override // com.facebook.react.uimanager.BaseViewManager
        @ReactProp(defaultFloat = 1.0f, name = "opacity")
        public /* bridge */ /* synthetic */ void setOpacity(View view, float f) {
            AbstractC24531Cs.A0H(view, f);
        }

        @ReactProp(name = "pointerEvents")
        public /* bridge */ /* synthetic */ void setPointerEvents(View view, String str) {
            super.setPointerEvents((LinearGradientManager) view, str);
        }

        @ReactProp(name = "responsible")
        public /* bridge */ /* synthetic */ void setResponsible(View view, boolean z) {
            AnonymousClass000.A1S(z, view);
        }

        @ReactProp(name = "x1")
        public /* bridge */ /* synthetic */ void setX1(View view, Dynamic dynamic) {
            C2ES c2es = (C2ES) view;
            c2es.A03 = C30861dw.A00(dynamic);
            c2es.invalidate();
        }

        @ReactProp(name = "x2")
        public /* bridge */ /* synthetic */ void setX2(View view, Dynamic dynamic) {
            C2ES c2es = (C2ES) view;
            c2es.A04 = C30861dw.A00(dynamic);
            c2es.invalidate();
        }

        @ReactProp(name = "y1")
        public /* bridge */ /* synthetic */ void setY1(View view, Dynamic dynamic) {
            C2ES c2es = (C2ES) view;
            c2es.A05 = C30861dw.A00(dynamic);
            c2es.invalidate();
        }

        @ReactProp(name = "y2")
        public /* bridge */ /* synthetic */ void setY2(View view, Dynamic dynamic) {
            C2ES c2es = (C2ES) view;
            c2es.A06 = C30861dw.A00(dynamic);
            c2es.invalidate();
        }

        @ReactProp(name = "gradient")
        public void setGradient(C2ES c2es, ReadableArray readableArray) {
            c2es.A01 = readableArray;
            c2es.invalidate();
        }

        @ReactProp(name = "gradientTransform")
        public void setGradientTransform(C2ES c2es, ReadableArray readableArray) {
            c2es.A00(readableArray);
        }

        @ReactProp(name = "gradientUnits")
        public void setGradientUnits(C2ES c2es, int i) {
            EnumC46422Kv enumC46422Kv;
            if (i != 0) {
                if (i == 1) {
                    enumC46422Kv = EnumC46422Kv.USER_SPACE_ON_USE;
                }
                c2es.invalidate();
            }
            enumC46422Kv = EnumC46422Kv.OBJECT_BOUNDING_BOX;
            c2es.A02 = enumC46422Kv;
            c2es.invalidate();
        }

        @ReactProp(name = "x1")
        public void setX1(C2ES c2es, Dynamic dynamic) {
            c2es.A03 = C30861dw.A00(dynamic);
            c2es.invalidate();
        }

        @ReactProp(name = "x2")
        public void setX2(C2ES c2es, Dynamic dynamic) {
            c2es.A04 = C30861dw.A00(dynamic);
            c2es.invalidate();
        }

        @ReactProp(name = "y1")
        public void setY1(C2ES c2es, Dynamic dynamic) {
            c2es.A05 = C30861dw.A00(dynamic);
            c2es.invalidate();
        }

        @ReactProp(name = "y2")
        public void setY2(C2ES c2es, Dynamic dynamic) {
            c2es.A06 = C30861dw.A00(dynamic);
            c2es.invalidate();
        }
    }

    public class MarkerManager extends GroupViewManagerAbstract implements InterfaceC11770fL {
        public MarkerManager() {
            super(C1VU.A0A);
            ((VirtualViewManager) this).A00 = new C50602bb(this);
        }

        @ReactProp(name = "align")
        public /* bridge */ /* synthetic */ void setAlign(View view, String str) {
            ((MarkerView) view).setAlign(str);
        }

        @ReactProp(name = "clipPath")
        public /* bridge */ /* synthetic */ void setClipPath(View view, String str) {
            AnonymousClass000.A1L(view, str);
        }

        @ReactProp(name = "clipRule")
        public /* bridge */ /* synthetic */ void setClipRule(View view, int i) {
            AnonymousClass000.A1G(view, i);
        }

        @ReactProp(name = "display")
        public /* bridge */ /* synthetic */ void setDisplay(View view, String str) {
            AnonymousClass000.A1P(view, str);
        }

        @ReactProp(defaultFloat = 1.0f, name = "fillOpacity")
        public /* bridge */ /* synthetic */ void setFillOpacity(View view, float f) {
            AnonymousClass000.A1C(view, f);
        }

        @ReactProp(defaultInt = 1, name = "fillRule")
        public /* bridge */ /* synthetic */ void setFillRule(View view, int i) {
            AnonymousClass000.A1H(view, i);
        }

        @ReactProp(name = "font")
        public /* bridge */ /* synthetic */ void setFont(View view, Dynamic dynamic) {
            ((GroupView) view).setFont(dynamic);
        }

        @ReactProp(name = "fontSize")
        public /* bridge */ /* synthetic */ void setFontSize(View view, Dynamic dynamic) {
            super.setFontSize((MarkerManager) view, dynamic);
        }

        @ReactProp(name = "fontWeight")
        public /* bridge */ /* synthetic */ void setFontWeight(View view, Dynamic dynamic) {
            super.setFontWeight((MarkerManager) view, dynamic);
        }

        @ReactProp(name = "markerEnd")
        public /* bridge */ /* synthetic */ void setMarkerEnd(View view, String str) {
            AnonymousClass000.A1N(view, str);
        }

        @ReactProp(name = "markerHeight")
        public /* bridge */ /* synthetic */ void setMarkerHeight(View view, Dynamic dynamic) {
            ((MarkerView) view).setMarkerHeight(dynamic);
        }

        @ReactProp(name = "markerMid")
        public /* bridge */ /* synthetic */ void setMarkerMid(View view, String str) {
            AnonymousClass000.A1O(view, str);
        }

        @ReactProp(name = "markerStart")
        public /* bridge */ /* synthetic */ void setMarkerStart(View view, String str) {
            AnonymousClass000.A1M(view, str);
        }

        @ReactProp(name = "markerUnits")
        public /* bridge */ /* synthetic */ void setMarkerUnits(View view, String str) {
            ((MarkerView) view).setMarkerUnits(str);
        }

        @ReactProp(name = "markerWidth")
        public /* bridge */ /* synthetic */ void setMarkerWidth(View view, Dynamic dynamic) {
            ((MarkerView) view).setMarkerWidth(dynamic);
        }

        @ReactProp(name = "mask")
        public /* bridge */ /* synthetic */ void setMask(View view, String str) {
            AnonymousClass000.A1J(view, str);
        }

        @ReactProp(name = "meetOrSlice")
        public /* bridge */ /* synthetic */ void setMeetOrSlice(View view, int i) {
            ((MarkerView) view).setMeetOrSlice(i);
        }

        @ReactProp(name = "minX")
        public /* bridge */ /* synthetic */ void setMinX(View view, float f) {
            ((MarkerView) view).setMinX(f);
        }

        @ReactProp(name = "minY")
        public /* bridge */ /* synthetic */ void setMinY(View view, float f) {
            ((MarkerView) view).setMinY(f);
        }

        @ReactProp(name = "name")
        public /* bridge */ /* synthetic */ void setName(View view, String str) {
            AnonymousClass000.A1K(view, str);
        }

        @Override // com.facebook.react.uimanager.BaseViewManager
        @ReactProp(defaultFloat = 1.0f, name = "opacity")
        public /* bridge */ /* synthetic */ void setOpacity(View view, float f) {
            AbstractC24531Cs.A0H(view, f);
        }

        @ReactProp(name = "orient")
        public /* bridge */ /* synthetic */ void setOrient(View view, String str) {
            ((MarkerView) view).setOrient(str);
        }

        @ReactProp(name = "pointerEvents")
        public /* bridge */ /* synthetic */ void setPointerEvents(View view, String str) {
            super.setPointerEvents((MarkerManager) view, str);
        }

        @ReactProp(name = "propList")
        public /* bridge */ /* synthetic */ void setPropList(View view, ReadableArray readableArray) {
            AnonymousClass000.A19(readableArray, view);
        }

        @ReactProp(name = "refX")
        public /* bridge */ /* synthetic */ void setRefX(View view, Dynamic dynamic) {
            ((MarkerView) view).setRefX(dynamic);
        }

        @ReactProp(name = "refY")
        public /* bridge */ /* synthetic */ void setRefY(View view, Dynamic dynamic) {
            ((MarkerView) view).setRefY(dynamic);
        }

        @ReactProp(name = "responsible")
        public /* bridge */ /* synthetic */ void setResponsible(View view, boolean z) {
            AnonymousClass000.A1S(z, view);
        }

        @ReactProp(name = "strokeDasharray")
        public /* bridge */ /* synthetic */ void setStrokeDasharray(View view, Dynamic dynamic) {
            AnonymousClass000.A18(dynamic, view);
        }

        @ReactProp(name = "strokeDashoffset")
        public /* bridge */ /* synthetic */ void setStrokeDashoffset(View view, float f) {
            AnonymousClass000.A1A(view, f);
        }

        @ReactProp(defaultInt = 1, name = "strokeLinecap")
        public /* bridge */ /* synthetic */ void setStrokeLinecap(View view, int i) {
            AnonymousClass000.A1I(view, i);
        }

        @ReactProp(defaultInt = 1, name = "strokeLinejoin")
        public /* bridge */ /* synthetic */ void setStrokeLinejoin(View view, int i) {
            AnonymousClass000.A1F(view, i);
        }

        @ReactProp(defaultFloat = 4.0f, name = "strokeMiterlimit")
        public /* bridge */ /* synthetic */ void setStrokeMiterlimit(View view, float f) {
            AnonymousClass000.A1B(view, f);
        }

        @ReactProp(defaultFloat = 1.0f, name = "strokeOpacity")
        public /* bridge */ /* synthetic */ void setStrokeOpacity(View view, float f) {
            AnonymousClass000.A1D(view, f);
        }

        @ReactProp(name = "strokeWidth")
        public /* bridge */ /* synthetic */ void setStrokeWidth(View view, Dynamic dynamic) {
            AnonymousClass000.A17(dynamic, view);
        }

        @ReactProp(name = "vbHeight")
        public /* bridge */ /* synthetic */ void setVbHeight(View view, float f) {
            ((MarkerView) view).setVbHeight(f);
        }

        @ReactProp(name = "vbWidth")
        public /* bridge */ /* synthetic */ void setVbWidth(View view, float f) {
            ((MarkerView) view).setVbWidth(f);
        }

        @ReactProp(name = "vectorEffect")
        public /* bridge */ /* synthetic */ void setVectorEffect(View view, int i) {
            AnonymousClass000.A1E(view, i);
        }

        @ReactProp(name = "align")
        public void setAlign(MarkerView markerView, String str) {
            markerView.setAlign(str);
        }

        @ReactProp(name = "markerHeight")
        public void setMarkerHeight(MarkerView markerView, Dynamic dynamic) {
            markerView.setMarkerHeight(dynamic);
        }

        @ReactProp(name = "markerUnits")
        public void setMarkerUnits(MarkerView markerView, String str) {
            markerView.setMarkerUnits(str);
        }

        @ReactProp(name = "markerWidth")
        public void setMarkerWidth(MarkerView markerView, Dynamic dynamic) {
            markerView.setMarkerWidth(dynamic);
        }

        @ReactProp(name = "meetOrSlice")
        public void setMeetOrSlice(MarkerView markerView, int i) {
            markerView.setMeetOrSlice(i);
        }

        @ReactProp(name = "minX")
        public void setMinX(MarkerView markerView, float f) {
            markerView.setMinX(f);
        }

        @ReactProp(name = "minY")
        public void setMinY(MarkerView markerView, float f) {
            markerView.setMinY(f);
        }

        @ReactProp(name = "orient")
        public void setOrient(MarkerView markerView, String str) {
            markerView.setOrient(str);
        }

        @ReactProp(name = "refX")
        public void setRefX(MarkerView markerView, Dynamic dynamic) {
            markerView.setRefX(dynamic);
        }

        @ReactProp(name = "refY")
        public void setRefY(MarkerView markerView, Dynamic dynamic) {
            markerView.setRefY(dynamic);
        }

        @ReactProp(name = "vbHeight")
        public void setVbHeight(MarkerView markerView, float f) {
            markerView.setVbHeight(f);
        }

        @ReactProp(name = "vbWidth")
        public void setVbWidth(MarkerView markerView, float f) {
            markerView.setVbWidth(f);
        }
    }

    public class MaskManager extends GroupViewManagerAbstract implements InterfaceC11770fL {
        public MaskManager() {
            super(C1VU.A09);
            ((VirtualViewManager) this).A00 = new C50782c7(this);
        }

        @ReactProp(name = "clipPath")
        public /* bridge */ /* synthetic */ void setClipPath(View view, String str) {
            AnonymousClass000.A1L(view, str);
        }

        @ReactProp(name = "clipRule")
        public /* bridge */ /* synthetic */ void setClipRule(View view, int i) {
            AnonymousClass000.A1G(view, i);
        }

        @ReactProp(name = "display")
        public /* bridge */ /* synthetic */ void setDisplay(View view, String str) {
            AnonymousClass000.A1P(view, str);
        }

        @ReactProp(defaultFloat = 1.0f, name = "fillOpacity")
        public /* bridge */ /* synthetic */ void setFillOpacity(View view, float f) {
            AnonymousClass000.A1C(view, f);
        }

        @ReactProp(defaultInt = 1, name = "fillRule")
        public /* bridge */ /* synthetic */ void setFillRule(View view, int i) {
            AnonymousClass000.A1H(view, i);
        }

        @ReactProp(name = "font")
        public /* bridge */ /* synthetic */ void setFont(View view, Dynamic dynamic) {
            ((GroupView) view).setFont(dynamic);
        }

        @ReactProp(name = "fontSize")
        public /* bridge */ /* synthetic */ void setFontSize(View view, Dynamic dynamic) {
            super.setFontSize((MaskManager) view, dynamic);
        }

        @ReactProp(name = "fontWeight")
        public /* bridge */ /* synthetic */ void setFontWeight(View view, Dynamic dynamic) {
            super.setFontWeight((MaskManager) view, dynamic);
        }

        @ReactProp(name = "height")
        public /* bridge */ /* synthetic */ void setHeight(View view, Dynamic dynamic) {
            ((MaskView) view).setHeight(dynamic);
        }

        @ReactProp(name = "markerEnd")
        public /* bridge */ /* synthetic */ void setMarkerEnd(View view, String str) {
            AnonymousClass000.A1N(view, str);
        }

        @ReactProp(name = "markerMid")
        public /* bridge */ /* synthetic */ void setMarkerMid(View view, String str) {
            AnonymousClass000.A1O(view, str);
        }

        @ReactProp(name = "markerStart")
        public /* bridge */ /* synthetic */ void setMarkerStart(View view, String str) {
            AnonymousClass000.A1M(view, str);
        }

        @ReactProp(name = "mask")
        public /* bridge */ /* synthetic */ void setMask(View view, String str) {
            AnonymousClass000.A1J(view, str);
        }

        @ReactProp(name = "maskContentUnits")
        public /* bridge */ /* synthetic */ void setMaskContentUnits(View view, int i) {
            ((MaskView) view).setMaskContentUnits(i);
        }

        @ReactProp(name = "maskUnits")
        public /* bridge */ /* synthetic */ void setMaskUnits(View view, int i) {
            ((MaskView) view).setMaskUnits(i);
        }

        @ReactProp(name = "name")
        public /* bridge */ /* synthetic */ void setName(View view, String str) {
            AnonymousClass000.A1K(view, str);
        }

        @Override // com.facebook.react.uimanager.BaseViewManager
        @ReactProp(defaultFloat = 1.0f, name = "opacity")
        public /* bridge */ /* synthetic */ void setOpacity(View view, float f) {
            AbstractC24531Cs.A0H(view, f);
        }

        @ReactProp(name = "pointerEvents")
        public /* bridge */ /* synthetic */ void setPointerEvents(View view, String str) {
            super.setPointerEvents((MaskManager) view, str);
        }

        @ReactProp(name = "propList")
        public /* bridge */ /* synthetic */ void setPropList(View view, ReadableArray readableArray) {
            AnonymousClass000.A19(readableArray, view);
        }

        @ReactProp(name = "responsible")
        public /* bridge */ /* synthetic */ void setResponsible(View view, boolean z) {
            AnonymousClass000.A1S(z, view);
        }

        @ReactProp(name = "strokeDasharray")
        public /* bridge */ /* synthetic */ void setStrokeDasharray(View view, Dynamic dynamic) {
            AnonymousClass000.A18(dynamic, view);
        }

        @ReactProp(name = "strokeDashoffset")
        public /* bridge */ /* synthetic */ void setStrokeDashoffset(View view, float f) {
            AnonymousClass000.A1A(view, f);
        }

        @ReactProp(defaultInt = 1, name = "strokeLinecap")
        public /* bridge */ /* synthetic */ void setStrokeLinecap(View view, int i) {
            AnonymousClass000.A1I(view, i);
        }

        @ReactProp(defaultInt = 1, name = "strokeLinejoin")
        public /* bridge */ /* synthetic */ void setStrokeLinejoin(View view, int i) {
            AnonymousClass000.A1F(view, i);
        }

        @ReactProp(defaultFloat = 4.0f, name = "strokeMiterlimit")
        public /* bridge */ /* synthetic */ void setStrokeMiterlimit(View view, float f) {
            AnonymousClass000.A1B(view, f);
        }

        @ReactProp(defaultFloat = 1.0f, name = "strokeOpacity")
        public /* bridge */ /* synthetic */ void setStrokeOpacity(View view, float f) {
            AnonymousClass000.A1D(view, f);
        }

        @ReactProp(name = "strokeWidth")
        public /* bridge */ /* synthetic */ void setStrokeWidth(View view, Dynamic dynamic) {
            AnonymousClass000.A17(dynamic, view);
        }

        @ReactProp(name = "vectorEffect")
        public /* bridge */ /* synthetic */ void setVectorEffect(View view, int i) {
            AnonymousClass000.A1E(view, i);
        }

        @ReactProp(name = "width")
        public /* bridge */ /* synthetic */ void setWidth(View view, Dynamic dynamic) {
            ((MaskView) view).setWidth(dynamic);
        }

        @ReactProp(name = "x")
        public /* bridge */ /* synthetic */ void setX(View view, Dynamic dynamic) {
            ((MaskView) view).setX(dynamic);
        }

        @ReactProp(name = "y")
        public /* bridge */ /* synthetic */ void setY(View view, Dynamic dynamic) {
            ((MaskView) view).setY(dynamic);
        }

        @ReactProp(name = "height")
        public void setHeight(MaskView maskView, Dynamic dynamic) {
            maskView.setHeight(dynamic);
        }

        @ReactProp(name = "maskContentUnits")
        public void setMaskContentUnits(MaskView maskView, int i) {
            maskView.setMaskContentUnits(i);
        }

        @ReactProp(name = "maskUnits")
        public void setMaskUnits(MaskView maskView, int i) {
            maskView.setMaskUnits(i);
        }

        @ReactProp(name = "width")
        public void setWidth(MaskView maskView, Dynamic dynamic) {
            maskView.setWidth(dynamic);
        }

        @ReactProp(name = "x")
        public void setX(MaskView maskView, Dynamic dynamic) {
            maskView.setX(dynamic);
        }

        @ReactProp(name = "y")
        public void setY(MaskView maskView, Dynamic dynamic) {
            maskView.setY(dynamic);
        }
    }

    public class PathViewManager extends RenderableViewManager implements InterfaceC11770fL {
        public PathViewManager() {
            super(C1VU.A01);
            ((VirtualViewManager) this).A00 = new C50822cF(this);
        }

        @ReactProp(name = "clipPath")
        public /* bridge */ /* synthetic */ void setClipPath(View view, String str) {
            AnonymousClass000.A1L(view, str);
        }

        @ReactProp(name = "clipRule")
        public /* bridge */ /* synthetic */ void setClipRule(View view, int i) {
            AnonymousClass000.A1G(view, i);
        }

        @ReactProp(name = "d")
        public /* bridge */ /* synthetic */ void setD(View view, String str) {
            ((PathView) view).setD(str);
        }

        @ReactProp(name = "display")
        public /* bridge */ /* synthetic */ void setDisplay(View view, String str) {
            AnonymousClass000.A1P(view, str);
        }

        @ReactProp(defaultFloat = 1.0f, name = "fillOpacity")
        public /* bridge */ /* synthetic */ void setFillOpacity(View view, float f) {
            AnonymousClass000.A1C(view, f);
        }

        @ReactProp(defaultInt = 1, name = "fillRule")
        public /* bridge */ /* synthetic */ void setFillRule(View view, int i) {
            AnonymousClass000.A1H(view, i);
        }

        @ReactProp(name = "markerEnd")
        public /* bridge */ /* synthetic */ void setMarkerEnd(View view, String str) {
            AnonymousClass000.A1N(view, str);
        }

        @ReactProp(name = "markerMid")
        public /* bridge */ /* synthetic */ void setMarkerMid(View view, String str) {
            AnonymousClass000.A1O(view, str);
        }

        @ReactProp(name = "markerStart")
        public /* bridge */ /* synthetic */ void setMarkerStart(View view, String str) {
            AnonymousClass000.A1M(view, str);
        }

        @ReactProp(name = "mask")
        public /* bridge */ /* synthetic */ void setMask(View view, String str) {
            AnonymousClass000.A1J(view, str);
        }

        @ReactProp(name = "name")
        public /* bridge */ /* synthetic */ void setName(View view, String str) {
            AnonymousClass000.A1K(view, str);
        }

        @Override // com.facebook.react.uimanager.BaseViewManager
        @ReactProp(defaultFloat = 1.0f, name = "opacity")
        public /* bridge */ /* synthetic */ void setOpacity(View view, float f) {
            AbstractC24531Cs.A0H(view, f);
        }

        @ReactProp(name = "pointerEvents")
        public /* bridge */ /* synthetic */ void setPointerEvents(View view, String str) {
            super.setPointerEvents((PathViewManager) view, str);
        }

        @ReactProp(name = "propList")
        public /* bridge */ /* synthetic */ void setPropList(View view, ReadableArray readableArray) {
            AnonymousClass000.A19(readableArray, view);
        }

        @ReactProp(name = "responsible")
        public /* bridge */ /* synthetic */ void setResponsible(View view, boolean z) {
            AnonymousClass000.A1S(z, view);
        }

        @ReactProp(name = "strokeDasharray")
        public /* bridge */ /* synthetic */ void setStrokeDasharray(View view, Dynamic dynamic) {
            AnonymousClass000.A18(dynamic, view);
        }

        @ReactProp(name = "strokeDashoffset")
        public /* bridge */ /* synthetic */ void setStrokeDashoffset(View view, float f) {
            AnonymousClass000.A1A(view, f);
        }

        @ReactProp(defaultInt = 1, name = "strokeLinecap")
        public /* bridge */ /* synthetic */ void setStrokeLinecap(View view, int i) {
            AnonymousClass000.A1I(view, i);
        }

        @ReactProp(defaultInt = 1, name = "strokeLinejoin")
        public /* bridge */ /* synthetic */ void setStrokeLinejoin(View view, int i) {
            AnonymousClass000.A1F(view, i);
        }

        @ReactProp(defaultFloat = 4.0f, name = "strokeMiterlimit")
        public /* bridge */ /* synthetic */ void setStrokeMiterlimit(View view, float f) {
            AnonymousClass000.A1B(view, f);
        }

        @ReactProp(defaultFloat = 1.0f, name = "strokeOpacity")
        public /* bridge */ /* synthetic */ void setStrokeOpacity(View view, float f) {
            AnonymousClass000.A1D(view, f);
        }

        @ReactProp(name = "strokeWidth")
        public /* bridge */ /* synthetic */ void setStrokeWidth(View view, Dynamic dynamic) {
            AnonymousClass000.A17(dynamic, view);
        }

        @ReactProp(name = "vectorEffect")
        public /* bridge */ /* synthetic */ void setVectorEffect(View view, int i) {
            AnonymousClass000.A1E(view, i);
        }

        @ReactProp(name = "d")
        public void setD(PathView pathView, String str) {
            pathView.setD(str);
        }
    }

    public class PatternManager extends GroupViewManagerAbstract implements InterfaceC11770fL {
        public PatternManager() {
            super(C1VU.A08);
            ((VirtualViewManager) this).A00 = new C50582bX(this);
        }

        @ReactProp(name = "align")
        public /* bridge */ /* synthetic */ void setAlign(View view, String str) {
            ((PatternView) view).setAlign(str);
        }

        @ReactProp(name = "clipPath")
        public /* bridge */ /* synthetic */ void setClipPath(View view, String str) {
            AnonymousClass000.A1L(view, str);
        }

        @ReactProp(name = "clipRule")
        public /* bridge */ /* synthetic */ void setClipRule(View view, int i) {
            AnonymousClass000.A1G(view, i);
        }

        @ReactProp(name = "display")
        public /* bridge */ /* synthetic */ void setDisplay(View view, String str) {
            AnonymousClass000.A1P(view, str);
        }

        @ReactProp(defaultFloat = 1.0f, name = "fillOpacity")
        public /* bridge */ /* synthetic */ void setFillOpacity(View view, float f) {
            AnonymousClass000.A1C(view, f);
        }

        @ReactProp(defaultInt = 1, name = "fillRule")
        public /* bridge */ /* synthetic */ void setFillRule(View view, int i) {
            AnonymousClass000.A1H(view, i);
        }

        @ReactProp(name = "font")
        public /* bridge */ /* synthetic */ void setFont(View view, Dynamic dynamic) {
            ((GroupView) view).setFont(dynamic);
        }

        @ReactProp(name = "fontSize")
        public /* bridge */ /* synthetic */ void setFontSize(View view, Dynamic dynamic) {
            super.setFontSize((PatternManager) view, dynamic);
        }

        @ReactProp(name = "fontWeight")
        public /* bridge */ /* synthetic */ void setFontWeight(View view, Dynamic dynamic) {
            super.setFontWeight((PatternManager) view, dynamic);
        }

        @ReactProp(name = "height")
        public /* bridge */ /* synthetic */ void setHeight(View view, Dynamic dynamic) {
            ((PatternView) view).setHeight(dynamic);
        }

        @ReactProp(name = "markerEnd")
        public /* bridge */ /* synthetic */ void setMarkerEnd(View view, String str) {
            AnonymousClass000.A1N(view, str);
        }

        @ReactProp(name = "markerMid")
        public /* bridge */ /* synthetic */ void setMarkerMid(View view, String str) {
            AnonymousClass000.A1O(view, str);
        }

        @ReactProp(name = "markerStart")
        public /* bridge */ /* synthetic */ void setMarkerStart(View view, String str) {
            AnonymousClass000.A1M(view, str);
        }

        @ReactProp(name = "mask")
        public /* bridge */ /* synthetic */ void setMask(View view, String str) {
            AnonymousClass000.A1J(view, str);
        }

        @ReactProp(name = "meetOrSlice")
        public /* bridge */ /* synthetic */ void setMeetOrSlice(View view, int i) {
            ((PatternView) view).setMeetOrSlice(i);
        }

        @ReactProp(name = "minX")
        public /* bridge */ /* synthetic */ void setMinX(View view, float f) {
            ((PatternView) view).setMinX(f);
        }

        @ReactProp(name = "minY")
        public /* bridge */ /* synthetic */ void setMinY(View view, float f) {
            ((PatternView) view).setMinY(f);
        }

        @ReactProp(name = "name")
        public /* bridge */ /* synthetic */ void setName(View view, String str) {
            AnonymousClass000.A1K(view, str);
        }

        @Override // com.facebook.react.uimanager.BaseViewManager
        @ReactProp(defaultFloat = 1.0f, name = "opacity")
        public /* bridge */ /* synthetic */ void setOpacity(View view, float f) {
            AbstractC24531Cs.A0H(view, f);
        }

        @ReactProp(name = "patternContentUnits")
        public /* bridge */ /* synthetic */ void setPatternContentUnits(View view, int i) {
            ((PatternView) view).setPatternContentUnits(i);
        }

        @ReactProp(name = "patternTransform")
        public /* bridge */ /* synthetic */ void setPatternTransform(View view, ReadableArray readableArray) {
            ((PatternView) view).setPatternTransform(readableArray);
        }

        @ReactProp(name = "patternUnits")
        public /* bridge */ /* synthetic */ void setPatternUnits(View view, int i) {
            ((PatternView) view).setPatternUnits(i);
        }

        @ReactProp(name = "pointerEvents")
        public /* bridge */ /* synthetic */ void setPointerEvents(View view, String str) {
            super.setPointerEvents((PatternManager) view, str);
        }

        @ReactProp(name = "propList")
        public /* bridge */ /* synthetic */ void setPropList(View view, ReadableArray readableArray) {
            AnonymousClass000.A19(readableArray, view);
        }

        @ReactProp(name = "responsible")
        public /* bridge */ /* synthetic */ void setResponsible(View view, boolean z) {
            AnonymousClass000.A1S(z, view);
        }

        @ReactProp(name = "strokeDasharray")
        public /* bridge */ /* synthetic */ void setStrokeDasharray(View view, Dynamic dynamic) {
            AnonymousClass000.A18(dynamic, view);
        }

        @ReactProp(name = "strokeDashoffset")
        public /* bridge */ /* synthetic */ void setStrokeDashoffset(View view, float f) {
            AnonymousClass000.A1A(view, f);
        }

        @ReactProp(defaultInt = 1, name = "strokeLinecap")
        public /* bridge */ /* synthetic */ void setStrokeLinecap(View view, int i) {
            AnonymousClass000.A1I(view, i);
        }

        @ReactProp(defaultInt = 1, name = "strokeLinejoin")
        public /* bridge */ /* synthetic */ void setStrokeLinejoin(View view, int i) {
            AnonymousClass000.A1F(view, i);
        }

        @ReactProp(defaultFloat = 4.0f, name = "strokeMiterlimit")
        public /* bridge */ /* synthetic */ void setStrokeMiterlimit(View view, float f) {
            AnonymousClass000.A1B(view, f);
        }

        @ReactProp(defaultFloat = 1.0f, name = "strokeOpacity")
        public /* bridge */ /* synthetic */ void setStrokeOpacity(View view, float f) {
            AnonymousClass000.A1D(view, f);
        }

        @ReactProp(name = "strokeWidth")
        public /* bridge */ /* synthetic */ void setStrokeWidth(View view, Dynamic dynamic) {
            AnonymousClass000.A17(dynamic, view);
        }

        @ReactProp(name = "vbHeight")
        public /* bridge */ /* synthetic */ void setVbHeight(View view, float f) {
            ((PatternView) view).setVbHeight(f);
        }

        @ReactProp(name = "vbWidth")
        public /* bridge */ /* synthetic */ void setVbWidth(View view, float f) {
            ((PatternView) view).setVbWidth(f);
        }

        @ReactProp(name = "vectorEffect")
        public /* bridge */ /* synthetic */ void setVectorEffect(View view, int i) {
            AnonymousClass000.A1E(view, i);
        }

        @ReactProp(name = "width")
        public /* bridge */ /* synthetic */ void setWidth(View view, Dynamic dynamic) {
            ((PatternView) view).setWidth(dynamic);
        }

        @ReactProp(name = "x")
        public /* bridge */ /* synthetic */ void setX(View view, Dynamic dynamic) {
            ((PatternView) view).setX(dynamic);
        }

        @ReactProp(name = "y")
        public /* bridge */ /* synthetic */ void setY(View view, Dynamic dynamic) {
            ((PatternView) view).setY(dynamic);
        }

        @ReactProp(name = "align")
        public void setAlign(PatternView patternView, String str) {
            patternView.setAlign(str);
        }

        @ReactProp(name = "height")
        public void setHeight(PatternView patternView, Dynamic dynamic) {
            patternView.setHeight(dynamic);
        }

        @ReactProp(name = "meetOrSlice")
        public void setMeetOrSlice(PatternView patternView, int i) {
            patternView.setMeetOrSlice(i);
        }

        @ReactProp(name = "minX")
        public void setMinX(PatternView patternView, float f) {
            patternView.setMinX(f);
        }

        @ReactProp(name = "minY")
        public void setMinY(PatternView patternView, float f) {
            patternView.setMinY(f);
        }

        @ReactProp(name = "patternContentUnits")
        public void setPatternContentUnits(PatternView patternView, int i) {
            patternView.setPatternContentUnits(i);
        }

        @ReactProp(name = "patternTransform")
        public void setPatternTransform(PatternView patternView, ReadableArray readableArray) {
            patternView.setPatternTransform(readableArray);
        }

        @ReactProp(name = "patternUnits")
        public void setPatternUnits(PatternView patternView, int i) {
            patternView.setPatternUnits(i);
        }

        @ReactProp(name = "vbHeight")
        public void setVbHeight(PatternView patternView, float f) {
            patternView.setVbHeight(f);
        }

        @ReactProp(name = "vbWidth")
        public void setVbWidth(PatternView patternView, float f) {
            patternView.setVbWidth(f);
        }

        @ReactProp(name = "width")
        public void setWidth(PatternView patternView, Dynamic dynamic) {
            patternView.setWidth(dynamic);
        }

        @ReactProp(name = "x")
        public void setX(PatternView patternView, Dynamic dynamic) {
            patternView.setX(dynamic);
        }

        @ReactProp(name = "y")
        public void setY(PatternView patternView, Dynamic dynamic) {
            patternView.setY(dynamic);
        }
    }

    public class RadialGradientManager extends VirtualViewManager implements InterfaceC11770fL {
        public RadialGradientManager() {
            super(C1VU.A07);
            ((VirtualViewManager) this).A00 = new C2NI(this);
        }

        @ReactProp(name = "clipPath")
        public /* bridge */ /* synthetic */ void setClipPath(View view, String str) {
            AnonymousClass000.A1L(view, str);
        }

        @ReactProp(name = "clipRule")
        public /* bridge */ /* synthetic */ void setClipRule(View view, int i) {
            AnonymousClass000.A1G(view, i);
        }

        @ReactProp(name = "cx")
        public /* bridge */ /* synthetic */ void setCx(View view, Dynamic dynamic) {
            C2ET c2et = (C2ET) view;
            c2et.A03 = C30861dw.A00(dynamic);
            c2et.invalidate();
        }

        @ReactProp(name = "cy")
        public /* bridge */ /* synthetic */ void setCy(View view, Dynamic dynamic) {
            C2ET c2et = (C2ET) view;
            c2et.A04 = C30861dw.A00(dynamic);
            c2et.invalidate();
        }

        @ReactProp(name = "display")
        public /* bridge */ /* synthetic */ void setDisplay(View view, String str) {
            AnonymousClass000.A1P(view, str);
        }

        @ReactProp(name = "fx")
        public /* bridge */ /* synthetic */ void setFx(View view, Dynamic dynamic) {
            C2ET c2et = (C2ET) view;
            c2et.A05 = C30861dw.A00(dynamic);
            c2et.invalidate();
        }

        @ReactProp(name = "fy")
        public /* bridge */ /* synthetic */ void setFy(View view, Dynamic dynamic) {
            C2ET c2et = (C2ET) view;
            c2et.A06 = C30861dw.A00(dynamic);
            c2et.invalidate();
        }

        @ReactProp(name = "gradient")
        public /* bridge */ /* synthetic */ void setGradient(View view, ReadableArray readableArray) {
            C2ET c2et = (C2ET) view;
            c2et.A01 = readableArray;
            c2et.invalidate();
        }

        @ReactProp(name = "gradientTransform")
        public /* bridge */ /* synthetic */ void setGradientTransform(View view, ReadableArray readableArray) {
            ((C2ET) view).A00(readableArray);
        }

        @ReactProp(name = "gradientUnits")
        public /* bridge */ /* synthetic */ void setGradientUnits(View view, int i) {
            EnumC46422Kv enumC46422Kv;
            C2ET c2et = (C2ET) view;
            if (i != 0) {
                if (i == 1) {
                    enumC46422Kv = EnumC46422Kv.USER_SPACE_ON_USE;
                }
                c2et.invalidate();
            }
            enumC46422Kv = EnumC46422Kv.OBJECT_BOUNDING_BOX;
            c2et.A02 = enumC46422Kv;
            c2et.invalidate();
        }

        @ReactProp(name = "markerEnd")
        public /* bridge */ /* synthetic */ void setMarkerEnd(View view, String str) {
            AnonymousClass000.A1N(view, str);
        }

        @ReactProp(name = "markerMid")
        public /* bridge */ /* synthetic */ void setMarkerMid(View view, String str) {
            AnonymousClass000.A1O(view, str);
        }

        @ReactProp(name = "markerStart")
        public /* bridge */ /* synthetic */ void setMarkerStart(View view, String str) {
            AnonymousClass000.A1M(view, str);
        }

        @ReactProp(name = "mask")
        public /* bridge */ /* synthetic */ void setMask(View view, String str) {
            AnonymousClass000.A1J(view, str);
        }

        @ReactProp(name = "name")
        public /* bridge */ /* synthetic */ void setName(View view, String str) {
            AnonymousClass000.A1K(view, str);
        }

        @Override // com.facebook.react.uimanager.BaseViewManager
        @ReactProp(defaultFloat = 1.0f, name = "opacity")
        public /* bridge */ /* synthetic */ void setOpacity(View view, float f) {
            AbstractC24531Cs.A0H(view, f);
        }

        @ReactProp(name = "pointerEvents")
        public /* bridge */ /* synthetic */ void setPointerEvents(View view, String str) {
            super.setPointerEvents((RadialGradientManager) view, str);
        }

        @ReactProp(name = "responsible")
        public /* bridge */ /* synthetic */ void setResponsible(View view, boolean z) {
            AnonymousClass000.A1S(z, view);
        }

        @ReactProp(name = "rx")
        public /* bridge */ /* synthetic */ void setRx(View view, Dynamic dynamic) {
            C2ET c2et = (C2ET) view;
            c2et.A07 = C30861dw.A00(dynamic);
            c2et.invalidate();
        }

        @ReactProp(name = "ry")
        public /* bridge */ /* synthetic */ void setRy(View view, Dynamic dynamic) {
            C2ET c2et = (C2ET) view;
            c2et.A08 = C30861dw.A00(dynamic);
            c2et.invalidate();
        }

        @ReactProp(name = "cx")
        public void setCx(C2ET c2et, Dynamic dynamic) {
            c2et.A03 = C30861dw.A00(dynamic);
            c2et.invalidate();
        }

        @ReactProp(name = "cy")
        public void setCy(C2ET c2et, Dynamic dynamic) {
            c2et.A04 = C30861dw.A00(dynamic);
            c2et.invalidate();
        }

        @ReactProp(name = "fx")
        public void setFx(C2ET c2et, Dynamic dynamic) {
            c2et.A05 = C30861dw.A00(dynamic);
            c2et.invalidate();
        }

        @ReactProp(name = "fy")
        public void setFy(C2ET c2et, Dynamic dynamic) {
            c2et.A06 = C30861dw.A00(dynamic);
            c2et.invalidate();
        }

        @ReactProp(name = "gradient")
        public void setGradient(C2ET c2et, ReadableArray readableArray) {
            c2et.A01 = readableArray;
            c2et.invalidate();
        }

        @ReactProp(name = "gradientTransform")
        public void setGradientTransform(C2ET c2et, ReadableArray readableArray) {
            c2et.A00(readableArray);
        }

        @ReactProp(name = "gradientUnits")
        public void setGradientUnits(C2ET c2et, int i) {
            EnumC46422Kv enumC46422Kv;
            if (i != 0) {
                if (i == 1) {
                    enumC46422Kv = EnumC46422Kv.USER_SPACE_ON_USE;
                }
                c2et.invalidate();
            }
            enumC46422Kv = EnumC46422Kv.OBJECT_BOUNDING_BOX;
            c2et.A02 = enumC46422Kv;
            c2et.invalidate();
        }

        @ReactProp(name = "rx")
        public void setRx(C2ET c2et, Dynamic dynamic) {
            c2et.A07 = C30861dw.A00(dynamic);
            c2et.invalidate();
        }

        @ReactProp(name = "ry")
        public void setRy(C2ET c2et, Dynamic dynamic) {
            c2et.A08 = C30861dw.A00(dynamic);
            c2et.invalidate();
        }
    }

    public class RectViewManager extends RenderableViewManager implements InterfaceC11770fL {
        public RectViewManager() {
            super(C1VU.A0b);
            ((VirtualViewManager) this).A00 = new C50632bh(this);
        }

        @ReactProp(name = "clipPath")
        public /* bridge */ /* synthetic */ void setClipPath(View view, String str) {
            AnonymousClass000.A1L(view, str);
        }

        @ReactProp(name = "clipRule")
        public /* bridge */ /* synthetic */ void setClipRule(View view, int i) {
            AnonymousClass000.A1G(view, i);
        }

        @ReactProp(name = "display")
        public /* bridge */ /* synthetic */ void setDisplay(View view, String str) {
            AnonymousClass000.A1P(view, str);
        }

        @ReactProp(defaultFloat = 1.0f, name = "fillOpacity")
        public /* bridge */ /* synthetic */ void setFillOpacity(View view, float f) {
            AnonymousClass000.A1C(view, f);
        }

        @ReactProp(defaultInt = 1, name = "fillRule")
        public /* bridge */ /* synthetic */ void setFillRule(View view, int i) {
            AnonymousClass000.A1H(view, i);
        }

        @ReactProp(name = "height")
        public /* bridge */ /* synthetic */ void setHeight(View view, Dynamic dynamic) {
            ((RectView) view).setHeight(dynamic);
        }

        @ReactProp(name = "markerEnd")
        public /* bridge */ /* synthetic */ void setMarkerEnd(View view, String str) {
            AnonymousClass000.A1N(view, str);
        }

        @ReactProp(name = "markerMid")
        public /* bridge */ /* synthetic */ void setMarkerMid(View view, String str) {
            AnonymousClass000.A1O(view, str);
        }

        @ReactProp(name = "markerStart")
        public /* bridge */ /* synthetic */ void setMarkerStart(View view, String str) {
            AnonymousClass000.A1M(view, str);
        }

        @ReactProp(name = "mask")
        public /* bridge */ /* synthetic */ void setMask(View view, String str) {
            AnonymousClass000.A1J(view, str);
        }

        @ReactProp(name = "name")
        public /* bridge */ /* synthetic */ void setName(View view, String str) {
            AnonymousClass000.A1K(view, str);
        }

        @Override // com.facebook.react.uimanager.BaseViewManager
        @ReactProp(defaultFloat = 1.0f, name = "opacity")
        public /* bridge */ /* synthetic */ void setOpacity(View view, float f) {
            AbstractC24531Cs.A0H(view, f);
        }

        @ReactProp(name = "pointerEvents")
        public /* bridge */ /* synthetic */ void setPointerEvents(View view, String str) {
            super.setPointerEvents((RectViewManager) view, str);
        }

        @ReactProp(name = "propList")
        public /* bridge */ /* synthetic */ void setPropList(View view, ReadableArray readableArray) {
            AnonymousClass000.A19(readableArray, view);
        }

        @ReactProp(name = "responsible")
        public /* bridge */ /* synthetic */ void setResponsible(View view, boolean z) {
            AnonymousClass000.A1S(z, view);
        }

        @ReactProp(name = "rx")
        public /* bridge */ /* synthetic */ void setRx(View view, Dynamic dynamic) {
            ((RectView) view).setRx(dynamic);
        }

        @ReactProp(name = "ry")
        public /* bridge */ /* synthetic */ void setRy(View view, Dynamic dynamic) {
            ((RectView) view).setRy(dynamic);
        }

        @ReactProp(name = "strokeDasharray")
        public /* bridge */ /* synthetic */ void setStrokeDasharray(View view, Dynamic dynamic) {
            AnonymousClass000.A18(dynamic, view);
        }

        @ReactProp(name = "strokeDashoffset")
        public /* bridge */ /* synthetic */ void setStrokeDashoffset(View view, float f) {
            AnonymousClass000.A1A(view, f);
        }

        @ReactProp(defaultInt = 1, name = "strokeLinecap")
        public /* bridge */ /* synthetic */ void setStrokeLinecap(View view, int i) {
            AnonymousClass000.A1I(view, i);
        }

        @ReactProp(defaultInt = 1, name = "strokeLinejoin")
        public /* bridge */ /* synthetic */ void setStrokeLinejoin(View view, int i) {
            AnonymousClass000.A1F(view, i);
        }

        @ReactProp(defaultFloat = 4.0f, name = "strokeMiterlimit")
        public /* bridge */ /* synthetic */ void setStrokeMiterlimit(View view, float f) {
            AnonymousClass000.A1B(view, f);
        }

        @ReactProp(defaultFloat = 1.0f, name = "strokeOpacity")
        public /* bridge */ /* synthetic */ void setStrokeOpacity(View view, float f) {
            AnonymousClass000.A1D(view, f);
        }

        @ReactProp(name = "strokeWidth")
        public /* bridge */ /* synthetic */ void setStrokeWidth(View view, Dynamic dynamic) {
            AnonymousClass000.A17(dynamic, view);
        }

        @ReactProp(name = "vectorEffect")
        public /* bridge */ /* synthetic */ void setVectorEffect(View view, int i) {
            AnonymousClass000.A1E(view, i);
        }

        @ReactProp(name = "width")
        public /* bridge */ /* synthetic */ void setWidth(View view, Dynamic dynamic) {
            ((RectView) view).setWidth(dynamic);
        }

        @ReactProp(name = "x")
        public /* bridge */ /* synthetic */ void setX(View view, Dynamic dynamic) {
            ((RectView) view).setX(dynamic);
        }

        @ReactProp(name = "y")
        public /* bridge */ /* synthetic */ void setY(View view, Dynamic dynamic) {
            ((RectView) view).setY(dynamic);
        }

        @ReactProp(name = "height")
        public void setHeight(RectView rectView, Dynamic dynamic) {
            rectView.setHeight(dynamic);
        }

        @ReactProp(name = "rx")
        public void setRx(RectView rectView, Dynamic dynamic) {
            rectView.setRx(dynamic);
        }

        @ReactProp(name = "ry")
        public void setRy(RectView rectView, Dynamic dynamic) {
            rectView.setRy(dynamic);
        }

        @ReactProp(name = "width")
        public void setWidth(RectView rectView, Dynamic dynamic) {
            rectView.setWidth(dynamic);
        }

        @ReactProp(name = "x")
        public void setX(RectView rectView, Dynamic dynamic) {
            rectView.setX(dynamic);
        }

        @ReactProp(name = "y")
        public void setY(RectView rectView, Dynamic dynamic) {
            rectView.setY(dynamic);
        }
    }

    public class SymbolManager extends GroupViewManagerAbstract implements InterfaceC11770fL {
        public SymbolManager() {
            super(C1VU.A05);
            ((VirtualViewManager) this).A00 = new C50612bd(this);
        }

        @ReactProp(name = "align")
        public /* bridge */ /* synthetic */ void setAlign(View view, String str) {
            ((SymbolView) view).setAlign(str);
        }

        @ReactProp(name = "clipPath")
        public /* bridge */ /* synthetic */ void setClipPath(View view, String str) {
            AnonymousClass000.A1L(view, str);
        }

        @ReactProp(name = "clipRule")
        public /* bridge */ /* synthetic */ void setClipRule(View view, int i) {
            AnonymousClass000.A1G(view, i);
        }

        @ReactProp(name = "display")
        public /* bridge */ /* synthetic */ void setDisplay(View view, String str) {
            AnonymousClass000.A1P(view, str);
        }

        @ReactProp(defaultFloat = 1.0f, name = "fillOpacity")
        public /* bridge */ /* synthetic */ void setFillOpacity(View view, float f) {
            AnonymousClass000.A1C(view, f);
        }

        @ReactProp(defaultInt = 1, name = "fillRule")
        public /* bridge */ /* synthetic */ void setFillRule(View view, int i) {
            AnonymousClass000.A1H(view, i);
        }

        @ReactProp(name = "font")
        public /* bridge */ /* synthetic */ void setFont(View view, Dynamic dynamic) {
            ((GroupView) view).setFont(dynamic);
        }

        @ReactProp(name = "fontSize")
        public /* bridge */ /* synthetic */ void setFontSize(View view, Dynamic dynamic) {
            super.setFontSize((SymbolManager) view, dynamic);
        }

        @ReactProp(name = "fontWeight")
        public /* bridge */ /* synthetic */ void setFontWeight(View view, Dynamic dynamic) {
            super.setFontWeight((SymbolManager) view, dynamic);
        }

        @ReactProp(name = "markerEnd")
        public /* bridge */ /* synthetic */ void setMarkerEnd(View view, String str) {
            AnonymousClass000.A1N(view, str);
        }

        @ReactProp(name = "markerMid")
        public /* bridge */ /* synthetic */ void setMarkerMid(View view, String str) {
            AnonymousClass000.A1O(view, str);
        }

        @ReactProp(name = "markerStart")
        public /* bridge */ /* synthetic */ void setMarkerStart(View view, String str) {
            AnonymousClass000.A1M(view, str);
        }

        @ReactProp(name = "mask")
        public /* bridge */ /* synthetic */ void setMask(View view, String str) {
            AnonymousClass000.A1J(view, str);
        }

        @ReactProp(name = "meetOrSlice")
        public /* bridge */ /* synthetic */ void setMeetOrSlice(View view, int i) {
            ((SymbolView) view).setMeetOrSlice(i);
        }

        @ReactProp(name = "minX")
        public /* bridge */ /* synthetic */ void setMinX(View view, float f) {
            ((SymbolView) view).setMinX(f);
        }

        @ReactProp(name = "minY")
        public /* bridge */ /* synthetic */ void setMinY(View view, float f) {
            ((SymbolView) view).setMinY(f);
        }

        @ReactProp(name = "name")
        public /* bridge */ /* synthetic */ void setName(View view, String str) {
            AnonymousClass000.A1K(view, str);
        }

        @Override // com.facebook.react.uimanager.BaseViewManager
        @ReactProp(defaultFloat = 1.0f, name = "opacity")
        public /* bridge */ /* synthetic */ void setOpacity(View view, float f) {
            AbstractC24531Cs.A0H(view, f);
        }

        @ReactProp(name = "pointerEvents")
        public /* bridge */ /* synthetic */ void setPointerEvents(View view, String str) {
            super.setPointerEvents((SymbolManager) view, str);
        }

        @ReactProp(name = "propList")
        public /* bridge */ /* synthetic */ void setPropList(View view, ReadableArray readableArray) {
            AnonymousClass000.A19(readableArray, view);
        }

        @ReactProp(name = "responsible")
        public /* bridge */ /* synthetic */ void setResponsible(View view, boolean z) {
            AnonymousClass000.A1S(z, view);
        }

        @ReactProp(name = "strokeDasharray")
        public /* bridge */ /* synthetic */ void setStrokeDasharray(View view, Dynamic dynamic) {
            AnonymousClass000.A18(dynamic, view);
        }

        @ReactProp(name = "strokeDashoffset")
        public /* bridge */ /* synthetic */ void setStrokeDashoffset(View view, float f) {
            AnonymousClass000.A1A(view, f);
        }

        @ReactProp(defaultInt = 1, name = "strokeLinecap")
        public /* bridge */ /* synthetic */ void setStrokeLinecap(View view, int i) {
            AnonymousClass000.A1I(view, i);
        }

        @ReactProp(defaultInt = 1, name = "strokeLinejoin")
        public /* bridge */ /* synthetic */ void setStrokeLinejoin(View view, int i) {
            AnonymousClass000.A1F(view, i);
        }

        @ReactProp(defaultFloat = 4.0f, name = "strokeMiterlimit")
        public /* bridge */ /* synthetic */ void setStrokeMiterlimit(View view, float f) {
            AnonymousClass000.A1B(view, f);
        }

        @ReactProp(defaultFloat = 1.0f, name = "strokeOpacity")
        public /* bridge */ /* synthetic */ void setStrokeOpacity(View view, float f) {
            AnonymousClass000.A1D(view, f);
        }

        @ReactProp(name = "strokeWidth")
        public /* bridge */ /* synthetic */ void setStrokeWidth(View view, Dynamic dynamic) {
            AnonymousClass000.A17(dynamic, view);
        }

        @ReactProp(name = "vbHeight")
        public /* bridge */ /* synthetic */ void setVbHeight(View view, float f) {
            ((SymbolView) view).setVbHeight(f);
        }

        @ReactProp(name = "vbWidth")
        public /* bridge */ /* synthetic */ void setVbWidth(View view, float f) {
            ((SymbolView) view).setVbWidth(f);
        }

        @ReactProp(name = "vectorEffect")
        public /* bridge */ /* synthetic */ void setVectorEffect(View view, int i) {
            AnonymousClass000.A1E(view, i);
        }

        @ReactProp(name = "align")
        public void setAlign(SymbolView symbolView, String str) {
            symbolView.setAlign(str);
        }

        @ReactProp(name = "meetOrSlice")
        public void setMeetOrSlice(SymbolView symbolView, int i) {
            symbolView.setMeetOrSlice(i);
        }

        @ReactProp(name = "minX")
        public void setMinX(SymbolView symbolView, float f) {
            symbolView.setMinX(f);
        }

        @ReactProp(name = "minY")
        public void setMinY(SymbolView symbolView, float f) {
            symbolView.setMinY(f);
        }

        @ReactProp(name = "vbHeight")
        public void setVbHeight(SymbolView symbolView, float f) {
            symbolView.setVbHeight(f);
        }

        @ReactProp(name = "vbWidth")
        public void setVbWidth(SymbolView symbolView, float f) {
            symbolView.setVbWidth(f);
        }
    }

    public class TSpanViewManager extends TextViewManagerAbstract implements InterfaceC11770fL {
        public TSpanViewManager() {
            super(C1VU.A0N);
            ((VirtualViewManager) this).A00 = new C50762c3(this);
        }

        @ReactProp(name = "baselineShift")
        public /* bridge */ /* synthetic */ void setBaselineShift(View view, Dynamic dynamic) {
            ((TextView) view).setBaselineShift(dynamic);
        }

        @ReactProp(name = "clipPath")
        public /* bridge */ /* synthetic */ void setClipPath(View view, String str) {
            AnonymousClass000.A1L(view, str);
        }

        @ReactProp(name = "clipRule")
        public /* bridge */ /* synthetic */ void setClipRule(View view, int i) {
            AnonymousClass000.A1G(view, i);
        }

        @ReactProp(name = "content")
        public /* bridge */ /* synthetic */ void setContent(View view, String str) {
            ((TSpanView) view).setContent(str);
        }

        @ReactProp(name = "display")
        public /* bridge */ /* synthetic */ void setDisplay(View view, String str) {
            AnonymousClass000.A1P(view, str);
        }

        @ReactProp(name = "dx")
        public /* bridge */ /* synthetic */ void setDx(View view, Dynamic dynamic) {
            ((TextView) view).setDeltaX(dynamic);
        }

        @ReactProp(name = "dy")
        public /* bridge */ /* synthetic */ void setDy(View view, Dynamic dynamic) {
            ((TextView) view).setDeltaY(dynamic);
        }

        @ReactProp(defaultFloat = 1.0f, name = "fillOpacity")
        public /* bridge */ /* synthetic */ void setFillOpacity(View view, float f) {
            AnonymousClass000.A1C(view, f);
        }

        @ReactProp(defaultInt = 1, name = "fillRule")
        public /* bridge */ /* synthetic */ void setFillRule(View view, int i) {
            AnonymousClass000.A1H(view, i);
        }

        @ReactProp(name = "font")
        public /* bridge */ /* synthetic */ void setFont(View view, Dynamic dynamic) {
            ((GroupView) view).setFont(dynamic);
        }

        @ReactProp(name = "fontSize")
        public /* bridge */ /* synthetic */ void setFontSize(View view, Dynamic dynamic) {
            super.setFontSize((TSpanViewManager) view, dynamic);
        }

        @ReactProp(name = "fontWeight")
        public /* bridge */ /* synthetic */ void setFontWeight(View view, Dynamic dynamic) {
            super.setFontWeight((TSpanViewManager) view, dynamic);
        }

        @ReactProp(name = "inlineSize")
        public /* bridge */ /* synthetic */ void setInlineSize(View view, Dynamic dynamic) {
            ((TextView) view).setInlineSize(dynamic);
        }

        @ReactProp(name = "lengthAdjust")
        public /* bridge */ /* synthetic */ void setLengthAdjust(View view, String str) {
            ((TextView) view).setLengthAdjust(str);
        }

        @ReactProp(name = "markerEnd")
        public /* bridge */ /* synthetic */ void setMarkerEnd(View view, String str) {
            AnonymousClass000.A1N(view, str);
        }

        @ReactProp(name = "markerMid")
        public /* bridge */ /* synthetic */ void setMarkerMid(View view, String str) {
            AnonymousClass000.A1O(view, str);
        }

        @ReactProp(name = "markerStart")
        public /* bridge */ /* synthetic */ void setMarkerStart(View view, String str) {
            AnonymousClass000.A1M(view, str);
        }

        @ReactProp(name = "mask")
        public /* bridge */ /* synthetic */ void setMask(View view, String str) {
            AnonymousClass000.A1J(view, str);
        }

        @ReactProp(name = "name")
        public /* bridge */ /* synthetic */ void setName(View view, String str) {
            AnonymousClass000.A1K(view, str);
        }

        @Override // com.facebook.react.uimanager.BaseViewManager
        @ReactProp(defaultFloat = 1.0f, name = "opacity")
        public /* bridge */ /* synthetic */ void setOpacity(View view, float f) {
            AbstractC24531Cs.A0H(view, f);
        }

        @ReactProp(name = "pointerEvents")
        public /* bridge */ /* synthetic */ void setPointerEvents(View view, String str) {
            super.setPointerEvents((TSpanViewManager) view, str);
        }

        @ReactProp(name = "propList")
        public /* bridge */ /* synthetic */ void setPropList(View view, ReadableArray readableArray) {
            AnonymousClass000.A19(readableArray, view);
        }

        @ReactProp(name = "responsible")
        public /* bridge */ /* synthetic */ void setResponsible(View view, boolean z) {
            AnonymousClass000.A1S(z, view);
        }

        @ReactProp(name = "rotate")
        public /* bridge */ /* synthetic */ void setRotate(View view, Dynamic dynamic) {
            ((TextView) view).setRotate(dynamic);
        }

        @ReactProp(name = "strokeDasharray")
        public /* bridge */ /* synthetic */ void setStrokeDasharray(View view, Dynamic dynamic) {
            AnonymousClass000.A18(dynamic, view);
        }

        @ReactProp(name = "strokeDashoffset")
        public /* bridge */ /* synthetic */ void setStrokeDashoffset(View view, float f) {
            AnonymousClass000.A1A(view, f);
        }

        @ReactProp(defaultInt = 1, name = "strokeLinecap")
        public /* bridge */ /* synthetic */ void setStrokeLinecap(View view, int i) {
            AnonymousClass000.A1I(view, i);
        }

        @ReactProp(defaultInt = 1, name = "strokeLinejoin")
        public /* bridge */ /* synthetic */ void setStrokeLinejoin(View view, int i) {
            AnonymousClass000.A1F(view, i);
        }

        @ReactProp(defaultFloat = 4.0f, name = "strokeMiterlimit")
        public /* bridge */ /* synthetic */ void setStrokeMiterlimit(View view, float f) {
            AnonymousClass000.A1B(view, f);
        }

        @ReactProp(defaultFloat = 1.0f, name = "strokeOpacity")
        public /* bridge */ /* synthetic */ void setStrokeOpacity(View view, float f) {
            AnonymousClass000.A1D(view, f);
        }

        @ReactProp(name = "strokeWidth")
        public /* bridge */ /* synthetic */ void setStrokeWidth(View view, Dynamic dynamic) {
            AnonymousClass000.A17(dynamic, view);
        }

        @ReactProp(name = "textLength")
        public /* bridge */ /* synthetic */ void setTextLength(View view, Dynamic dynamic) {
            ((TextView) view).setTextLength(dynamic);
        }

        @ReactProp(name = "vectorEffect")
        public /* bridge */ /* synthetic */ void setVectorEffect(View view, int i) {
            AnonymousClass000.A1E(view, i);
        }

        @ReactProp(name = "verticalAlign")
        public /* bridge */ /* synthetic */ void setVerticalAlign(View view, Dynamic dynamic) {
            ((TextView) view).setVerticalAlign(dynamic);
        }

        @ReactProp(name = "x")
        public /* bridge */ /* synthetic */ void setX(View view, Dynamic dynamic) {
            ((TextView) view).setPositionX(dynamic);
        }

        @ReactProp(name = "y")
        public /* bridge */ /* synthetic */ void setY(View view, Dynamic dynamic) {
            ((TextView) view).setPositionY(dynamic);
        }

        @ReactProp(name = "content")
        public void setContent(TSpanView tSpanView, String str) {
            tSpanView.setContent(str);
        }
    }

    public class TextPathViewManager extends TextViewManagerAbstract implements InterfaceC11770fL {
        public TextPathViewManager() {
            super(C1VU.A0W);
            ((VirtualViewManager) this).A00 = new C50752c1(this);
        }

        @ReactProp(name = "baselineShift")
        public /* bridge */ /* synthetic */ void setBaselineShift(View view, Dynamic dynamic) {
            ((TextView) view).setBaselineShift(dynamic);
        }

        @ReactProp(name = "clipPath")
        public /* bridge */ /* synthetic */ void setClipPath(View view, String str) {
            AnonymousClass000.A1L(view, str);
        }

        @ReactProp(name = "clipRule")
        public /* bridge */ /* synthetic */ void setClipRule(View view, int i) {
            AnonymousClass000.A1G(view, i);
        }

        @ReactProp(name = "display")
        public /* bridge */ /* synthetic */ void setDisplay(View view, String str) {
            AnonymousClass000.A1P(view, str);
        }

        @ReactProp(name = "dx")
        public /* bridge */ /* synthetic */ void setDx(View view, Dynamic dynamic) {
            ((TextView) view).setDeltaX(dynamic);
        }

        @ReactProp(name = "dy")
        public /* bridge */ /* synthetic */ void setDy(View view, Dynamic dynamic) {
            ((TextView) view).setDeltaY(dynamic);
        }

        @ReactProp(defaultFloat = 1.0f, name = "fillOpacity")
        public /* bridge */ /* synthetic */ void setFillOpacity(View view, float f) {
            AnonymousClass000.A1C(view, f);
        }

        @ReactProp(defaultInt = 1, name = "fillRule")
        public /* bridge */ /* synthetic */ void setFillRule(View view, int i) {
            AnonymousClass000.A1H(view, i);
        }

        @ReactProp(name = "font")
        public /* bridge */ /* synthetic */ void setFont(View view, Dynamic dynamic) {
            ((GroupView) view).setFont(dynamic);
        }

        @ReactProp(name = "fontSize")
        public /* bridge */ /* synthetic */ void setFontSize(View view, Dynamic dynamic) {
            super.setFontSize((TextPathViewManager) view, dynamic);
        }

        @ReactProp(name = "fontWeight")
        public /* bridge */ /* synthetic */ void setFontWeight(View view, Dynamic dynamic) {
            super.setFontWeight((TextPathViewManager) view, dynamic);
        }

        @ReactProp(name = "href")
        public /* bridge */ /* synthetic */ void setHref(View view, String str) {
            ((TextPathView) view).setHref(str);
        }

        @ReactProp(name = "inlineSize")
        public /* bridge */ /* synthetic */ void setInlineSize(View view, Dynamic dynamic) {
            ((TextView) view).setInlineSize(dynamic);
        }

        @ReactProp(name = "lengthAdjust")
        public /* bridge */ /* synthetic */ void setLengthAdjust(View view, String str) {
            ((TextView) view).setLengthAdjust(str);
        }

        @ReactProp(name = "markerEnd")
        public /* bridge */ /* synthetic */ void setMarkerEnd(View view, String str) {
            AnonymousClass000.A1N(view, str);
        }

        @ReactProp(name = "markerMid")
        public /* bridge */ /* synthetic */ void setMarkerMid(View view, String str) {
            AnonymousClass000.A1O(view, str);
        }

        @ReactProp(name = "markerStart")
        public /* bridge */ /* synthetic */ void setMarkerStart(View view, String str) {
            AnonymousClass000.A1M(view, str);
        }

        @ReactProp(name = "mask")
        public /* bridge */ /* synthetic */ void setMask(View view, String str) {
            AnonymousClass000.A1J(view, str);
        }

        @ReactProp(name = "method")
        public /* bridge */ /* synthetic */ void setMethod(View view, String str) {
            ((TextView) view).setMethod(str);
        }

        @ReactProp(name = "name")
        public /* bridge */ /* synthetic */ void setName(View view, String str) {
            AnonymousClass000.A1K(view, str);
        }

        @Override // com.facebook.react.uimanager.BaseViewManager
        @ReactProp(defaultFloat = 1.0f, name = "opacity")
        public /* bridge */ /* synthetic */ void setOpacity(View view, float f) {
            AbstractC24531Cs.A0H(view, f);
        }

        @ReactProp(name = "pointerEvents")
        public /* bridge */ /* synthetic */ void setPointerEvents(View view, String str) {
            super.setPointerEvents((TextPathViewManager) view, str);
        }

        @ReactProp(name = "propList")
        public /* bridge */ /* synthetic */ void setPropList(View view, ReadableArray readableArray) {
            AnonymousClass000.A19(readableArray, view);
        }

        @ReactProp(name = "responsible")
        public /* bridge */ /* synthetic */ void setResponsible(View view, boolean z) {
            AnonymousClass000.A1S(z, view);
        }

        @ReactProp(name = "rotate")
        public /* bridge */ /* synthetic */ void setRotate(View view, Dynamic dynamic) {
            ((TextView) view).setRotate(dynamic);
        }

        @ReactProp(name = "midLine")
        public void setSharp(TextPathView textPathView, String str) {
            textPathView.setSharp(str);
        }

        @ReactProp(name = "side")
        public /* bridge */ /* synthetic */ void setSide(View view, String str) {
            ((TextPathView) view).setSide(str);
        }

        @ReactProp(name = "spacing")
        public /* bridge */ /* synthetic */ void setSpacing(View view, String str) {
            ((TextPathView) view).setSpacing(str);
        }

        @ReactProp(name = "startOffset")
        public /* bridge */ /* synthetic */ void setStartOffset(View view, Dynamic dynamic) {
            ((TextPathView) view).setStartOffset(dynamic);
        }

        @ReactProp(name = "strokeDasharray")
        public /* bridge */ /* synthetic */ void setStrokeDasharray(View view, Dynamic dynamic) {
            AnonymousClass000.A18(dynamic, view);
        }

        @ReactProp(name = "strokeDashoffset")
        public /* bridge */ /* synthetic */ void setStrokeDashoffset(View view, float f) {
            AnonymousClass000.A1A(view, f);
        }

        @ReactProp(defaultInt = 1, name = "strokeLinecap")
        public /* bridge */ /* synthetic */ void setStrokeLinecap(View view, int i) {
            AnonymousClass000.A1I(view, i);
        }

        @ReactProp(defaultInt = 1, name = "strokeLinejoin")
        public /* bridge */ /* synthetic */ void setStrokeLinejoin(View view, int i) {
            AnonymousClass000.A1F(view, i);
        }

        @ReactProp(defaultFloat = 4.0f, name = "strokeMiterlimit")
        public /* bridge */ /* synthetic */ void setStrokeMiterlimit(View view, float f) {
            AnonymousClass000.A1B(view, f);
        }

        @ReactProp(defaultFloat = 1.0f, name = "strokeOpacity")
        public /* bridge */ /* synthetic */ void setStrokeOpacity(View view, float f) {
            AnonymousClass000.A1D(view, f);
        }

        @ReactProp(name = "strokeWidth")
        public /* bridge */ /* synthetic */ void setStrokeWidth(View view, Dynamic dynamic) {
            AnonymousClass000.A17(dynamic, view);
        }

        @ReactProp(name = "textLength")
        public /* bridge */ /* synthetic */ void setTextLength(View view, Dynamic dynamic) {
            ((TextView) view).setTextLength(dynamic);
        }

        @ReactProp(name = "vectorEffect")
        public /* bridge */ /* synthetic */ void setVectorEffect(View view, int i) {
            AnonymousClass000.A1E(view, i);
        }

        @ReactProp(name = "verticalAlign")
        public /* bridge */ /* synthetic */ void setVerticalAlign(View view, Dynamic dynamic) {
            ((TextView) view).setVerticalAlign(dynamic);
        }

        @ReactProp(name = "x")
        public /* bridge */ /* synthetic */ void setX(View view, Dynamic dynamic) {
            ((TextView) view).setPositionX(dynamic);
        }

        @ReactProp(name = "y")
        public /* bridge */ /* synthetic */ void setY(View view, Dynamic dynamic) {
            ((TextView) view).setPositionY(dynamic);
        }

        @ReactProp(name = "href")
        public void setHref(TextPathView textPathView, String str) {
            textPathView.setHref(str);
        }

        @Override // com.horcrux.svg.RenderableViewManager.TextViewManagerAbstract
        @ReactProp(name = "method")
        public /* bridge */ /* synthetic */ void setMethod(TextView textView, String str) {
            textView.setMethod(str);
        }

        @ReactProp(name = "side")
        public void setSide(TextPathView textPathView, String str) {
            textPathView.setSide(str);
        }

        @ReactProp(name = "spacing")
        public void setSpacing(TextPathView textPathView, String str) {
            textPathView.setSpacing(str);
        }

        @ReactProp(name = "startOffset")
        public void setStartOffset(TextPathView textPathView, Dynamic dynamic) {
            textPathView.setStartOffset(dynamic);
        }

        @ReactProp(name = "method")
        public void setMethod(TextPathView textPathView, String str) {
            textPathView.setMethod(str);
        }
    }

    public abstract class TextViewManagerAbstract<K extends TextView> extends GroupViewManagerAbstract<K> {
        @ReactProp(name = "baselineShift")
        public void setBaselineShift(K k, Dynamic dynamic) {
            k.setBaselineShift(dynamic);
        }

        @ReactProp(name = "dx")
        public void setDx(K k, Dynamic dynamic) {
            k.setDeltaX(dynamic);
        }

        @ReactProp(name = "dy")
        public void setDy(K k, Dynamic dynamic) {
            k.setDeltaY(dynamic);
        }

        @Override // com.horcrux.svg.RenderableViewManager.GroupViewManagerAbstract
        @ReactProp(name = "font")
        public /* bridge */ /* synthetic */ void setFont(GroupView groupView, Dynamic dynamic) {
            groupView.setFont(dynamic);
        }

        @ReactProp(name = "inlineSize")
        public void setInlineSize(K k, Dynamic dynamic) {
            k.setInlineSize(dynamic);
        }

        @ReactProp(name = "lengthAdjust")
        public void setLengthAdjust(K k, String str) {
            k.setLengthAdjust(str);
        }

        @ReactProp(name = "alignmentBaseline")
        public void setMethod(K k, String str) {
            k.setMethod(str);
        }

        @ReactProp(name = "rotate")
        public void setRotate(K k, Dynamic dynamic) {
            k.setRotate(dynamic);
        }

        @ReactProp(name = "textLength")
        public void setTextLength(K k, Dynamic dynamic) {
            k.setTextLength(dynamic);
        }

        @ReactProp(name = "verticalAlign")
        public void setVerticalAlign(K k, Dynamic dynamic) {
            k.setVerticalAlign(dynamic);
        }

        @ReactProp(name = "x")
        public void setX(K k, Dynamic dynamic) {
            k.setPositionX(dynamic);
        }

        @ReactProp(name = "y")
        public void setY(K k, Dynamic dynamic) {
            k.setPositionY(dynamic);
        }

        @ReactProp(name = "font")
        public void setFont(K k, Dynamic dynamic) {
            k.setFont(dynamic);
        }
    }

    public class UseViewManager extends RenderableViewManager implements InterfaceC11770fL {
        public UseViewManager() {
            super(C1VU.A04);
            ((VirtualViewManager) this).A00 = new C50722bt(this);
        }

        @ReactProp(name = "clipPath")
        public /* bridge */ /* synthetic */ void setClipPath(View view, String str) {
            AnonymousClass000.A1L(view, str);
        }

        @ReactProp(name = "clipRule")
        public /* bridge */ /* synthetic */ void setClipRule(View view, int i) {
            AnonymousClass000.A1G(view, i);
        }

        @ReactProp(name = "display")
        public /* bridge */ /* synthetic */ void setDisplay(View view, String str) {
            AnonymousClass000.A1P(view, str);
        }

        @ReactProp(defaultFloat = 1.0f, name = "fillOpacity")
        public /* bridge */ /* synthetic */ void setFillOpacity(View view, float f) {
            AnonymousClass000.A1C(view, f);
        }

        @ReactProp(defaultInt = 1, name = "fillRule")
        public /* bridge */ /* synthetic */ void setFillRule(View view, int i) {
            AnonymousClass000.A1H(view, i);
        }

        @ReactProp(name = "height")
        public /* bridge */ /* synthetic */ void setHeight(View view, Dynamic dynamic) {
            ((UseView) view).setHeight(dynamic);
        }

        @ReactProp(name = "href")
        public /* bridge */ /* synthetic */ void setHref(View view, String str) {
            ((UseView) view).setHref(str);
        }

        @ReactProp(name = "markerEnd")
        public /* bridge */ /* synthetic */ void setMarkerEnd(View view, String str) {
            AnonymousClass000.A1N(view, str);
        }

        @ReactProp(name = "markerMid")
        public /* bridge */ /* synthetic */ void setMarkerMid(View view, String str) {
            AnonymousClass000.A1O(view, str);
        }

        @ReactProp(name = "markerStart")
        public /* bridge */ /* synthetic */ void setMarkerStart(View view, String str) {
            AnonymousClass000.A1M(view, str);
        }

        @ReactProp(name = "mask")
        public /* bridge */ /* synthetic */ void setMask(View view, String str) {
            AnonymousClass000.A1J(view, str);
        }

        @ReactProp(name = "name")
        public /* bridge */ /* synthetic */ void setName(View view, String str) {
            AnonymousClass000.A1K(view, str);
        }

        @Override // com.facebook.react.uimanager.BaseViewManager
        @ReactProp(defaultFloat = 1.0f, name = "opacity")
        public /* bridge */ /* synthetic */ void setOpacity(View view, float f) {
            AbstractC24531Cs.A0H(view, f);
        }

        @ReactProp(name = "pointerEvents")
        public /* bridge */ /* synthetic */ void setPointerEvents(View view, String str) {
            super.setPointerEvents((UseViewManager) view, str);
        }

        @ReactProp(name = "propList")
        public /* bridge */ /* synthetic */ void setPropList(View view, ReadableArray readableArray) {
            AnonymousClass000.A19(readableArray, view);
        }

        @ReactProp(name = "responsible")
        public /* bridge */ /* synthetic */ void setResponsible(View view, boolean z) {
            AnonymousClass000.A1S(z, view);
        }

        @ReactProp(name = "strokeDasharray")
        public /* bridge */ /* synthetic */ void setStrokeDasharray(View view, Dynamic dynamic) {
            AnonymousClass000.A18(dynamic, view);
        }

        @ReactProp(name = "strokeDashoffset")
        public /* bridge */ /* synthetic */ void setStrokeDashoffset(View view, float f) {
            AnonymousClass000.A1A(view, f);
        }

        @ReactProp(defaultInt = 1, name = "strokeLinecap")
        public /* bridge */ /* synthetic */ void setStrokeLinecap(View view, int i) {
            AnonymousClass000.A1I(view, i);
        }

        @ReactProp(defaultInt = 1, name = "strokeLinejoin")
        public /* bridge */ /* synthetic */ void setStrokeLinejoin(View view, int i) {
            AnonymousClass000.A1F(view, i);
        }

        @ReactProp(defaultFloat = 4.0f, name = "strokeMiterlimit")
        public /* bridge */ /* synthetic */ void setStrokeMiterlimit(View view, float f) {
            AnonymousClass000.A1B(view, f);
        }

        @ReactProp(defaultFloat = 1.0f, name = "strokeOpacity")
        public /* bridge */ /* synthetic */ void setStrokeOpacity(View view, float f) {
            AnonymousClass000.A1D(view, f);
        }

        @ReactProp(name = "strokeWidth")
        public /* bridge */ /* synthetic */ void setStrokeWidth(View view, Dynamic dynamic) {
            AnonymousClass000.A17(dynamic, view);
        }

        @ReactProp(name = "vectorEffect")
        public /* bridge */ /* synthetic */ void setVectorEffect(View view, int i) {
            AnonymousClass000.A1E(view, i);
        }

        @ReactProp(name = "width")
        public /* bridge */ /* synthetic */ void setWidth(View view, Dynamic dynamic) {
            ((UseView) view).setWidth(dynamic);
        }

        @ReactProp(name = "x")
        public /* bridge */ /* synthetic */ void setX(View view, Dynamic dynamic) {
            ((UseView) view).setX(dynamic);
        }

        @ReactProp(name = "y")
        public /* bridge */ /* synthetic */ void setY(View view, Dynamic dynamic) {
            ((UseView) view).setY(dynamic);
        }

        @ReactProp(name = "height")
        public void setHeight(UseView useView, Dynamic dynamic) {
            useView.setHeight(dynamic);
        }

        @ReactProp(name = "href")
        public void setHref(UseView useView, String str) {
            useView.setHref(str);
        }

        @ReactProp(name = "width")
        public void setWidth(UseView useView, Dynamic dynamic) {
            useView.setWidth(dynamic);
        }

        @ReactProp(name = "x")
        public void setX(UseView useView, Dynamic dynamic) {
            useView.setX(dynamic);
        }

        @ReactProp(name = "y")
        public void setY(UseView useView, Dynamic dynamic) {
            useView.setY(dynamic);
        }
    }
}
