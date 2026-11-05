package com.oculus.common.quickpromotion.parcels;

import com.oculus.common.quickpromotion.JSONParcel;
import java.util.List;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class QPPromotionContextual_filtersClausesClauses extends JSONParcel {
    public String clause_type;
    public List<QPPromotionContextual_filtersClausesClausesClauses> clauses;
    public List<QPFilter> filters;

    @Override // com.oculus.common.quickpromotion.JSONParcel
    public final void setFromJSONObject(JSONObject jSONObject) {
        this.clause_type = jSONObject.isNull("clause_type") ? null : jSONObject.optString("clause_type");
        this.filters = jSONObject.isNull("filters") ? null : JSONParcel.convertJSONArrayToParcelList(jSONObject.optJSONArray("filters"), QPFilter.class);
        this.clauses = jSONObject.isNull("clauses") ? null : JSONParcel.convertJSONArrayToParcelList(jSONObject.optJSONArray("clauses"), QPPromotionContextual_filtersClausesClausesClauses.class);
    }

    public static final QPPromotionContextual_filtersClausesClauses makeFromJSONObject(JSONObject jSONObject) {
        if (jSONObject == null) {
            return null;
        }
        QPPromotionContextual_filtersClausesClauses qPPromotionContextual_filtersClausesClauses = new QPPromotionContextual_filtersClausesClauses();
        qPPromotionContextual_filtersClausesClauses.setFromJSONObject(jSONObject);
        return qPPromotionContextual_filtersClausesClauses;
    }
}
