package com.oculus.graphql.healthtech;

/* loaded from: classes2.dex */
public interface HealthtechDeleteUserDataMutationResponse {

    public interface XocRlHealthDeleteE2eeCaloriesDataOnly {

        public interface InlineXOCRlHealthDeleteE2eeCaloriesDataOnlyResponsePayload {

            public interface Consent {
                String getId();
            }

            Consent getConsent();
        }

        InlineXOCRlHealthDeleteE2eeCaloriesDataOnlyResponsePayload asInlineXOCRlHealthDeleteE2eeCaloriesDataOnlyResponsePayload();
    }

    XocRlHealthDeleteE2eeCaloriesDataOnly getXocRlHealthDeleteE2eeCaloriesDataOnly();
}
