package com.oculus.assistant.panel.components;

import X.C02910Rs;
import X.C02940Rv;
import X.C0Hx;

/* loaded from: classes2.dex */
public final class TextComponentBuilder extends BaseComponentBuilder {
    public int textGravityValue;
    public String textGravityValueString;
    public String textStyle;
    public final String type;
    public String value;

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0014, code lost:
    
        if (r1 == 0) goto L6;
     */
    @Override // com.oculus.assistant.panel.components.BaseComponentBuilder
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void onToJsonObject(org.json.JSONObject r4) {
        /*
            r3 = this;
            r0 = 0
            X.C02940Rv.A07(r4, r0)
            java.lang.String r1 = r3.value
            java.lang.String r0 = "value"
            r4.put(r0, r1)
            java.lang.String r0 = r3.textGravityValueString
            if (r0 == 0) goto L16
            int r1 = r0.length()
            r0 = 0
            if (r1 != 0) goto L17
        L16:
            r0 = 1
        L17:
            java.lang.String r2 = "gravity"
            if (r0 != 0) goto L28
            java.lang.String r0 = r3.textGravityValueString
        L1d:
            r4.put(r2, r0)
        L20:
            java.lang.String r1 = r3.textStyle
            java.lang.String r0 = "style"
            r4.put(r0, r1)
            return
        L28:
            int r1 = r3.textGravityValue
            if (r1 == 0) goto L20
            com.oculus.assistant.panel.components.BaseComponentBuilder$Companion r0 = com.oculus.assistant.panel.components.BaseComponentBuilder.Companion
            java.lang.String r0 = r0.toGravityString(r1)
            goto L1d
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.assistant.panel.components.TextComponentBuilder.onToJsonObject(org.json.JSONObject):void");
    }

    public final void setTextGravity(String str) {
        C02940Rv.A07(str, 0);
        this.textGravityValue = 0;
        this.textGravityValueString = str;
    }

    public final void setTextStyle(String str) {
        C02940Rv.A07(str, 0);
        this.textStyle = str;
    }

    public /* synthetic */ TextComponentBuilder(String str, int i, C02910Rs c02910Rs) {
        this((i & 1) != 0 ? null : str);
    }

    public final void setTextGravityString(String str) {
        this.textGravityValueString = str;
        this.textGravityValue = 0;
    }

    public final int getTextGravity() {
        return this.textGravityValue;
    }

    public final String getTextGravityString() {
        return this.textGravityValueString;
    }

    public final String getTextStyle() {
        return this.textStyle;
    }

    @Override // com.oculus.assistant.panel.components.BaseComponentBuilder
    public String getType() {
        return this.type;
    }

    public final String getValue() {
        return this.value;
    }

    public final void setValue(int i) {
        this.value = C0Hx.A00().getString(i);
    }

    public TextComponentBuilder(String str) {
        super(null);
        this.value = str;
        this.textStyle = "body1";
        this.type = "text";
    }

    public final void setTextGravity(int i) {
        this.textGravityValueString = null;
        this.textGravityValue = i;
    }

    public final void setValue(String str) {
        this.value = str;
    }

    public TextComponentBuilder(int i) {
        this((String) null);
        setValue(i);
    }

    public TextComponentBuilder() {
        this((String) null);
    }
}
