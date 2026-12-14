package com.oculus.assistant.panel.components;

import X.C02910Rs;
import X.C02940Rv;
import X.C0S9;
import com.facebook.assistant.oacr.OacrConstants;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class ButtonComponentBuilder extends BaseComponentBuilder {
    public String buttonStyle;
    public Boolean isEnabled;
    public String text;
    public final String type;

    @Override // com.oculus.assistant.panel.components.BaseComponentBuilder
    public void onToJsonObject(JSONObject jSONObject) {
        C02940Rv.A07(jSONObject, 0);
        String str = this.buttonStyle;
        if (str != null) {
            jSONObject.put("button-style", str);
        }
        jSONObject.put("text", this.text);
        jSONObject.put("is-enabled", this.isEnabled);
    }

    public /* synthetic */ ButtonComponentBuilder(String str, Boolean bool, int i, C02910Rs c02910Rs) {
        this((i & 1) != 0 ? OacrConstants.AUTO_SPEECH_DOMAIN : str, (i & 2) != 0 ? C0S9.A0Q() : bool);
    }

    public final void setButtonStyle(String str) {
        this.buttonStyle = str;
    }

    public final void setEnabled(Boolean bool) {
        this.isEnabled = bool;
    }

    public final void setText(String str) {
        this.text = str;
    }

    public final String getButtonStyle() {
        return this.buttonStyle;
    }

    public final String getText() {
        return this.text;
    }

    @Override // com.oculus.assistant.panel.components.BaseComponentBuilder
    public String getType() {
        return this.type;
    }

    public final Boolean isEnabled() {
        return this.isEnabled;
    }

    public ButtonComponentBuilder(String str, Boolean bool) {
        super(null);
        this.text = str;
        this.isEnabled = bool;
        this.type = "button";
    }

    public ButtonComponentBuilder() {
        this(OacrConstants.AUTO_SPEECH_DOMAIN, C0S9.A0Q());
    }
}
