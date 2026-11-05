package com.oculus.common.quickpromotion.parcels;

import com.oculus.common.quickpromotion.JSONParcel;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class QPCreative extends JSONParcel {
    public QPImage auto_size_image;
    public String content_text;
    public QPAction dismiss_action;
    public QPAction primary_action;
    public QPAction secondary_action;
    public String title_text;

    @Override // com.oculus.common.quickpromotion.JSONParcel
    public final void setFromJSONObject(JSONObject jSONObject) {
        this.auto_size_image = jSONObject.isNull("auto_size_image") ? null : QPImage.makeFromJSONObject(jSONObject.optJSONObject("auto_size_image"));
        this.content_text = jSONObject.isNull("content_text") ? null : jSONObject.optString("content_text");
        this.dismiss_action = jSONObject.isNull("dismiss_action") ? null : QPAction.makeFromJSONObject(jSONObject.optJSONObject("dismiss_action"));
        this.primary_action = jSONObject.isNull("primary_action") ? null : QPAction.makeFromJSONObject(jSONObject.optJSONObject("primary_action"));
        this.secondary_action = jSONObject.isNull("secondary_action") ? null : QPAction.makeFromJSONObject(jSONObject.optJSONObject("secondary_action"));
        this.title_text = jSONObject.isNull("title_text") ? null : jSONObject.optString("title_text");
    }

    public static final QPCreative makeFromJSONObject(JSONObject jSONObject) {
        if (jSONObject == null) {
            return null;
        }
        QPCreative qPCreative = new QPCreative();
        qPCreative.setFromJSONObject(jSONObject);
        return qPCreative;
    }
}
