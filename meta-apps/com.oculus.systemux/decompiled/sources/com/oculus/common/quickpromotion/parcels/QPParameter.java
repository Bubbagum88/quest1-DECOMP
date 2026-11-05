package com.oculus.common.quickpromotion.parcels;

import com.oculus.appmanager.assets.database.assetcontract.AssetContract;
import com.oculus.common.quickpromotion.JSONParcel;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class QPParameter extends JSONParcel {
    public Boolean bool_value;
    public String color_value;
    public Double float_value;
    public Double int_value;
    public String name;
    public boolean required;
    public String string_value;
    public String uri_value;

    @Override // com.oculus.common.quickpromotion.JSONParcel
    public final void setFromJSONObject(JSONObject jSONObject) {
        this.bool_value = jSONObject.isNull("bool_value") ? null : Boolean.valueOf(jSONObject.optBoolean("bool_value"));
        this.color_value = jSONObject.isNull("color_value") ? null : jSONObject.optString("color_value");
        this.float_value = jSONObject.isNull("float_value") ? null : Double.valueOf(jSONObject.optDouble("float_value", 0.0d));
        this.int_value = jSONObject.isNull("int_value") ? null : Double.valueOf(jSONObject.optDouble("int_value", 0.0d));
        this.name = jSONObject.optString("name");
        this.required = jSONObject.optBoolean(AssetContract.AssetTableColumns.REQUIRED);
        this.string_value = jSONObject.isNull("string_value") ? null : jSONObject.optString("string_value");
        this.uri_value = jSONObject.isNull("uri_value") ? null : jSONObject.optString("uri_value");
    }

    public static final QPParameter makeFromJSONObject(JSONObject jSONObject) {
        if (jSONObject == null) {
            return null;
        }
        QPParameter qPParameter = new QPParameter();
        qPParameter.setFromJSONObject(jSONObject);
        return qPParameter;
    }
}
