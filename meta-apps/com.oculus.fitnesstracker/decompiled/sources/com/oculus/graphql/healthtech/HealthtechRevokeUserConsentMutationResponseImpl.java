package com.oculus.graphql.healthtech;

import X.C0I8;
import com.oculus.graphql.healthtech.HealthtechRevokeUserConsentMutationResponse;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class HealthtechRevokeUserConsentMutationResponseImpl extends C0I8 implements HealthtechRevokeUserConsentMutationResponse {

    public final class XocRlHealthDeleteUserConsentAndE2eeCaloriesData extends C0I8 implements HealthtechRevokeUserConsentMutationResponse.XocRlHealthDeleteUserConsentAndE2eeCaloriesData {

        public final class InlineXOCRlHealthDeleteUserConsentAndE2eeCaloriesDataResponsePayload extends C0I8 implements HealthtechRevokeUserConsentMutationResponse.XocRlHealthDeleteUserConsentAndE2eeCaloriesData.InlineXOCRlHealthDeleteUserConsentAndE2eeCaloriesDataResponsePayload {

            public final class DeletedConsent extends C0I8 implements HealthtechRevokeUserConsentMutationResponse.XocRlHealthDeleteUserConsentAndE2eeCaloriesData.InlineXOCRlHealthDeleteUserConsentAndE2eeCaloriesDataResponsePayload.DeletedConsent {
                @Override // com.oculus.graphql.healthtech.HealthtechRevokeUserConsentMutationResponse.XocRlHealthDeleteUserConsentAndE2eeCaloriesData.InlineXOCRlHealthDeleteUserConsentAndE2eeCaloriesDataResponsePayload.DeletedConsent
                public String getId() {
                    return getNullableString("id");
                }

                public DeletedConsent(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.healthtech.HealthtechRevokeUserConsentMutationResponse.XocRlHealthDeleteUserConsentAndE2eeCaloriesData.InlineXOCRlHealthDeleteUserConsentAndE2eeCaloriesDataResponsePayload
            public HealthtechRevokeUserConsentMutationResponse.XocRlHealthDeleteUserConsentAndE2eeCaloriesData.InlineXOCRlHealthDeleteUserConsentAndE2eeCaloriesDataResponsePayload.DeletedConsent getDeletedConsent() {
                return (HealthtechRevokeUserConsentMutationResponse.XocRlHealthDeleteUserConsentAndE2eeCaloriesData.InlineXOCRlHealthDeleteUserConsentAndE2eeCaloriesDataResponsePayload.DeletedConsent) getTree("deleted_consent", DeletedConsent.class);
            }

            public InlineXOCRlHealthDeleteUserConsentAndE2eeCaloriesDataResponsePayload(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.healthtech.HealthtechRevokeUserConsentMutationResponse.XocRlHealthDeleteUserConsentAndE2eeCaloriesData
        public HealthtechRevokeUserConsentMutationResponse.XocRlHealthDeleteUserConsentAndE2eeCaloriesData.InlineXOCRlHealthDeleteUserConsentAndE2eeCaloriesDataResponsePayload asInlineXOCRlHealthDeleteUserConsentAndE2eeCaloriesDataResponsePayload() {
            return new InlineXOCRlHealthDeleteUserConsentAndE2eeCaloriesDataResponsePayload(this.mRawModel);
        }

        public XocRlHealthDeleteUserConsentAndE2eeCaloriesData(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.healthtech.HealthtechRevokeUserConsentMutationResponse
    public HealthtechRevokeUserConsentMutationResponse.XocRlHealthDeleteUserConsentAndE2eeCaloriesData getXocRlHealthDeleteUserConsentAndE2eeCaloriesData() {
        return (HealthtechRevokeUserConsentMutationResponse.XocRlHealthDeleteUserConsentAndE2eeCaloriesData) getTree("xoc_rl_health_delete_user_consent_and_e2ee_calories_data", XocRlHealthDeleteUserConsentAndE2eeCaloriesData.class);
    }

    public HealthtechRevokeUserConsentMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
