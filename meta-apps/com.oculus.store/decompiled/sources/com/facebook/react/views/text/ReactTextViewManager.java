package com.facebook.react.views.text;

import X.AbstractC10410d4;
import X.AbstractC45112De;
import X.AbstractC45632Hc;
import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass035;
import X.AnonymousClass235;
import X.C008403u;
import X.C12060fs;
import X.C12230gM;
import X.C1FG;
import X.C1H9;
import X.C23T;
import X.C2A8;
import X.C2AZ;
import X.C2En;
import X.C2Er;
import X.C2JZ;
import X.C2K9;
import X.C45392Fa;
import X.EnumC45792Hv;
import X.EnumC45952Ir;
import X.InterfaceC47702Qt;
import android.content.Context;
import android.os.Build;
import android.text.Spannable;
import android.view.View;
import com.facebook.react.bridge.Dynamic;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.uimanager.BaseViewManager;
import com.facebook.react.uimanager.annotations.ReactProp;
import com.facebook.react.uimanager.annotations.ReactPropGroup;
import java.lang.reflect.InvocationTargetException;
import java.util.Map;

@ReactModule(name = "RCTText")
/* loaded from: classes.dex */
public class ReactTextViewManager extends BaseViewManager implements InterfaceC47702Qt, C23T {
    public InterfaceC47702Qt A00;

    public ReactTextViewManager(InterfaceC47702Qt interfaceC47702Qt) {
        super(null);
        this.A00 = interfaceC47702Qt;
        if (C1FG.A00.enableViewRecyclingForText()) {
            A0T();
        }
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ View A0M(View view, C1H9 c1h9) throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
        C2En c2En = (C2En) view;
        C12060fs.A0P(c1h9, 0);
        C12060fs.A0P(c2En, 1);
        super.A0M(c2En, c1h9);
        c2En.A05();
        setSelectionColor(c2En, null);
        return c2En;
    }

    /* JADX WARN: Removed duplicated region for block: B:37:0x010a  */
    /* JADX WARN: Removed duplicated region for block: B:39:0x010e  */
    @Override // com.facebook.react.uimanager.ViewManager
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final /* bridge */ /* synthetic */ java.lang.Object A0Q(android.view.View r18, X.C11750fI r19, X.C22P r20) {
        /*
            Method dump skipped, instructions count: 323
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.views.text.ReactTextViewManager.A0Q(android.view.View, X.0fI, X.22P):java.lang.Object");
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final Map<String, Object> A0S() {
        Map<String, Object> mapA0S = super.A0S();
        if (mapA0S == null) {
            mapA0S = AnonymousClass000.A0w();
        }
        mapA0S.putAll(C12230gM.A02("topTextLayout", C12230gM.A02("registrationName", "onTextLayout")));
        return mapA0S;
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void A0W(View view) {
        C2En c2En = (C2En) view;
        C12060fs.A0P(c2En, 0);
        super.A0W(c2En);
        c2En.A06();
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void A0X(View view, int i, int i2, int i3, int i4) {
        C12060fs.A0P(view, 0);
        view.setPadding(i, i2, i3, i4);
    }

    @Override // com.facebook.react.uimanager.BaseViewManager
    public final /* bridge */ /* synthetic */ void A0c(View view) {
        C12060fs.A0P(view, 0);
        int i = C2Er.A03;
        C2JZ.A00(view, view.getImportantForAccessibility(), view.isFocusable());
    }

    @Override // X.C23T
    public final boolean ACq() {
        throw C008403u.createAndThrow();
    }

    @Override // X.InterfaceC47702Qt
    public final void AG6(Spannable spannable) {
        C12060fs.A0P(spannable, 0);
        InterfaceC47702Qt interfaceC47702Qt = this.A00;
        if (interfaceC47702Qt != null) {
            interfaceC47702Qt.AG6(spannable);
        }
    }

    @ReactProp(name = "accessible")
    public final void setAccessible(C2En c2En, boolean z) {
        C12060fs.A0P(c2En, 0);
        c2En.setFocusable(z);
    }

    @ReactProp(name = "adjustsFontSizeToFit")
    public final void setAdjustFontSizeToFit(C2En c2En, boolean z) {
        C12060fs.A0P(c2En, 0);
        c2En.A05 = z;
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0021  */
    @com.facebook.react.uimanager.annotations.ReactProp(name = "android_hyphenationFrequency")
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void setAndroidHyphenationFrequency(X.C2En r4, java.lang.String r5) {
        /*
            r3 = this;
            r2 = 0
            X.C12060fs.A0P(r4, r2)
            if (r5 == 0) goto L26
            int r1 = r5.hashCode()
            r0 = -1039745817(0xffffffffc206bce7, float:-33.684475)
            if (r1 == r0) goto L34
            r0 = 3154575(0x30228f, float:4.420501E-39)
            if (r1 == r0) goto L2a
            r0 = 3387192(0x33af38, float:4.746467E-39)
            if (r1 != r0) goto L21
            java.lang.String r0 = "none"
            boolean r0 = r5.equals(r0)
            if (r0 != 0) goto L26
        L21:
            java.lang.String r0 = "Invalid android_hyphenationFrequency: "
            X.AbstractC10410d4.A0d(r0, r5)
        L26:
            r4.setHyphenationFrequency(r2)
            return
        L2a:
            java.lang.String r0 = "full"
            boolean r0 = r5.equals(r0)
            if (r0 == 0) goto L21
            r2 = 2
            goto L26
        L34:
            java.lang.String r0 = "normal"
            boolean r0 = r5.equals(r0)
            if (r0 == 0) goto L21
            r2 = 1
            goto L26
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.views.text.ReactTextViewManager.setAndroidHyphenationFrequency(X.2En, java.lang.String):void");
    }

    @ReactPropGroup(customType = "Color", names = {"borderColor", "borderLeftColor", "borderRightColor", "borderTopColor", "borderBottomColor"})
    public final void setBorderColor(C2En c2En, int i, Integer num) {
        C12060fs.A0P(c2En, 0);
        C45392Fa.A0E(c2En, EnumC45792Hv.values()[i], num);
    }

    @ReactPropGroup(names = {"borderRadius", "borderTopLeftRadius", "borderTopRightRadius", "borderBottomRightRadius", "borderBottomLeftRadius"})
    public final void setBorderRadius(C2En c2En, int i, Dynamic dynamic) {
        C12060fs.A0Q(c2En, 0, dynamic);
        C45392Fa.A0B(c2En, AbstractC45632Hc.A00(dynamic, false), EnumC45952Ir.values()[i]);
    }

    @ReactProp(name = "borderStyle")
    public final void setBorderStyle(C2En c2En, String str) {
        C12060fs.A0P(c2En, 0);
        C45392Fa.A0C(c2En, AnonymousClass002.A0c(str));
    }

    @ReactPropGroup(defaultFloat = Float.NaN, names = {"borderWidth", "borderLeftWidth", "borderRightWidth", "borderTopWidth", "borderBottomWidth", "borderStartWidth", "borderEndWidth"})
    public final void setBorderWidth(C2En c2En, int i, float f) {
        C12060fs.A0P(c2En, 0);
        C45392Fa.A0D(c2En, EnumC45792Hv.values()[i], Float.valueOf(f));
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    @ReactProp(name = "dataDetectorType")
    public final void setDataDetectorType(C2En c2En, String str) {
        int i = 0;
        C12060fs.A0P(c2En, 0);
        if (str != null) {
            switch (str.hashCode()) {
                case -1192969641:
                    if (str.equals("phoneNumber")) {
                        i = 4;
                        break;
                    }
                    break;
                case 96673:
                    if (str.equals("all")) {
                        i = 15;
                        break;
                    }
                    break;
                case 3321850:
                    if (str.equals("link")) {
                        i = 1;
                        break;
                    }
                    break;
                case 96619420:
                    if (str.equals("email")) {
                        i = 2;
                        break;
                    }
                    break;
            }
        }
        c2En.A00 = i;
    }

    @ReactProp(defaultBoolean = false, name = "disabled")
    public final void setDisabled(C2En c2En, boolean z) {
        C12060fs.A0P(c2En, 0);
        c2En.setEnabled(!z);
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Removed duplicated region for block: B:21:0x0046  */
    /* JADX WARN: Removed duplicated region for block: B:6:0x000d  */
    @com.facebook.react.uimanager.annotations.ReactProp(name = "ellipsizeMode")
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void setEllipsizeMode(X.C2En r3, java.lang.String r4) {
        /*
            r2 = this;
            r0 = 0
            X.C12060fs.A0P(r3, r0)
            if (r4 == 0) goto L46
            int r0 = r4.hashCode()
            switch(r0) {
                case -1074341483: goto L3b;
                case 3056464: goto L31;
                case 3198432: goto L26;
                case 3552336: goto L1d;
                default: goto Ld;
            }
        Ld:
            java.lang.String r0 = "Invalid ellipsizeMode: "
            java.lang.String r1 = X.AbstractC10410d4.A0G(r0, r4)
            java.lang.String r0 = "ReactNative"
            X.AbstractC25841Lg.A06(r0, r1)
            android.text.TextUtils$TruncateAt r0 = android.text.TextUtils.TruncateAt.END
        L1a:
            r3.A02 = r0
            return
        L1d:
            java.lang.String r0 = "tail"
            boolean r0 = r4.equals(r0)
            if (r0 != 0) goto L46
            goto Ld
        L26:
            java.lang.String r0 = "head"
            boolean r0 = r4.equals(r0)
            if (r0 == 0) goto Ld
            android.text.TextUtils$TruncateAt r0 = android.text.TextUtils.TruncateAt.START
            goto L1a
        L31:
            java.lang.String r0 = "clip"
            boolean r0 = r4.equals(r0)
            if (r0 == 0) goto Ld
            r0 = 0
            goto L1a
        L3b:
            java.lang.String r0 = "middle"
            boolean r0 = r4.equals(r0)
            if (r0 == 0) goto Ld
            android.text.TextUtils$TruncateAt r0 = android.text.TextUtils.TruncateAt.MIDDLE
            goto L1a
        L46:
            android.text.TextUtils$TruncateAt r0 = android.text.TextUtils.TruncateAt.END
            goto L1a
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.views.text.ReactTextViewManager.setEllipsizeMode(X.2En, java.lang.String):void");
    }

    @ReactProp(name = "fontSize")
    public final void setFontSize(C2En c2En, float f) {
        C12060fs.A0P(c2En, 0);
        c2En.setFontSize(f);
    }

    @ReactProp(defaultBoolean = true, name = "includeFontPadding")
    public final void setIncludeFontPadding(C2En c2En, boolean z) {
        C12060fs.A0P(c2En, 0);
        c2En.setIncludeFontPadding(z);
    }

    @ReactProp(defaultFloat = 0.0f, name = "letterSpacing")
    public final void setLetterSpacing(C2En c2En, float f) {
        C12060fs.A0P(c2En, 0);
        c2En.setLetterSpacing(f);
    }

    @ReactProp(name = "lineBreak")
    public final void setLineBreak(C2En c2En, String str) {
        C12060fs.A0P(c2En, 0);
        if (Build.VERSION.SDK_INT >= 33) {
            c2En.setLineBreakStyle(AbstractC45112De.A01(str));
        }
    }

    @ReactProp(defaultInt = Integer.MAX_VALUE, name = "numberOfLines")
    public final void setNumberOfLines(C2En c2En, int i) {
        C12060fs.A0P(c2En, 0);
        c2En.setNumberOfLines(i);
    }

    @ReactProp(name = "overflow")
    public final void setOverflow(C2En c2En, String str) {
        C12060fs.A0P(c2En, 0);
        c2En.setOverflow(str);
        AnonymousClass235 anonymousClass235 = AnonymousClass235.A02;
        C2AZ c2az = c2En.A03;
        C12060fs.A0L(c2az);
        C2A8.A00(c2En, anonymousClass235, c2az);
    }

    @ReactProp(name = "selectable")
    public final void setSelectable(C2En c2En, boolean z) {
        C12060fs.A0P(c2En, 0);
        c2En.setTextIsSelectable(z);
    }

    @ReactProp(customType = "Color", name = "selectionColor")
    public final void setSelectionColor(C2En c2En, Integer num) {
        int iA00;
        C12060fs.A0P(c2En, 0);
        if (num != null) {
            iA00 = num.intValue();
        } else {
            Context context = c2En.getContext();
            C12060fs.A0L(context);
            iA00 = C2K9.A00(context);
        }
        c2En.setHighlightColor(iA00);
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Removed duplicated region for block: B:6:0x000d  */
    @com.facebook.react.uimanager.annotations.ReactProp(name = "textAlignVertical")
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void setTextAlignVertical(X.C2En r4, java.lang.String r5) {
        /*
            r3 = this;
            r2 = 0
            X.C12060fs.A0P(r4, r2)
            if (r5 == 0) goto L18
            int r0 = r5.hashCode()
            switch(r0) {
                case -1383228885: goto L3b;
                case -1364013995: goto L30;
                case 115029: goto L25;
                case 3005871: goto L1c;
                default: goto Ld;
            }
        Ld:
            java.lang.String r0 = "Invalid textAlignVertical: "
            java.lang.String r1 = X.AbstractC10410d4.A0G(r0, r5)
            java.lang.String r0 = "ReactNative"
            X.AbstractC25841Lg.A06(r0, r1)
        L18:
            r4.setGravityVertical(r2)
            return
        L1c:
            java.lang.String r0 = "auto"
            boolean r0 = r5.equals(r0)
            if (r0 != 0) goto L18
            goto Ld
        L25:
            java.lang.String r0 = "top"
            boolean r0 = r5.equals(r0)
            if (r0 == 0) goto Ld
            r2 = 48
            goto L18
        L30:
            java.lang.String r0 = "center"
            boolean r0 = r5.equals(r0)
            if (r0 == 0) goto Ld
            r2 = 16
            goto L18
        L3b:
            java.lang.String r0 = "bottom"
            boolean r0 = r5.equals(r0)
            if (r0 == 0) goto Ld
            r2 = 80
            goto L18
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.views.text.ReactTextViewManager.setTextAlignVertical(X.2En, java.lang.String):void");
    }

    @ReactProp(name = "wordBreak")
    public final void setWordBreak(C2En c2En, String str) {
        C12060fs.A0P(c2En, 0);
        if (Build.VERSION.SDK_INT >= 33) {
            int i = 0;
            if (str != null && !str.equals("normal")) {
                if (str.equals("auto-phrase")) {
                    i = 1;
                } else {
                    AbstractC10410d4.A0d("Invalid wordBreak: ", str);
                }
            }
            c2En.setLineBreakWordStyle(i);
        }
    }

    public /* synthetic */ ReactTextViewManager(InterfaceC47702Qt interfaceC47702Qt, int i, AnonymousClass035 anonymousClass035) {
        this((i & 1) != 0 ? null : interfaceC47702Qt);
    }

    public ReactTextViewManager() {
        this(null);
    }
}
