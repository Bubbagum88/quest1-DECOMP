package com.facebook.react.uimanager;

import X.C000200j;
import X.C01860Id;
import X.C04W;
import X.C0BH;
import X.C0C2;
import X.C0OD;
import X.EnumC08070jk;
import X.InterfaceC06370f4;
import com.facebook.react.modules.i18nmanager.I18nUtil;
import com.facebook.react.uimanager.annotations.ReactProp;
import com.facebook.react.uimanager.annotations.ReactPropGroup;
import com.oculus.systemdialog.DialogHeroSpace;
import com.oculus.vrshell.panels.AndroidPanelApp;

/* loaded from: classes.dex */
public class LayoutShadowNode extends ReactShadowNodeImpl {
    public final C0BH A00 = new C0BH();

    @ReactProp(name = "onPointerEnter")
    public void setShouldNotifyPointerEnter(boolean z) {
    }

    @ReactProp(name = "onPointerLeave")
    public void setShouldNotifyPointerLeave(boolean z) {
    }

    @ReactProp(name = "onPointerMove")
    public void setShouldNotifyPointerMove(boolean z) {
    }

    private int A05(int i) {
        I18nUtil A00 = I18nUtil.A00();
        C0OD c0od = this.A09;
        C01860Id.A02(c0od);
        if (!A00.A01(c0od)) {
            return i;
        }
        if (i == 0) {
            return 4;
        }
        if (i == 2) {
            return 5;
        }
        return i;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x003d, code lost:
    
        if (r2.equals("flex-start") == false) goto L7;
     */
    @com.facebook.react.uimanager.annotations.ReactProp(name = "alignContent")
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void setAlignContent(java.lang.String r2) {
        /*
            r1 = this;
            boolean r0 = r1.A4p()
            if (r0 != 0) goto L71
            if (r2 == 0) goto L61
            int r0 = r2.hashCode()
            switch(r0) {
                case -1881872635: goto L16;
                case -1720785339: goto L21;
                case -1364013995: goto L2c;
                case -46581362: goto L37;
                case 3005871: goto L40;
                case 441309761: goto L4b;
                case 1742952711: goto L56;
                case 1937124468: goto L64;
                default: goto Lf;
            }
        Lf:
            java.lang.String r0 = "invalid value for alignContent: "
            X.0QY r0 = X.C000200j.A00(r0, r2)
            throw r0
        L16:
            java.lang.String r0 = "stretch"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto Lf
            X.0jy r0 = X.EnumC08180jy.STRETCH
            goto L6e
        L21:
            java.lang.String r0 = "baseline"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto Lf
            X.0jy r0 = X.EnumC08180jy.BASELINE
            goto L6e
        L2c:
            java.lang.String r0 = "center"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto Lf
            X.0jy r0 = X.EnumC08180jy.CENTER
            goto L6e
        L37:
            java.lang.String r0 = "flex-start"
            boolean r0 = r2.equals(r0)
            if (r0 != 0) goto L61
            goto Lf
        L40:
            java.lang.String r0 = "auto"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto Lf
            X.0jy r0 = X.EnumC08180jy.AUTO
            goto L6e
        L4b:
            java.lang.String r0 = "space-between"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto Lf
            X.0jy r0 = X.EnumC08180jy.SPACE_BETWEEN
            goto L6e
        L56:
            java.lang.String r0 = "flex-end"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto Lf
            X.0jy r0 = X.EnumC08180jy.FLEX_END
            goto L6e
        L61:
            X.0jy r0 = X.EnumC08180jy.FLEX_START
            goto L6e
        L64:
            java.lang.String r0 = "space-around"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto Lf
            X.0jy r0 = X.EnumC08180jy.SPACE_AROUND
        L6e:
            r1.A0r(r0)
        L71:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.uimanager.LayoutShadowNode.setAlignContent(java.lang.String):void");
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x0027, code lost:
    
        if (r2.equals("stretch") == false) goto L7;
     */
    @com.facebook.react.uimanager.annotations.ReactProp(name = "alignItems")
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void setAlignItems(java.lang.String r2) {
        /*
            r1 = this;
            boolean r0 = r1.A4p()
            if (r0 != 0) goto L71
            if (r2 == 0) goto L61
            int r0 = r2.hashCode()
            switch(r0) {
                case -1881872635: goto L21;
                case -1720785339: goto L16;
                case -1364013995: goto L2a;
                case -46581362: goto L35;
                case 3005871: goto L40;
                case 441309761: goto L4b;
                case 1742952711: goto L56;
                case 1937124468: goto L64;
                default: goto Lf;
            }
        Lf:
            java.lang.String r0 = "invalid value for alignItems: "
            X.0QY r0 = X.C000200j.A00(r0, r2)
            throw r0
        L16:
            java.lang.String r0 = "baseline"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto Lf
            X.0jy r0 = X.EnumC08180jy.BASELINE
            goto L6e
        L21:
            java.lang.String r0 = "stretch"
            boolean r0 = r2.equals(r0)
            if (r0 != 0) goto L61
            goto Lf
        L2a:
            java.lang.String r0 = "center"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto Lf
            X.0jy r0 = X.EnumC08180jy.CENTER
            goto L6e
        L35:
            java.lang.String r0 = "flex-start"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto Lf
            X.0jy r0 = X.EnumC08180jy.FLEX_START
            goto L6e
        L40:
            java.lang.String r0 = "auto"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto Lf
            X.0jy r0 = X.EnumC08180jy.AUTO
            goto L6e
        L4b:
            java.lang.String r0 = "space-between"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto Lf
            X.0jy r0 = X.EnumC08180jy.SPACE_BETWEEN
            goto L6e
        L56:
            java.lang.String r0 = "flex-end"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto Lf
            X.0jy r0 = X.EnumC08180jy.FLEX_END
            goto L6e
        L61:
            X.0jy r0 = X.EnumC08180jy.STRETCH
            goto L6e
        L64:
            java.lang.String r0 = "space-around"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto Lf
            X.0jy r0 = X.EnumC08180jy.SPACE_AROUND
        L6e:
            r1.A0s(r0)
        L71:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.uimanager.LayoutShadowNode.setAlignItems(java.lang.String):void");
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x0048, code lost:
    
        if (r2.equals("auto") == false) goto L7;
     */
    @com.facebook.react.uimanager.annotations.ReactProp(name = "alignSelf")
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void setAlignSelf(java.lang.String r2) {
        /*
            r1 = this;
            boolean r0 = r1.A4p()
            if (r0 != 0) goto L71
            if (r2 == 0) goto L61
            int r0 = r2.hashCode()
            switch(r0) {
                case -1881872635: goto L16;
                case -1720785339: goto L21;
                case -1364013995: goto L2c;
                case -46581362: goto L37;
                case 3005871: goto L42;
                case 441309761: goto L4b;
                case 1742952711: goto L56;
                case 1937124468: goto L64;
                default: goto Lf;
            }
        Lf:
            java.lang.String r0 = "invalid value for alignSelf: "
            X.0QY r0 = X.C000200j.A00(r0, r2)
            throw r0
        L16:
            java.lang.String r0 = "stretch"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto Lf
            X.0jy r0 = X.EnumC08180jy.STRETCH
            goto L6e
        L21:
            java.lang.String r0 = "baseline"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto Lf
            X.0jy r0 = X.EnumC08180jy.BASELINE
            goto L6e
        L2c:
            java.lang.String r0 = "center"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto Lf
            X.0jy r0 = X.EnumC08180jy.CENTER
            goto L6e
        L37:
            java.lang.String r0 = "flex-start"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto Lf
            X.0jy r0 = X.EnumC08180jy.FLEX_START
            goto L6e
        L42:
            java.lang.String r0 = "auto"
            boolean r0 = r2.equals(r0)
            if (r0 != 0) goto L61
            goto Lf
        L4b:
            java.lang.String r0 = "space-between"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto Lf
            X.0jy r0 = X.EnumC08180jy.SPACE_BETWEEN
            goto L6e
        L56:
            java.lang.String r0 = "flex-end"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto Lf
            X.0jy r0 = X.EnumC08180jy.FLEX_END
            goto L6e
        L61:
            X.0jy r0 = X.EnumC08180jy.AUTO
            goto L6e
        L64:
            java.lang.String r0 = "space-around"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto Lf
            X.0jy r0 = X.EnumC08180jy.SPACE_AROUND
        L6e:
            r1.A0t(r0)
        L71:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.uimanager.LayoutShadowNode.setAlignSelf(java.lang.String):void");
    }

    @ReactPropGroup(defaultFloat = Float.NaN, names = {"borderWidth", "borderStartWidth", "borderEndWidth", "borderTopWidth", "borderBottomWidth", "borderLeftWidth", "borderRightWidth"})
    public void setBorderWidths(int i, float f) {
        if (A4p()) {
            return;
        }
        A0j(A05(C04W.A01[i]), C0C2.A01(f));
    }

    @Override // com.facebook.react.uimanager.ReactShadowNodeImpl
    @ReactProp(defaultFloat = Float.NaN, name = "columnGap")
    public void setColumnGap(float f) {
        if (A4p()) {
            return;
        }
        super.setColumnGap(C0C2.A01(f));
    }

    @ReactProp(name = "display")
    public void setDisplay(String str) {
        EnumC08070jk enumC08070jk;
        if (A4p()) {
            return;
        }
        if (str == null || str.equals("flex")) {
            enumC08070jk = EnumC08070jk.FLEX;
        } else {
            if (!str.equals("none")) {
                throw C000200j.A00("invalid value for display: ", str);
            }
            enumC08070jk = EnumC08070jk.NONE;
        }
        A0v(enumC08070jk);
    }

    @Override // com.facebook.react.uimanager.ReactShadowNodeImpl
    @ReactProp(defaultFloat = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, name = "flex")
    public void setFlex(float f) {
        if (A4p()) {
            return;
        }
        super.setFlex(f);
    }

    @ReactProp(name = "flexBasis")
    public void setFlexBasis(InterfaceC06370f4 interfaceC06370f4) {
        if (A4p()) {
            return;
        }
        C0BH c0bh = this.A00;
        c0bh.A00(interfaceC06370f4);
        switch (c0bh.A01.ordinal()) {
            case 0:
            case 1:
                A0S(c0bh.A00);
                break;
            case 2:
                A0T(c0bh.A00);
                break;
            case 3:
                A0P();
                break;
        }
        interfaceC06370f4.A6v();
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x0027, code lost:
    
        if (r2.equals("column") == false) goto L7;
     */
    @com.facebook.react.uimanager.annotations.ReactProp(name = "flexDirection")
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void setFlexDirection(java.lang.String r2) {
        /*
            r1 = this;
            boolean r0 = r1.A4p()
            if (r0 != 0) goto L45
            if (r2 == 0) goto L35
            int r0 = r2.hashCode()
            switch(r0) {
                case -1448970769: goto L16;
                case -1354837162: goto L21;
                case 113114: goto L2a;
                case 1272730475: goto L38;
                default: goto Lf;
            }
        Lf:
            java.lang.String r0 = "invalid value for flexDirection: "
            X.0QY r0 = X.C000200j.A00(r0, r2)
            throw r0
        L16:
            java.lang.String r0 = "row-reverse"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto Lf
            X.0jl r0 = X.EnumC08080jl.ROW_REVERSE
            goto L42
        L21:
            java.lang.String r0 = "column"
            boolean r0 = r2.equals(r0)
            if (r0 != 0) goto L35
            goto Lf
        L2a:
            java.lang.String r0 = "row"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto Lf
            X.0jl r0 = X.EnumC08080jl.ROW
            goto L42
        L35:
            X.0jl r0 = X.EnumC08080jl.COLUMN
            goto L42
        L38:
            java.lang.String r0 = "column-reverse"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto Lf
            X.0jl r0 = X.EnumC08080jl.COLUMN_REVERSE
        L42:
            r1.A0w(r0)
        L45:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.uimanager.LayoutShadowNode.setFlexDirection(java.lang.String):void");
    }

    @Override // com.facebook.react.uimanager.ReactShadowNodeImpl
    @ReactProp(defaultFloat = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, name = "flexGrow")
    public void setFlexGrow(float f) {
        if (A4p()) {
            return;
        }
        super.setFlexGrow(f);
    }

    @Override // com.facebook.react.uimanager.ReactShadowNodeImpl
    @ReactProp(defaultFloat = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, name = "flexShrink")
    public void setFlexShrink(float f) {
        if (A4p()) {
            return;
        }
        super.setFlexShrink(f);
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x0027, code lost:
    
        if (r2.equals("nowrap") == false) goto L7;
     */
    @com.facebook.react.uimanager.annotations.ReactProp(name = "flexWrap")
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void setFlexWrap(java.lang.String r2) {
        /*
            r1 = this;
            boolean r0 = r1.A4p()
            if (r0 != 0) goto L3a
            if (r2 == 0) goto L2a
            int r0 = r2.hashCode()
            switch(r0) {
                case -1039592053: goto L21;
                case -749527969: goto L16;
                case 3657802: goto L2d;
                default: goto Lf;
            }
        Lf:
            java.lang.String r0 = "invalid value for flexWrap: "
            X.0QY r0 = X.C000200j.A00(r0, r2)
            throw r0
        L16:
            java.lang.String r0 = "wrap-reverse"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto Lf
            X.0ji r0 = X.EnumC08050ji.WRAP_REVERSE
            goto L37
        L21:
            java.lang.String r0 = "nowrap"
            boolean r0 = r2.equals(r0)
            if (r0 != 0) goto L2a
            goto Lf
        L2a:
            X.0ji r0 = X.EnumC08050ji.NO_WRAP
            goto L37
        L2d:
            java.lang.String r0 = "wrap"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto Lf
            X.0ji r0 = X.EnumC08050ji.WRAP
        L37:
            r1.A11(r0)
        L3a:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.uimanager.LayoutShadowNode.setFlexWrap(java.lang.String):void");
    }

    @Override // com.facebook.react.uimanager.ReactShadowNodeImpl
    @ReactProp(defaultFloat = Float.NaN, name = "gap")
    public void setGap(float f) {
        if (A4p()) {
            return;
        }
        super.setGap(C0C2.A01(f));
    }

    @ReactProp(name = "height")
    public void setHeight(InterfaceC06370f4 interfaceC06370f4) {
        if (A4p()) {
            return;
        }
        C0BH c0bh = this.A00;
        c0bh.A00(interfaceC06370f4);
        switch (c0bh.A01.ordinal()) {
            case 0:
            case 1:
                A0V(c0bh.A00);
                break;
            case 2:
                A0W(c0bh.A00);
                break;
            case 3:
                A0Q();
                break;
        }
        interfaceC06370f4.A6v();
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x0027, code lost:
    
        if (r2.equals("flex-start") == false) goto L7;
     */
    @com.facebook.react.uimanager.annotations.ReactProp(name = "justifyContent")
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void setJustifyContent(java.lang.String r2) {
        /*
            r1 = this;
            boolean r0 = r1.A4p()
            if (r0 != 0) goto L5b
            if (r2 == 0) goto L4b
            int r0 = r2.hashCode()
            switch(r0) {
                case -1364013995: goto L16;
                case -46581362: goto L21;
                case 441309761: goto L2a;
                case 1742952711: goto L35;
                case 1937124468: goto L40;
                case 2055030478: goto L4e;
                default: goto Lf;
            }
        Lf:
            java.lang.String r0 = "invalid value for justifyContent: "
            X.0QY r0 = X.C000200j.A00(r0, r2)
            throw r0
        L16:
            java.lang.String r0 = "center"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto Lf
            X.0jx r0 = X.C0jx.CENTER
            goto L58
        L21:
            java.lang.String r0 = "flex-start"
            boolean r0 = r2.equals(r0)
            if (r0 != 0) goto L4b
            goto Lf
        L2a:
            java.lang.String r0 = "space-between"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto Lf
            X.0jx r0 = X.C0jx.SPACE_BETWEEN
            goto L58
        L35:
            java.lang.String r0 = "flex-end"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto Lf
            X.0jx r0 = X.C0jx.FLEX_END
            goto L58
        L40:
            java.lang.String r0 = "space-around"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto Lf
            X.0jx r0 = X.C0jx.SPACE_AROUND
            goto L58
        L4b:
            X.0jx r0 = X.C0jx.FLEX_START
            goto L58
        L4e:
            java.lang.String r0 = "space-evenly"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto Lf
            X.0jx r0 = X.C0jx.SPACE_EVENLY
        L58:
            r1.A0x(r0)
        L5b:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.uimanager.LayoutShadowNode.setJustifyContent(java.lang.String):void");
    }

    @ReactPropGroup(names = {"margin", "marginVertical", "marginHorizontal", "marginStart", "marginEnd", "marginTop", "marginBottom", "marginLeft", "marginRight"})
    public void setMargins(int i, InterfaceC06370f4 interfaceC06370f4) {
        if (A4p()) {
            return;
        }
        int A05 = A05(C04W.A02[i]);
        C0BH c0bh = this.A00;
        c0bh.A00(interfaceC06370f4);
        switch (c0bh.A01.ordinal()) {
            case 0:
            case 1:
                A0k(A05, c0bh.A00);
                break;
            case 2:
                A0l(A05, c0bh.A00);
                break;
            case 3:
                A0h(A05);
                break;
        }
        interfaceC06370f4.A6v();
    }

    @ReactProp(name = "maxHeight")
    public void setMaxHeight(InterfaceC06370f4 interfaceC06370f4) {
        if (A4p()) {
            return;
        }
        C0BH c0bh = this.A00;
        c0bh.A00(interfaceC06370f4);
        switch (c0bh.A01.ordinal()) {
            case 0:
            case 1:
                A0X(c0bh.A00);
                break;
            case 2:
                A0Y(c0bh.A00);
                break;
        }
        interfaceC06370f4.A6v();
    }

    @ReactProp(name = "maxWidth")
    public void setMaxWidth(InterfaceC06370f4 interfaceC06370f4) {
        if (A4p()) {
            return;
        }
        C0BH c0bh = this.A00;
        c0bh.A00(interfaceC06370f4);
        switch (c0bh.A01.ordinal()) {
            case 0:
            case 1:
                A0Z(c0bh.A00);
                break;
            case 2:
                A0a(c0bh.A00);
                break;
        }
        interfaceC06370f4.A6v();
    }

    @ReactProp(name = "minHeight")
    public void setMinHeight(InterfaceC06370f4 interfaceC06370f4) {
        if (A4p()) {
            return;
        }
        C0BH c0bh = this.A00;
        c0bh.A00(interfaceC06370f4);
        switch (c0bh.A01.ordinal()) {
            case 0:
            case 1:
                A0b(c0bh.A00);
                break;
            case 2:
                A0c(c0bh.A00);
                break;
        }
        interfaceC06370f4.A6v();
    }

    @ReactProp(name = "minWidth")
    public void setMinWidth(InterfaceC06370f4 interfaceC06370f4) {
        if (A4p()) {
            return;
        }
        C0BH c0bh = this.A00;
        c0bh.A00(interfaceC06370f4);
        switch (c0bh.A01.ordinal()) {
            case 0:
            case 1:
                A0d(c0bh.A00);
                break;
            case 2:
                A0e(c0bh.A00);
                break;
        }
        interfaceC06370f4.A6v();
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x0027, code lost:
    
        if (r2.equals("visible") == false) goto L7;
     */
    @com.facebook.react.uimanager.annotations.ReactProp(name = "overflow")
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void setOverflow(java.lang.String r2) {
        /*
            r1 = this;
            boolean r0 = r1.A4p()
            if (r0 != 0) goto L3a
            if (r2 == 0) goto L2a
            int r0 = r2.hashCode()
            switch(r0) {
                case -1217487446: goto L16;
                case -907680051: goto L2d;
                case 466743410: goto L21;
                default: goto Lf;
            }
        Lf:
            java.lang.String r0 = "invalid value for overflow: "
            X.0QY r0 = X.C000200j.A00(r0, r2)
            throw r0
        L16:
            java.lang.String r0 = "hidden"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto Lf
            X.0jj r0 = X.EnumC08060jj.HIDDEN
            goto L37
        L21:
            java.lang.String r0 = "visible"
            boolean r0 = r2.equals(r0)
            if (r0 != 0) goto L2a
            goto Lf
        L2a:
            X.0jj r0 = X.EnumC08060jj.VISIBLE
            goto L37
        L2d:
            java.lang.String r0 = "scroll"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto Lf
            X.0jj r0 = X.EnumC08060jj.SCROLL
        L37:
            r1.A0z(r0)
        L3a:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.uimanager.LayoutShadowNode.setOverflow(java.lang.String):void");
    }

    @ReactPropGroup(names = {"padding", "paddingVertical", "paddingHorizontal", "paddingStart", "paddingEnd", "paddingTop", "paddingBottom", "paddingLeft", "paddingRight"})
    public void setPaddings(int i, InterfaceC06370f4 interfaceC06370f4) {
        if (A4p()) {
            return;
        }
        int A05 = A05(C04W.A02[i]);
        C0BH c0bh = this.A00;
        c0bh.A00(interfaceC06370f4);
        switch (c0bh.A01.ordinal()) {
            case 0:
            case 1:
                A0i(A05, c0bh.A00);
                break;
            case 2:
                A0m(A05, c0bh.A00);
                break;
        }
        interfaceC06370f4.A6v();
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x0027, code lost:
    
        if (r2.equals("relative") == false) goto L7;
     */
    @com.facebook.react.uimanager.annotations.ReactProp(name = com.oculus.vrshell.panels.systemtooltip.TooltipDefinition.TOOLTIP_POSITION_KEY)
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void setPosition(java.lang.String r2) {
        /*
            r1 = this;
            boolean r0 = r1.A4p()
            if (r0 != 0) goto L3a
            if (r2 == 0) goto L2a
            int r0 = r2.hashCode()
            switch(r0) {
                case -892481938: goto L16;
                case -554435892: goto L21;
                case 1728122231: goto L2d;
                default: goto Lf;
            }
        Lf:
            java.lang.String r0 = "invalid value for position: "
            X.0QY r0 = X.C000200j.A00(r0, r2)
            throw r0
        L16:
            java.lang.String r0 = "static"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto Lf
            X.0jh r0 = X.EnumC08040jh.STATIC
            goto L37
        L21:
            java.lang.String r0 = "relative"
            boolean r0 = r2.equals(r0)
            if (r0 != 0) goto L2a
            goto Lf
        L2a:
            X.0jh r0 = X.EnumC08040jh.RELATIVE
            goto L37
        L2d:
            java.lang.String r0 = "absolute"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto Lf
            X.0jh r0 = X.EnumC08040jh.ABSOLUTE
        L37:
            r1.A10(r0)
        L3a:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.uimanager.LayoutShadowNode.setPosition(java.lang.String):void");
    }

    @ReactPropGroup(names = {"start", "end", "left", "right", "top", "bottom"})
    public void setPositionValues(int i, InterfaceC06370f4 interfaceC06370f4) {
        if (A4p()) {
            return;
        }
        int A05 = A05(new int[]{4, 5, 0, 2, 1, 3}[i]);
        C0BH c0bh = this.A00;
        c0bh.A00(interfaceC06370f4);
        switch (c0bh.A01.ordinal()) {
            case 0:
            case 1:
                A0n(A05, c0bh.A00);
                break;
            case 2:
                A0o(A05, c0bh.A00);
                break;
        }
        interfaceC06370f4.A6v();
    }

    @Override // com.facebook.react.uimanager.ReactShadowNodeImpl
    @ReactProp(defaultFloat = Float.NaN, name = "rowGap")
    public void setRowGap(float f) {
        if (A4p()) {
            return;
        }
        super.setRowGap(C0C2.A01(f));
    }

    @ReactProp(name = AndroidPanelApp.LAYER_CLIPPING_COMMAND_WIDTH_KEY)
    public void setWidth(InterfaceC06370f4 interfaceC06370f4) {
        if (A4p()) {
            return;
        }
        C0BH c0bh = this.A00;
        c0bh.A00(interfaceC06370f4);
        switch (c0bh.A01.ordinal()) {
            case 0:
            case 1:
                A0f(c0bh.A00);
                break;
            case 2:
                A0g(c0bh.A00);
                break;
            case 3:
                A0R();
                break;
        }
        interfaceC06370f4.A6v();
    }

    @ReactProp(defaultFloat = Float.NaN, name = DialogHeroSpace.DIALOG_HERO_ASPECT_RATIO_KEY)
    public void setAspectRatio(float f) {
        A0U(f);
    }

    @ReactProp(name = "collapsable")
    public void setCollapsable(boolean z) {
    }

    @ReactProp(name = "onLayout")
    public void setShouldNotifyOnLayout(boolean z) {
        this.A0H = z;
    }
}
