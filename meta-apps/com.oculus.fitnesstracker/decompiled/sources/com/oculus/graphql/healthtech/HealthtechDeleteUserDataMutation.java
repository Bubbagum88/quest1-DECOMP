package com.oculus.graphql.healthtech;

import X.C1WY;
import com.oculus.graphql.healthtech.HealthtechDeleteUserDataMutationImpl;
import com.oculus.graphql.oculus.calls.XOCRlHealthDeleteE2eeCaloriesDataOnlyData;

/* loaded from: classes2.dex */
public final class HealthtechDeleteUserDataMutation {

    public interface Builder extends C1WY, BuilderForData {
        @Override // com.oculus.graphql.healthtech.HealthtechDeleteUserDataMutation.BuilderForData
        Builder setData(XOCRlHealthDeleteE2eeCaloriesDataOnlyData xOCRlHealthDeleteE2eeCaloriesDataOnlyData);
    }

    public interface BuilderForData {
        Builder setData(XOCRlHealthDeleteE2eeCaloriesDataOnlyData xOCRlHealthDeleteE2eeCaloriesDataOnlyData);
    }

    public static BuilderForData create() {
        return new HealthtechDeleteUserDataMutationImpl.Builder();
    }
}
