package com.oculus.assistant.panel.components;

import X.C02940Rv;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class ListItemComponentBuilder extends BaseComponentBuilder {
    public boolean chevron;
    public Icon icon;
    public String primary;

    /* renamed from: secondary, reason: collision with root package name */
    public String f0secondary;
    public final String type;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ListItemComponentBuilder(String str) {
        super(null);
        C02940Rv.A07(str, 1);
        this.primary = str;
        this.type = "list-item";
    }

    @Override // com.oculus.assistant.panel.components.BaseComponentBuilder
    public void onToJsonObject(JSONObject jSONObject) {
        C02940Rv.A07(jSONObject, 0);
        jSONObject.put("primary", this.primary).put("chevron", this.chevron);
        String str = this.f0secondary;
        if (str != null) {
            jSONObject.put("secondary", str);
        }
        Icon icon = this.icon;
        if (icon != null) {
            jSONObject.put("icon", icon.toJson());
        }
    }

    public final void setPrimary(String str) {
        C02940Rv.A07(str, 0);
        this.primary = str;
    }

    public final void setChevron(boolean z) {
        this.chevron = z;
    }

    public final void setIcon(Icon icon) {
        this.icon = icon;
    }

    public final void setSecondary(String str) {
        this.f0secondary = str;
    }

    public final boolean getChevron() {
        return this.chevron;
    }

    public final Icon getIcon() {
        return this.icon;
    }

    public final String getPrimary() {
        return this.primary;
    }

    public final String getSecondary() {
        return this.f0secondary;
    }

    @Override // com.oculus.assistant.panel.components.BaseComponentBuilder
    public String getType() {
        return this.type;
    }
}
