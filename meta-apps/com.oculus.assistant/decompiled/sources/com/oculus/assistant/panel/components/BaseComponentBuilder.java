package com.oculus.assistant.panel.components;

import X.AnonymousClass000;
import X.C02910Rs;
import X.C02940Rv;
import X.C0Hx;
import X.C0S9;
import X.C0SA;
import android.content.res.Resources;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public abstract class BaseComponentBuilder {
    public static final Companion Companion = new Companion();
    public Integer height;
    public String id;
    public String layoutGravityStringValue;
    public Integer layoutGravityValue;
    public final Margin margin;
    public final Padding padding;
    public Integer width;

    public static final int getDP(int i) {
        return Companion.getDP(i);
    }

    public abstract String getType();

    public final void onSetHeight(JSONObject jSONObject) {
        C02940Rv.A07(jSONObject, 0);
        Integer num = this.height;
        if (num != null) {
            jSONObject.put("height", num.intValue());
        }
    }

    public final void onSetId(JSONObject jSONObject) {
        C02940Rv.A07(jSONObject, 0);
        jSONObject.put("id", this.id);
    }

    public final void onSetLayoutGravity(JSONObject jSONObject) {
        C02940Rv.A07(jSONObject, 0);
        String str = this.layoutGravityStringValue;
        if (str != null) {
            jSONObject.put("layout-gravity", str);
            return;
        }
        Integer num = this.layoutGravityValue;
        if (num != null) {
            jSONObject.put("layout-gravity", num.intValue());
        }
    }

    public final void onSetMargin(JSONObject jSONObject) {
        C02940Rv.A07(jSONObject, 0);
        this.margin.addToJson(jSONObject);
    }

    public final void onSetPadding(JSONObject jSONObject) {
        C02940Rv.A07(jSONObject, 0);
        this.padding.addToJson(jSONObject);
    }

    public final void onSetWidth(JSONObject jSONObject) {
        C02940Rv.A07(jSONObject, 0);
        Integer num = this.width;
        if (num != null) {
            jSONObject.put("width", num.intValue());
        }
    }

    public abstract void onToJsonObject(JSONObject jSONObject);

    public final BaseComponentBuilder setLayoutGravity(String str) {
        C02940Rv.A07(str, 0);
        this.layoutGravityValue = null;
        this.layoutGravityStringValue = str;
        return this;
    }

    public final class Companion {
        private final void appendGravity(int i, StringBuilder sb, String str, int i2) {
            if ((i & i2) > 0) {
                if (sb.length() > 0) {
                    sb.append("|");
                }
                sb.append(str);
            }
        }

        public Companion() {
        }

        public final int getDP(int i) {
            Resources resources = C0Hx.A00().getResources();
            return (int) (resources.getDimension(i) / resources.getDisplayMetrics().density);
        }

        public final String toGravityString(int i) {
            StringBuilder A0L = AnonymousClass000.A0L();
            appendGravity(i, A0L, "center", 17);
            appendGravity(i, A0L, "center-horizontal", 1);
            appendGravity(i, A0L, "center-vertical", 16);
            appendGravity(i, A0L, "left", 3);
            appendGravity(i, A0L, "right", 5);
            appendGravity(i, A0L, "top", 48);
            appendGravity(i, A0L, "bottom", 80);
            String sb = A0L.toString();
            C02940Rv.A03(sb);
            return sb;
        }

        public /* synthetic */ Companion(C02910Rs c02910Rs) {
        }
    }

    public /* synthetic */ BaseComponentBuilder(String str, int i, C02910Rs c02910Rs) {
        this((i & 1) != 0 ? null : str);
    }

    public final void setBottomMargin(int i) {
        this.margin.setBottomMargin(i);
    }

    public final void setBottomPadding(int i) {
        this.padding.setBottomPadding(i);
    }

    public final void setHeight(Integer num) {
        this.height = num;
    }

    public final void setHeightRes(int i) {
        C0S9.A16(this, Companion.getDP(i));
    }

    public final void setHorizontalMargin(int i) {
        this.margin.setHorizontalMargin(i);
    }

    public final void setHorizontalPadding(int i) {
        this.padding.setHorizontalPadding(i);
    }

    public final void setId(String str) {
        this.id = str;
    }

    public final void setLeftMargin(int i) {
        this.margin.setLeftMargin(i);
    }

    public final void setLeftPadding(int i) {
        this.padding.setLeftPadding(i);
    }

    public final void setRightMargin(int i) {
        this.margin.setRightMargin(i);
    }

    public final void setRightPadding(int i) {
        this.padding.setRightPadding(i);
    }

    public final void setTopMargin(int i) {
        this.margin.setTopMargin(i);
    }

    public final void setTopPadding(int i) {
        this.padding.setTopPadding(i);
    }

    public final void setVerticalMargin(int i) {
        this.margin.setVerticalMargin(i);
    }

    public final void setVerticalPadding(int i) {
        this.padding.setVerticalPadding(i);
    }

    public final void setWidth(Integer num) {
        this.width = num;
    }

    public final void setWidthRes(int i) {
        C0S9.A14(this, Companion.getDP(i));
    }

    public final Integer getHeight() {
        return this.height;
    }

    public final String getId() {
        return this.id;
    }

    public final Integer getLayoutGravity() {
        return this.layoutGravityValue;
    }

    public final Integer getWidth() {
        return this.width;
    }

    public final void setMargin(int i, int i2, int i3, int i4) {
        setLeftMargin(i);
        setTopMargin(i2);
        setRightMargin(i3);
        setBottomMargin(i4);
    }

    public final void setPadding(int i, int i2, int i3, int i4) {
        setLeftPadding(i);
        setTopPadding(i2);
        setRightPadding(i3);
        setBottomPadding(i4);
    }

    public final JSONObject toJsonObject() {
        JSONObject A0W = C0SA.A0W();
        A0W.put("type", getType());
        JSONObject A0W2 = C0SA.A0W();
        onSetId(A0W2);
        onSetHeight(A0W2);
        onSetWidth(A0W2);
        onSetLayoutGravity(A0W2);
        onSetPadding(A0W2);
        onSetMargin(A0W2);
        onToJsonObject(A0W2);
        A0W.put("data", A0W2);
        return A0W;
    }

    public BaseComponentBuilder(String str) {
        this.id = str;
        this.padding = new Padding();
        this.margin = new Margin();
    }

    public final void setLayoutGravity(Integer num) {
        this.layoutGravityStringValue = null;
        this.layoutGravityValue = num;
    }

    public final void setMargin(int i) {
        this.margin.setMargin(i);
    }

    public final void setPadding(int i) {
        this.padding.setPadding(i);
    }

    public BaseComponentBuilder() {
        this(null);
    }
}
