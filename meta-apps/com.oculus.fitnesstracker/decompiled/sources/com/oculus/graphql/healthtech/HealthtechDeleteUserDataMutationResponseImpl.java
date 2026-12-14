package com.oculus.graphql.healthtech;

import X.C0I8;
import com.oculus.graphql.healthtech.HealthtechDeleteUserDataMutationResponse;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class HealthtechDeleteUserDataMutationResponseImpl extends C0I8 implements HealthtechDeleteUserDataMutationResponse {

    public final class XocRlHealthDeleteE2eeCaloriesDataOnly extends C0I8 implements HealthtechDeleteUserDataMutationResponse.XocRlHealthDeleteE2eeCaloriesDataOnly {

        public final class InlineXOCRlHealthDeleteE2eeCaloriesDataOnlyResponsePayload extends C0I8 implements HealthtechDeleteUserDataMutationResponse.XocRlHealthDeleteE2eeCaloriesDataOnly.InlineXOCRlHealthDeleteE2eeCaloriesDataOnlyResponsePayload {

            public final class Consent extends C0I8 implements HealthtechDeleteUserDataMutationResponse.XocRlHealthDeleteE2eeCaloriesDataOnly.InlineXOCRlHealthDeleteE2eeCaloriesDataOnlyResponsePayload.Consent {
                @Override // com.oculus.graphql.healthtech.HealthtechDeleteUserDataMutationResponse.XocRlHealthDeleteE2eeCaloriesDataOnly.InlineXOCRlHealthDeleteE2eeCaloriesDataOnlyResponsePayload.Consent
                public String getId() {
                    return getNullableString("id");
                }

                public Consent(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.healthtech.HealthtechDeleteUserDataMutationResponse.XocRlHealthDeleteE2eeCaloriesDataOnly.InlineXOCRlHealthDeleteE2eeCaloriesDataOnlyResponsePayload
            public HealthtechDeleteUserDataMutationResponse.XocRlHealthDeleteE2eeCaloriesDataOnly.InlineXOCRlHealthDeleteE2eeCaloriesDataOnlyResponsePayload.Consent getConsent() {
                return (HealthtechDeleteUserDataMutationResponse.XocRlHealthDeleteE2eeCaloriesDataOnly.InlineXOCRlHealthDeleteE2eeCaloriesDataOnlyResponsePayload.Consent) getTree("consent", Consent.class);
            }

            public InlineXOCRlHealthDeleteE2eeCaloriesDataOnlyResponsePayload(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.healthtech.HealthtechDeleteUserDataMutationResponse.XocRlHealthDeleteE2eeCaloriesDataOnly
        public HealthtechDeleteUserDataMutationResponse.XocRlHealthDeleteE2eeCaloriesDataOnly.InlineXOCRlHealthDeleteE2eeCaloriesDataOnlyResponsePayload asInlineXOCRlHealthDeleteE2eeCaloriesDataOnlyResponsePayload() {
            return new InlineXOCRlHealthDeleteE2eeCaloriesDataOnlyResponsePayload(this.mRawModel);
        }

        public XocRlHealthDeleteE2eeCaloriesDataOnly(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.healthtech.HealthtechDeleteUserDataMutationResponse
    public HealthtechDeleteUserDataMutationResponse.XocRlHealthDeleteE2eeCaloriesDataOnly getXocRlHealthDeleteE2eeCaloriesDataOnly() {
        return (HealthtechDeleteUserDataMutationResponse.XocRlHealthDeleteE2eeCaloriesDataOnly) getTree("xoc_rl_health_delete_e2ee_calories_data_only", XocRlHealthDeleteE2eeCaloriesDataOnly.class);
    }

    public HealthtechDeleteUserDataMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
