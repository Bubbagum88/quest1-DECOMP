package com.oculus.graphql.healthtech;

import X.C0I8;
import com.oculus.graphql.healthtech.HealthtechUserConsentMutationResponse;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class HealthtechUserConsentMutationResponseImpl extends C0I8 implements HealthtechUserConsentMutationResponse {

    public final class XocUpsertRlHealthOculusMoveE2EeUserConsent extends C0I8 implements HealthtechUserConsentMutationResponse.XocUpsertRlHealthOculusMoveE2EeUserConsent {

        public final class InlineXOCUpsertRlHealthOculusMoveE2EeUserConsentResponsePayload extends C0I8 implements HealthtechUserConsentMutationResponse.XocUpsertRlHealthOculusMoveE2EeUserConsent.InlineXOCUpsertRlHealthOculusMoveE2EeUserConsentResponsePayload {

            public final class RlHealthOculusMoveEEeUserConsent extends C0I8 implements HealthtechUserConsentMutationResponse.XocUpsertRlHealthOculusMoveE2EeUserConsent.InlineXOCUpsertRlHealthOculusMoveE2EeUserConsentResponsePayload.RlHealthOculusMoveEEeUserConsent {

                public final class Owner extends C0I8 implements HealthtechUserConsentMutationResponse.XocUpsertRlHealthOculusMoveE2EeUserConsent.InlineXOCUpsertRlHealthOculusMoveE2EeUserConsentResponsePayload.RlHealthOculusMoveEEeUserConsent.Owner {
                    @Override // com.oculus.graphql.healthtech.HealthtechUserConsentMutationResponse.XocUpsertRlHealthOculusMoveE2EeUserConsent.InlineXOCUpsertRlHealthOculusMoveE2EeUserConsentResponsePayload.RlHealthOculusMoveEEeUserConsent.Owner
                    public String getId() {
                        return getNullableString("id");
                    }

                    public Owner(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @Override // com.oculus.graphql.healthtech.HealthtechUserConsentMutationResponse.XocUpsertRlHealthOculusMoveE2EeUserConsent.InlineXOCUpsertRlHealthOculusMoveE2EeUserConsentResponsePayload.RlHealthOculusMoveEEeUserConsent
                public String getDeviceSerial() {
                    return getNullableString("device_serial");
                }

                @Override // com.oculus.graphql.healthtech.HealthtechUserConsentMutationResponse.XocUpsertRlHealthOculusMoveE2EeUserConsent.InlineXOCUpsertRlHealthOculusMoveE2EeUserConsentResponsePayload.RlHealthOculusMoveEEeUserConsent
                public String getId() {
                    return getNullableString("id");
                }

                @Override // com.oculus.graphql.healthtech.HealthtechUserConsentMutationResponse.XocUpsertRlHealthOculusMoveE2EeUserConsent.InlineXOCUpsertRlHealthOculusMoveE2EeUserConsentResponsePayload.RlHealthOculusMoveEEeUserConsent
                public HealthtechUserConsentMutationResponse.XocUpsertRlHealthOculusMoveE2EeUserConsent.InlineXOCUpsertRlHealthOculusMoveE2EeUserConsentResponsePayload.RlHealthOculusMoveEEeUserConsent.Owner getOwner() {
                    return (HealthtechUserConsentMutationResponse.XocUpsertRlHealthOculusMoveE2EeUserConsent.InlineXOCUpsertRlHealthOculusMoveE2EeUserConsentResponsePayload.RlHealthOculusMoveEEeUserConsent.Owner) getTree("owner", Owner.class);
                }

                public RlHealthOculusMoveEEeUserConsent(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.healthtech.HealthtechUserConsentMutationResponse.XocUpsertRlHealthOculusMoveE2EeUserConsent.InlineXOCUpsertRlHealthOculusMoveE2EeUserConsentResponsePayload
            public String getClientMutationId() {
                return getNullableString("client_mutation_id");
            }

            @Override // com.oculus.graphql.healthtech.HealthtechUserConsentMutationResponse.XocUpsertRlHealthOculusMoveE2EeUserConsent.InlineXOCUpsertRlHealthOculusMoveE2EeUserConsentResponsePayload
            public HealthtechUserConsentMutationResponse.XocUpsertRlHealthOculusMoveE2EeUserConsent.InlineXOCUpsertRlHealthOculusMoveE2EeUserConsentResponsePayload.RlHealthOculusMoveEEeUserConsent getRlHealthOculusMoveEEeUserConsent() {
                return (HealthtechUserConsentMutationResponse.XocUpsertRlHealthOculusMoveE2EeUserConsent.InlineXOCUpsertRlHealthOculusMoveE2EeUserConsentResponsePayload.RlHealthOculusMoveEEeUserConsent) getTree("rl_health_oculus_move_e_ee_user_consent", RlHealthOculusMoveEEeUserConsent.class);
            }

            public InlineXOCUpsertRlHealthOculusMoveE2EeUserConsentResponsePayload(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.healthtech.HealthtechUserConsentMutationResponse.XocUpsertRlHealthOculusMoveE2EeUserConsent
        public HealthtechUserConsentMutationResponse.XocUpsertRlHealthOculusMoveE2EeUserConsent.InlineXOCUpsertRlHealthOculusMoveE2EeUserConsentResponsePayload asInlineXOCUpsertRlHealthOculusMoveE2EeUserConsentResponsePayload() {
            return new InlineXOCUpsertRlHealthOculusMoveE2EeUserConsentResponsePayload(this.mRawModel);
        }

        public XocUpsertRlHealthOculusMoveE2EeUserConsent(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.healthtech.HealthtechUserConsentMutationResponse
    public HealthtechUserConsentMutationResponse.XocUpsertRlHealthOculusMoveE2EeUserConsent getXocUpsertRlHealthOculusMoveE2EeUserConsent() {
        return (HealthtechUserConsentMutationResponse.XocUpsertRlHealthOculusMoveE2EeUserConsent) getTree("xoc_upsert_rl_health_oculus_move_e2_ee_user_consent", XocUpsertRlHealthOculusMoveE2EeUserConsent.class);
    }

    public HealthtechUserConsentMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
