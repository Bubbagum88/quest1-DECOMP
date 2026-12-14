package com.oculus.graphql.oculus.privacy;

import X.C0I8;
import com.oculus.graphql.oculus.privacy.HideAppGroupingResponse;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class HideAppGroupingResponseImpl extends C0I8 implements HideAppGroupingResponse {

    public final class HideAppGrouping extends C0I8 implements HideAppGroupingResponse.HideAppGrouping {
        @Override // com.oculus.graphql.oculus.privacy.HideAppGroupingResponse.HideAppGrouping
        public String getClientMutationId() {
            return getNullableString("client_mutation_id");
        }

        public HideAppGrouping(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.privacy.HideAppGroupingResponse
    public HideAppGroupingResponse.HideAppGrouping getHideAppGrouping() {
        return (HideAppGroupingResponse.HideAppGrouping) getTree("hide_app_grouping", HideAppGrouping.class);
    }

    public HideAppGroupingResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
