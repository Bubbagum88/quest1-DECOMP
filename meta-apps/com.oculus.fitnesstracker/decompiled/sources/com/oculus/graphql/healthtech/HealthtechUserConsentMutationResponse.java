package com.oculus.graphql.healthtech;

/* loaded from: classes2.dex */
public interface HealthtechUserConsentMutationResponse {

    public interface XocUpsertRlHealthOculusMoveE2EeUserConsent {

        public interface InlineXOCUpsertRlHealthOculusMoveE2EeUserConsentResponsePayload {

            public interface RlHealthOculusMoveEEeUserConsent {

                public interface Owner {
                    String getId();
                }

                String getDeviceSerial();

                String getId();

                Owner getOwner();
            }

            String getClientMutationId();

            RlHealthOculusMoveEEeUserConsent getRlHealthOculusMoveEEeUserConsent();
        }

        InlineXOCUpsertRlHealthOculusMoveE2EeUserConsentResponsePayload asInlineXOCUpsertRlHealthOculusMoveE2EeUserConsentResponsePayload();
    }

    XocUpsertRlHealthOculusMoveE2EeUserConsent getXocUpsertRlHealthOculusMoveE2EeUserConsent();
}
