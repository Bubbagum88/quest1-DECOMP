package com.oculus.graphql.healthtech;

/* loaded from: classes2.dex */
public interface HealthtechRevokeUserConsentMutationResponse {

    public interface XocRlHealthDeleteUserConsentAndE2eeCaloriesData {

        public interface InlineXOCRlHealthDeleteUserConsentAndE2eeCaloriesDataResponsePayload {

            public interface DeletedConsent {
                String getId();
            }

            DeletedConsent getDeletedConsent();
        }

        InlineXOCRlHealthDeleteUserConsentAndE2eeCaloriesDataResponsePayload asInlineXOCRlHealthDeleteUserConsentAndE2eeCaloriesDataResponsePayload();
    }

    XocRlHealthDeleteUserConsentAndE2eeCaloriesData getXocRlHealthDeleteUserConsentAndE2eeCaloriesData();
}
