package com.oculus.common.quickpromotion.parcels;

import com.oculus.common.quickpromotion.JSONParcel;
import com.oculus.systemdialog.DialogDefinitionCommon;
import java.util.List;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class QPTemplate extends JSONParcel {
    public String name;
    public List<QPParameter> parameters;

    @Override // com.oculus.common.quickpromotion.JSONParcel
    public final void setFromJSONObject(JSONObject jSONObject) {
        this.name = jSONObject.optString("name");
        this.parameters = JSONParcel.convertJSONArrayToParcelList(jSONObject.optJSONArray(DialogDefinitionCommon.DIALOG_PARAMETERS_KEY), QPParameter.class);
    }

    public static final QPTemplate makeFromJSONObject(JSONObject jSONObject) {
        if (jSONObject == null) {
            return null;
        }
        QPTemplate qPTemplate = new QPTemplate();
        qPTemplate.setFromJSONObject(jSONObject);
        return qPTemplate;
    }
}
