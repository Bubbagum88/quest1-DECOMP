package com.facebook.react.views.text;

import X.C000200j;
import X.C08220k6;
import X.C0C2;
import X.C0IK;
import X.C0NK;
import android.R;
import android.text.TextUtils;
import com.facebook.react.uimanager.BaseViewManager;
import com.facebook.react.uimanager.annotations.ReactProp;
import com.facebook.react.uimanager.annotations.ReactPropGroup;
import com.oculus.systemdialog.DialogButtonText;

/* loaded from: classes.dex */
public abstract class ReactTextAnchorViewManager extends BaseViewManager {
    public static final int[] A00 = {8, 0, 2, 1, 3};

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:12:0x0020, code lost:
    
        if (r6.equals("link") == false) goto L6;
     */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    @com.facebook.react.uimanager.annotations.ReactProp(name = "dataDetectorType")
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void setDataDetectorType(X.C0NK r5, java.lang.String r6) {
        /*
            r4 = this;
            r3 = 0
            if (r6 == 0) goto Lc
            int r0 = r6.hashCode()
            r2 = 2
            r1 = 1
            switch(r0) {
                case -1192969641: goto L10;
                case 96673: goto L23;
                case 3321850: goto L1a;
                case 96619420: goto L31;
                default: goto Lc;
            }
        Lc:
            r5.setLinkifyMask(r3)
            return
        L10:
            java.lang.String r0 = "phoneNumber"
            boolean r0 = r6.equals(r0)
            if (r0 == 0) goto Lc
            r1 = 4
            goto L2d
        L1a:
            java.lang.String r0 = "link"
            boolean r0 = r6.equals(r0)
            if (r0 != 0) goto L2d
            goto Lc
        L23:
            java.lang.String r0 = "all"
            boolean r0 = r6.equals(r0)
            if (r0 == 0) goto Lc
            r1 = 15
        L2d:
            r5.setLinkifyMask(r1)
            return
        L31:
            java.lang.String r0 = "email"
            boolean r0 = r6.equals(r0)
            if (r0 == 0) goto Lc
            r5.setLinkifyMask(r2)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.views.text.ReactTextAnchorViewManager.setDataDetectorType(X.0NK, java.lang.String):void");
    }

    @ReactProp(name = "android_hyphenationFrequency")
    public void setAndroidHyphenationFrequency(C0NK c0nk, String str) {
        int i;
        if (str == null || str.equals("none")) {
            i = 0;
        } else if (str.equals("full")) {
            i = 2;
        } else {
            if (!str.equals("normal")) {
                throw C000200j.A00("Invalid android_hyphenationFrequency: ", str);
            }
            i = 1;
        }
        c0nk.setHyphenationFrequency(i);
    }

    @ReactPropGroup(customType = "Color", names = {"borderColor", "borderLeftColor", "borderRightColor", "borderTopColor", "borderBottomColor"})
    public void setBorderColor(C0NK c0nk, int i, Integer num) {
        float f;
        float f2 = Float.NaN;
        if (num == null) {
            f = Float.NaN;
        } else {
            int intValue = num.intValue();
            f = 16777215 & intValue;
            f2 = intValue >>> 24;
        }
        c0nk.A05(A00[i], f, f2);
    }

    @ReactProp(defaultBoolean = false, name = DialogButtonText.DIALOG_BUTTON_DISABLED_KEY)
    public void setDisabled(C0NK c0nk, boolean z) {
        c0nk.setEnabled(!z);
    }

    @ReactProp(name = "ellipsizeMode")
    public void setEllipsizeMode(C0NK c0nk, String str) {
        TextUtils.TruncateAt truncateAt;
        if (str == null || str.equals("tail")) {
            truncateAt = TextUtils.TruncateAt.END;
        } else if (str.equals("head")) {
            truncateAt = TextUtils.TruncateAt.START;
        } else if (str.equals("middle")) {
            truncateAt = TextUtils.TruncateAt.MIDDLE;
        } else {
            if (!str.equals("clip")) {
                throw C000200j.A00("Invalid ellipsizeMode: ", str);
            }
            truncateAt = null;
        }
        c0nk.setEllipsizeLocation(truncateAt);
    }

    @ReactProp(customType = "Color", name = "selectionColor")
    public void setSelectionColor(C0NK c0nk, Integer num) {
        c0nk.setHighlightColor(num == null ? C0IK.A00(c0nk.getContext(), R.attr.textColorHighlight).getDefaultColor() : num.intValue());
    }

    @ReactProp(name = "textAlignVertical")
    public void setTextAlignVertical(C0NK c0nk, String str) {
        int i;
        if (str == null || "auto".equals(str)) {
            i = 0;
        } else if ("top".equals(str)) {
            i = 48;
        } else if ("bottom".equals(str)) {
            i = 80;
        } else {
            if (!"center".equals(str)) {
                throw C000200j.A00("Invalid textAlignVertical: ", str);
            }
            i = 16;
        }
        c0nk.setGravityVertical(i);
    }

    @ReactPropGroup(defaultFloat = Float.NaN, names = {"borderRadius", "borderTopLeftRadius", "borderTopRightRadius", "borderBottomRightRadius", "borderBottomLeftRadius"})
    public void setBorderRadius(C0NK c0nk, int i, float f) {
        if (!C08220k6.A00(f)) {
            f = C0C2.A01(f);
        }
        if (i == 0) {
            c0nk.setBorderRadius(f);
        } else {
            c0nk.A03(f, i - 1);
        }
    }

    @ReactPropGroup(defaultFloat = Float.NaN, names = {"borderWidth", "borderLeftWidth", "borderRightWidth", "borderTopWidth", "borderBottomWidth"})
    public void setBorderWidth(C0NK c0nk, int i, float f) {
        if (!C08220k6.A00(f)) {
            f = C0C2.A01(f);
        }
        c0nk.A04(A00[i], f);
    }

    @ReactProp(name = "accessible")
    public void setAccessible(C0NK c0nk, boolean z) {
        c0nk.setFocusable(z);
    }

    @ReactProp(name = "adjustsFontSizeToFit")
    public void setAdjustFontSizeToFit(C0NK c0nk, boolean z) {
        c0nk.setAdjustFontSizeToFit(z);
    }

    @ReactProp(name = "borderStyle")
    public void setBorderStyle(C0NK c0nk, String str) {
        c0nk.setBorderStyle(str);
    }

    @ReactProp(defaultBoolean = true, name = "includeFontPadding")
    public void setIncludeFontPadding(C0NK c0nk, boolean z) {
        c0nk.setIncludeFontPadding(z);
    }

    @ReactProp(name = "onInlineViewLayout")
    public void setNotifyOnInlineViewLayout(C0NK c0nk, boolean z) {
        c0nk.setNotifyOnInlineViewLayout(z);
    }

    @ReactProp(defaultInt = Integer.MAX_VALUE, name = "numberOfLines")
    public void setNumberOfLines(C0NK c0nk, int i) {
        c0nk.setNumberOfLines(i);
    }

    @ReactProp(name = "selectable")
    public void setSelectable(C0NK c0nk, boolean z) {
        c0nk.setTextIsSelectable(z);
    }
}
