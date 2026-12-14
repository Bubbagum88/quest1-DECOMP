package com.oculus.assistant.panel.components;

import X.C02910Rs;
import X.C02940Rv;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class CheckboxComponentBuilder extends BaseComponentBuilder {
    public boolean isChecked;
    public final String type;

    @Override // com.oculus.assistant.panel.components.BaseComponentBuilder
    public void onToJsonObject(JSONObject jSONObject) {
        C02940Rv.A07(jSONObject, 0);
        jSONObject.put("checked", this.isChecked);
    }

    public /* synthetic */ CheckboxComponentBuilder(boolean z, int i, C02910Rs c02910Rs) {
        this((i & 1) != 0 ? false : z);
    }

    public final void setChecked(boolean z) {
        this.isChecked = z;
    }

    @Override // com.oculus.assistant.panel.components.BaseComponentBuilder
    public String getType() {
        return this.type;
    }

    public final boolean isChecked() {
        return this.isChecked;
    }

    public CheckboxComponentBuilder(boolean z) {
        super(null);
        this.isChecked = z;
        this.type = "checkbox";
    }

    public CheckboxComponentBuilder() {
        this(false);
    }
}
