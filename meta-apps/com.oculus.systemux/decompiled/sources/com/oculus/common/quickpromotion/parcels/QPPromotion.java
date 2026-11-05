package com.oculus.common.quickpromotion.parcels;

import android.text.TextUtils;
import com.oculus.common.quickpromotion.JSONParcel;
import com.oculus.vrshell.SystemUXRoute;
import java.util.List;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class QPPromotion extends JSONParcel {
    public boolean bypass_surface_delay;
    public QPPromotionContextual_filters contextual_filters;
    public boolean is_holdout;
    public String logging_data;
    public double max_impressions;
    public List<QPCreative> promotion_creatives;
    public String promotion_id;
    public QPTemplate promotion_template;
    public double surface_id;
    public List<String> triggers;

    @Override // com.oculus.common.quickpromotion.JSONParcel
    public final void setFromJSONObject(JSONObject jSONObject) {
        this.bypass_surface_delay = jSONObject.optBoolean("bypass_surface_delay");
        this.contextual_filters = QPPromotionContextual_filters.makeFromJSONObject(jSONObject.optJSONObject("contextual_filters"));
        this.is_holdout = jSONObject.optBoolean("is_holdout");
        this.logging_data = jSONObject.optString("logging_data");
        this.max_impressions = jSONObject.optDouble("max_impressions", 0.0d);
        this.promotion_creatives = JSONParcel.convertJSONArrayToParcelList(jSONObject.optJSONArray("promotion_creatives"), QPCreative.class);
        this.promotion_id = jSONObject.optString("promotion_id");
        this.promotion_template = QPTemplate.makeFromJSONObject(jSONObject.optJSONObject("promotion_template"));
        this.surface_id = jSONObject.optDouble("surface_id", 0.0d);
        this.triggers = JSONParcel.convertJSONArrayToStringList(jSONObject.optJSONArray("triggers"));
    }

    public static final QPPromotion makeFromJSONObject(JSONObject jSONObject) {
        if (jSONObject == null) {
            return null;
        }
        QPPromotion qPPromotion = new QPPromotion();
        qPPromotion.setFromJSONObject(jSONObject);
        return qPPromotion;
    }

    public String extractContentText() {
        List<QPCreative> list = this.promotion_creatives;
        if (list == null || list.get(0) == null) {
            return null;
        }
        return this.promotion_creatives.get(0).content_text;
    }

    public String extractTrigger() {
        List<String> list = this.triggers;
        if (list == null) {
            return null;
        }
        return list.get(0);
    }

    public SystemUXRoute extractCTARoute() {
        List<QPCreative> list = this.promotion_creatives;
        if (list == null || list.get(0) == null || this.promotion_creatives.get(0).primary_action == null || TextUtils.isEmpty(this.promotion_creatives.get(0).primary_action.url)) {
            return null;
        }
        return SystemUXRoute.fromPath(this.promotion_creatives.get(0).primary_action.url.substring(0, r0.length() - 1));
    }

    public String extractCTATitle() {
        List<QPCreative> list = this.promotion_creatives;
        if (list == null || list.get(0) == null || this.promotion_creatives.get(0).primary_action == null) {
            return null;
        }
        return this.promotion_creatives.get(0).primary_action.title_text;
    }
}
