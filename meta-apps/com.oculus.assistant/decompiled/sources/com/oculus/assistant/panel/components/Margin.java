package com.oculus.assistant.panel.components;

import X.C02910Rs;
import X.C02940Rv;
import X.C0S9;
import X.C0SA;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class Margin {
    public static final int BOTTOM_MARGIN_INDEX = 4;
    public static final Companion Companion = new Companion();
    public static final int DIFFERENT_MARGIN_COUNT = 5;
    public static final int GLOBAL_MARGIN_INDEX = 0;
    public static final int LEFT_MARGIN_INDEX = 1;
    public static final int RIGHT_MARGIN_INDEX = 3;
    public static final int TOP_MARGIN_INDEX = 2;
    public final Integer[] margins = new Integer[5];

    public final void addToJson(JSONObject jSONObject) {
        C02940Rv.A07(jSONObject, 0);
        boolean z = false;
        Integer num = this.margins[0];
        if (num == null || jSONObject.put("margins", num.intValue()) == null) {
            JSONObject A0W = C0SA.A0W();
            Integer num2 = this.margins[1];
            if (num2 != null) {
                A0W.put("left", num2.intValue());
                z = true;
            }
            Integer num3 = this.margins[3];
            if (num3 != null) {
                A0W.put("right", num3.intValue());
                z = true;
            }
            Integer num4 = this.margins[2];
            if (num4 != null) {
                A0W.put("top", num4.intValue());
                z = true;
            }
            Integer num5 = this.margins[4];
            if (num5 != null) {
                A0W.put("bottom", num5.intValue());
            } else if (!z) {
                return;
            }
            jSONObject.put("margins", A0W);
        }
    }

    public final class Companion {
        public Companion() {
        }

        public /* synthetic */ Companion(C02910Rs c02910Rs) {
        }
    }

    public final void setBottomMargin(int i) {
        Integer[] numArr = this.margins;
        numArr[4] = C0S9.A0T(numArr, i);
    }

    public final void setLeftMargin(int i) {
        Integer[] numArr = this.margins;
        numArr[1] = C0S9.A0T(numArr, i);
    }

    public final void setMargin(int i) {
        this.margins[0] = Integer.valueOf(i);
    }

    public final void setRightMargin(int i) {
        Integer[] numArr = this.margins;
        numArr[3] = C0S9.A0T(numArr, i);
    }

    public final void setTopMargin(int i) {
        Integer[] numArr = this.margins;
        numArr[2] = C0S9.A0T(numArr, i);
    }

    public final void setHorizontalMargin(int i) {
        setLeftMargin(i);
        setRightMargin(i);
    }

    public final void setVerticalMargin(int i) {
        setBottomMargin(i);
        setTopMargin(i);
    }
}
