package com.oculus.common.quickpromotion.parcels;

import com.oculus.common.quickpromotion.JSONParcel;
import java.util.List;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class QPFilter extends JSONParcel {
    public List<QPParameter> extra_datas;
    public String filter_type;
    public String unknown_action;
    public QPParameter value;

    @Override // com.oculus.common.quickpromotion.JSONParcel
    public final void setFromJSONObject(JSONObject jSONObject) {
        this.extra_datas = JSONParcel.convertJSONArrayToParcelList(jSONObject.optJSONArray("extra_datas"), QPParameter.class);
        this.filter_type = jSONObject.optString("filter_type");
        this.unknown_action = jSONObject.optString("unknown_action");
        this.value = jSONObject.isNull("value") ? null : QPParameter.makeFromJSONObject(jSONObject.optJSONObject("value"));
    }

    public static final QPFilter makeFromJSONObject(JSONObject jSONObject) {
        if (jSONObject == null) {
            return null;
        }
        QPFilter qPFilter = new QPFilter();
        qPFilter.setFromJSONObject(jSONObject);
        return qPFilter;
    }
}
