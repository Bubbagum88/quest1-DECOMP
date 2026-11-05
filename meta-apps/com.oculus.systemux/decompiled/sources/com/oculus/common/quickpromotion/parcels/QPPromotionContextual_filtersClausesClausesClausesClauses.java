package com.oculus.common.quickpromotion.parcels;

import com.oculus.common.quickpromotion.JSONParcel;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class QPPromotionContextual_filtersClausesClausesClausesClauses extends JSONParcel {
    public String clause_type;

    @Override // com.oculus.common.quickpromotion.JSONParcel
    public final void setFromJSONObject(JSONObject jSONObject) {
        this.clause_type = jSONObject.optString("clause_type");
    }

    public static final QPPromotionContextual_filtersClausesClausesClausesClauses makeFromJSONObject(JSONObject jSONObject) {
        if (jSONObject == null) {
            return null;
        }
        QPPromotionContextual_filtersClausesClausesClausesClauses qPPromotionContextual_filtersClausesClausesClausesClauses = new QPPromotionContextual_filtersClausesClausesClausesClauses();
        qPPromotionContextual_filtersClausesClausesClausesClauses.setFromJSONObject(jSONObject);
        return qPPromotionContextual_filtersClausesClausesClausesClauses;
    }
}
