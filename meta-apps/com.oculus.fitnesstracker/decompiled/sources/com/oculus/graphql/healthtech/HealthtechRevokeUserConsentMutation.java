package com.oculus.graphql.healthtech;

import X.C1WY;
import com.oculus.graphql.healthtech.HealthtechRevokeUserConsentMutationImpl;
import com.oculus.graphql.oculus.calls.XOCRlHealthDeleteUserConsentAndE2eeCaloriesDataData;

/* loaded from: classes2.dex */
public final class HealthtechRevokeUserConsentMutation {

    public interface Builder extends C1WY, BuilderForData {
        @Override // com.oculus.graphql.healthtech.HealthtechRevokeUserConsentMutation.BuilderForData
        Builder setData(XOCRlHealthDeleteUserConsentAndE2eeCaloriesDataData xOCRlHealthDeleteUserConsentAndE2eeCaloriesDataData);
    }

    public interface BuilderForData {
        Builder setData(XOCRlHealthDeleteUserConsentAndE2eeCaloriesDataData xOCRlHealthDeleteUserConsentAndE2eeCaloriesDataData);
    }

    public static BuilderForData create() {
        return new HealthtechRevokeUserConsentMutationImpl.Builder();
    }
}
