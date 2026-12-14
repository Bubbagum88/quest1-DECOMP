package com.oculus.graphql.healthtech;

import X.AnonymousClass000;
import X.C1Lf;
import X.C1X4;
import com.google.common.base.Preconditions;
import com.oculus.graphql.healthtech.HealthtechUserDataMutation;
import com.oculus.graphql.oculus.calls.XOCCreateByDeviceSerialRlHealthE2EeCaloriesDataData;

/* loaded from: classes2.dex */
public final class HealthtechUserDataMutationImpl {
    public static final String QUERY_NAME = "HealthtechUserDataMutation";

    public final class Builder implements HealthtechUserDataMutation.Builder {
        public boolean isDataSet;
        public C1X4 mParams;

        @Override // X.C1WY
        public C1Lf build() {
            Preconditions.checkArgument(this.isDataSet);
            return new C1Lf(this.mParams, HealthtechUserDataMutationResponseImpl.class, HealthtechUserDataMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.healthtech.HealthtechUserDataMutation.Builder, com.oculus.graphql.healthtech.HealthtechUserDataMutation.BuilderForData
        public Builder setData(XOCCreateByDeviceSerialRlHealthE2EeCaloriesDataData xOCCreateByDeviceSerialRlHealthE2EeCaloriesDataData) {
            this.mParams.A00("data", xOCCreateByDeviceSerialRlHealthE2EeCaloriesDataData);
            this.isDataSet = AnonymousClass000.A1T(xOCCreateByDeviceSerialRlHealthE2EeCaloriesDataData);
            return this;
        }

        public Builder() {
            this.mParams = new C1X4();
            this.isDataSet = false;
        }

        @Override // com.oculus.graphql.healthtech.HealthtechUserDataMutation.Builder, com.oculus.graphql.healthtech.HealthtechUserDataMutation.BuilderForData
        public /* bridge */ /* synthetic */ HealthtechUserDataMutation.Builder setData(XOCCreateByDeviceSerialRlHealthE2EeCaloriesDataData xOCCreateByDeviceSerialRlHealthE2EeCaloriesDataData) {
            setData(xOCCreateByDeviceSerialRlHealthE2EeCaloriesDataData);
            return this;
        }
    }

    public static HealthtechUserDataMutation.BuilderForData create() {
        return new Builder();
    }
}
