package com.oculus.common.quickpromotion.parcels;

import com.oculus.common.quickpromotion.JSONParcel;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class QPAction extends JSONParcel {
    public boolean dismiss_promotion;
    public double limit;
    public String title_text;
    public String url;

    @Override // com.oculus.common.quickpromotion.JSONParcel
    public final void setFromJSONObject(JSONObject jSONObject) {
        this.dismiss_promotion = jSONObject.optBoolean("dismiss_promotion");
        this.limit = jSONObject.optDouble("limit", 0.0d);
        this.title_text = jSONObject.isNull("title_text") ? null : jSONObject.optString("title_text");
        this.url = jSONObject.isNull("url") ? null : jSONObject.optString("url");
    }

    public static final QPAction makeFromJSONObject(JSONObject jSONObject) {
        if (jSONObject == null) {
            return null;
        }
        QPAction qPAction = new QPAction();
        qPAction.setFromJSONObject(jSONObject);
        return qPAction;
    }
}
