package com.oculus.graphql.healthtech;

import X.C0I8;
import com.oculus.graphql.healthtech.HealthtechUserDataMutationResponse;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class HealthtechUserDataMutationResponseImpl extends C0I8 implements HealthtechUserDataMutationResponse {

    public final class XocCreateByDeviceSerialRlHealthE2EeCaloriesData extends C0I8 implements HealthtechUserDataMutationResponse.XocCreateByDeviceSerialRlHealthE2EeCaloriesData {

        public final class InlineXOCCreateByDeviceSerialRlHealthE2EeCaloriesDataResponsePayload extends C0I8 implements HealthtechUserDataMutationResponse.XocCreateByDeviceSerialRlHealthE2EeCaloriesData.InlineXOCCreateByDeviceSerialRlHealthE2EeCaloriesDataResponsePayload {
            @Override // com.oculus.graphql.healthtech.HealthtechUserDataMutationResponse.XocCreateByDeviceSerialRlHealthE2EeCaloriesData.InlineXOCCreateByDeviceSerialRlHealthE2EeCaloriesDataResponsePayload
            public String getClientMutationId() {
                return getNullableString("client_mutation_id");
            }

            public InlineXOCCreateByDeviceSerialRlHealthE2EeCaloriesDataResponsePayload(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.healthtech.HealthtechUserDataMutationResponse.XocCreateByDeviceSerialRlHealthE2EeCaloriesData
        public HealthtechUserDataMutationResponse.XocCreateByDeviceSerialRlHealthE2EeCaloriesData.InlineXOCCreateByDeviceSerialRlHealthE2EeCaloriesDataResponsePayload asInlineXOCCreateByDeviceSerialRlHealthE2EeCaloriesDataResponsePayload() {
            return new InlineXOCCreateByDeviceSerialRlHealthE2EeCaloriesDataResponsePayload(this.mRawModel);
        }

        public XocCreateByDeviceSerialRlHealthE2EeCaloriesData(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.healthtech.HealthtechUserDataMutationResponse
    public HealthtechUserDataMutationResponse.XocCreateByDeviceSerialRlHealthE2EeCaloriesData getXocCreateByDeviceSerialRlHealthE2EeCaloriesData() {
        return (HealthtechUserDataMutationResponse.XocCreateByDeviceSerialRlHealthE2EeCaloriesData) getTree("xoc_create_by_device_serial_rl_health_e2_ee_calories_data", XocCreateByDeviceSerialRlHealthE2EeCaloriesData.class);
    }

    public HealthtechUserDataMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
