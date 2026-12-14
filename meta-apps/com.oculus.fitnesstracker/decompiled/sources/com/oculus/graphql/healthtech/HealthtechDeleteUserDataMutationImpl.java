package com.oculus.graphql.healthtech;

import X.AnonymousClass000;
import X.C1Lf;
import X.C1X4;
import com.google.common.base.Preconditions;
import com.oculus.graphql.healthtech.HealthtechDeleteUserDataMutation;
import com.oculus.graphql.oculus.calls.XOCRlHealthDeleteE2eeCaloriesDataOnlyData;

/* loaded from: classes2.dex */
public final class HealthtechDeleteUserDataMutationImpl {
    public static final String QUERY_NAME = "HealthtechDeleteUserDataMutation";

    public final class Builder implements HealthtechDeleteUserDataMutation.Builder {
        public boolean isDataSet;
        public C1X4 mParams;

        @Override // X.C1WY
        public C1Lf build() {
            Preconditions.checkArgument(this.isDataSet);
            return new C1Lf(this.mParams, HealthtechDeleteUserDataMutationResponseImpl.class, HealthtechDeleteUserDataMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.healthtech.HealthtechDeleteUserDataMutation.Builder, com.oculus.graphql.healthtech.HealthtechDeleteUserDataMutation.BuilderForData
        public Builder setData(XOCRlHealthDeleteE2eeCaloriesDataOnlyData xOCRlHealthDeleteE2eeCaloriesDataOnlyData) {
            this.mParams.A00("data", xOCRlHealthDeleteE2eeCaloriesDataOnlyData);
            this.isDataSet = AnonymousClass000.A1T(xOCRlHealthDeleteE2eeCaloriesDataOnlyData);
            return this;
        }

        public Builder() {
            this.mParams = new C1X4();
            this.isDataSet = false;
        }

        @Override // com.oculus.graphql.healthtech.HealthtechDeleteUserDataMutation.Builder, com.oculus.graphql.healthtech.HealthtechDeleteUserDataMutation.BuilderForData
        public /* bridge */ /* synthetic */ HealthtechDeleteUserDataMutation.Builder setData(XOCRlHealthDeleteE2eeCaloriesDataOnlyData xOCRlHealthDeleteE2eeCaloriesDataOnlyData) {
            setData(xOCRlHealthDeleteE2eeCaloriesDataOnlyData);
            return this;
        }
    }

    public static HealthtechDeleteUserDataMutation.BuilderForData create() {
        return new Builder();
    }
}
