package com.oculus.graphql.healthtech;

import X.AnonymousClass000;
import X.C1Lf;
import X.C1X4;
import com.google.common.base.Preconditions;
import com.oculus.graphql.healthtech.HealthtechRevokeUserConsentMutation;
import com.oculus.graphql.oculus.calls.XOCRlHealthDeleteUserConsentAndE2eeCaloriesDataData;

/* loaded from: classes2.dex */
public final class HealthtechRevokeUserConsentMutationImpl {
    public static final String QUERY_NAME = "HealthtechRevokeUserConsentMutation";

    public final class Builder implements HealthtechRevokeUserConsentMutation.Builder {
        public boolean isDataSet;
        public C1X4 mParams;

        @Override // X.C1WY
        public C1Lf build() {
            Preconditions.checkArgument(this.isDataSet);
            return new C1Lf(this.mParams, HealthtechRevokeUserConsentMutationResponseImpl.class, HealthtechRevokeUserConsentMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.healthtech.HealthtechRevokeUserConsentMutation.Builder, com.oculus.graphql.healthtech.HealthtechRevokeUserConsentMutation.BuilderForData
        public Builder setData(XOCRlHealthDeleteUserConsentAndE2eeCaloriesDataData xOCRlHealthDeleteUserConsentAndE2eeCaloriesDataData) {
            this.mParams.A00("data", xOCRlHealthDeleteUserConsentAndE2eeCaloriesDataData);
            this.isDataSet = AnonymousClass000.A1T(xOCRlHealthDeleteUserConsentAndE2eeCaloriesDataData);
            return this;
        }

        public Builder() {
            this.mParams = new C1X4();
            this.isDataSet = false;
        }

        @Override // com.oculus.graphql.healthtech.HealthtechRevokeUserConsentMutation.Builder, com.oculus.graphql.healthtech.HealthtechRevokeUserConsentMutation.BuilderForData
        public /* bridge */ /* synthetic */ HealthtechRevokeUserConsentMutation.Builder setData(XOCRlHealthDeleteUserConsentAndE2eeCaloriesDataData xOCRlHealthDeleteUserConsentAndE2eeCaloriesDataData) {
            setData(xOCRlHealthDeleteUserConsentAndE2eeCaloriesDataData);
            return this;
        }
    }

    public static HealthtechRevokeUserConsentMutation.BuilderForData create() {
        return new Builder();
    }
}
