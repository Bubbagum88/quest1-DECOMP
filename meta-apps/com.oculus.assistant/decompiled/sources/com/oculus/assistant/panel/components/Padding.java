package com.oculus.assistant.panel.components;

import X.C02910Rs;
import X.C02940Rv;
import X.C0S9;
import X.C0SA;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class Padding {
    public static final int BOTTOM_PADDING_INDEX = 4;
    public static final Companion Companion = new Companion();
    public static final int DIFFERENT_PADDING_COUNT = 5;
    public static final int GLOBAL_PADDING_INDEX = 0;
    public static final int LEFT_PADDING_INDEX = 1;
    public static final int RIGHT_PADDING_INDEX = 3;
    public static final int TOP_PADDING_INDEX = 2;
    public final Integer[] paddings = new Integer[5];

    public final void addToJson(JSONObject jSONObject) {
        C02940Rv.A07(jSONObject, 0);
        boolean z = false;
        Integer num = this.paddings[0];
        if (num == null || jSONObject.put("padding", num.intValue()) == null) {
            JSONObject A0W = C0SA.A0W();
            Integer num2 = this.paddings[1];
            if (num2 != null) {
                A0W.put("left", num2.intValue());
                z = true;
            }
            Integer num3 = this.paddings[3];
            if (num3 != null) {
                A0W.put("right", num3.intValue());
                z = true;
            }
            Integer num4 = this.paddings[2];
            if (num4 != null) {
                A0W.put("top", num4.intValue());
                z = true;
            }
            Integer num5 = this.paddings[4];
            if (num5 != null) {
                A0W.put("bottom", num5.intValue());
            } else if (!z) {
                return;
            }
            jSONObject.put("padding", A0W);
        }
    }

    public final class Companion {
        public Companion() {
        }

        public /* synthetic */ Companion(C02910Rs c02910Rs) {
        }
    }

    public final void setBottomPadding(int i) {
        Integer[] numArr = this.paddings;
        numArr[4] = C0S9.A0T(numArr, i);
    }

    public final void setLeftPadding(int i) {
        Integer[] numArr = this.paddings;
        numArr[1] = C0S9.A0T(numArr, i);
    }

    public final void setPadding(int i) {
        this.paddings[0] = Integer.valueOf(i);
    }

    public final void setRightPadding(int i) {
        Integer[] numArr = this.paddings;
        numArr[3] = C0S9.A0T(numArr, i);
    }

    public final void setTopPadding(int i) {
        Integer[] numArr = this.paddings;
        numArr[2] = C0S9.A0T(numArr, i);
    }

    public final void setHorizontalPadding(int i) {
        setLeftPadding(i);
        setRightPadding(i);
    }

    public final void setVerticalPadding(int i) {
        setBottomPadding(i);
        setTopPadding(i);
    }
}
