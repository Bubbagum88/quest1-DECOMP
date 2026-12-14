package com.oculus.graphql.healthtech;

import X.AnonymousClass000;
import X.C1Lf;
import X.C1X4;
import com.google.common.base.Preconditions;
import com.oculus.graphql.healthtech.HealthtechUserConsentMutation;
import com.oculus.graphql.oculus.calls.XOCUpsertRlHealthOculusMoveE2EeUserConsentData;

/* loaded from: classes2.dex */
public final class HealthtechUserConsentMutationImpl {
    public static final String QUERY_NAME = "HealthtechUserConsentMutation";

    public final class Builder implements HealthtechUserConsentMutation.Builder {
        public boolean isDataSet;
        public C1X4 mParams;

        @Override // X.C1WY
        public C1Lf build() {
            Preconditions.checkArgument(this.isDataSet);
            return new C1Lf(this.mParams, HealthtechUserConsentMutationResponseImpl.class, HealthtechUserConsentMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.healthtech.HealthtechUserConsentMutation.Builder, com.oculus.graphql.healthtech.HealthtechUserConsentMutation.BuilderForData
        public Builder setData(XOCUpsertRlHealthOculusMoveE2EeUserConsentData xOCUpsertRlHealthOculusMoveE2EeUserConsentData) {
            this.mParams.A00("data", xOCUpsertRlHealthOculusMoveE2EeUserConsentData);
            this.isDataSet = AnonymousClass000.A1T(xOCUpsertRlHealthOculusMoveE2EeUserConsentData);
            return this;
        }

        public Builder() {
            this.mParams = new C1X4();
            this.isDataSet = false;
        }

        @Override // com.oculus.graphql.healthtech.HealthtechUserConsentMutation.Builder, com.oculus.graphql.healthtech.HealthtechUserConsentMutation.BuilderForData
        public /* bridge */ /* synthetic */ HealthtechUserConsentMutation.Builder setData(XOCUpsertRlHealthOculusMoveE2EeUserConsentData xOCUpsertRlHealthOculusMoveE2EeUserConsentData) {
            setData(xOCUpsertRlHealthOculusMoveE2EeUserConsentData);
            return this;
        }
    }

    public static HealthtechUserConsentMutation.BuilderForData create() {
        return new Builder();
    }
}
