package com.oculus.graphql.healthtech;

import X.C1WY;
import com.oculus.graphql.healthtech.HealthtechUserConsentMutationImpl;
import com.oculus.graphql.oculus.calls.XOCUpsertRlHealthOculusMoveE2EeUserConsentData;

/* loaded from: classes2.dex */
public final class HealthtechUserConsentMutation {

    public interface Builder extends C1WY, BuilderForData {
        @Override // com.oculus.graphql.healthtech.HealthtechUserConsentMutation.BuilderForData
        Builder setData(XOCUpsertRlHealthOculusMoveE2EeUserConsentData xOCUpsertRlHealthOculusMoveE2EeUserConsentData);
    }

    public interface BuilderForData {
        Builder setData(XOCUpsertRlHealthOculusMoveE2EeUserConsentData xOCUpsertRlHealthOculusMoveE2EeUserConsentData);
    }

    public static BuilderForData create() {
        return new HealthtechUserConsentMutationImpl.Builder();
    }
}
