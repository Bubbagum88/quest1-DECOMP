package com.oculus.graphql.healthtech;

import X.C1WY;
import com.oculus.graphql.healthtech.HealthtechUserDataMutationImpl;
import com.oculus.graphql.oculus.calls.XOCCreateByDeviceSerialRlHealthE2EeCaloriesDataData;

/* loaded from: classes2.dex */
public final class HealthtechUserDataMutation {

    public interface Builder extends C1WY, BuilderForData {
        @Override // com.oculus.graphql.healthtech.HealthtechUserDataMutation.BuilderForData
        Builder setData(XOCCreateByDeviceSerialRlHealthE2EeCaloriesDataData xOCCreateByDeviceSerialRlHealthE2EeCaloriesDataData);
    }

    public interface BuilderForData {
        Builder setData(XOCCreateByDeviceSerialRlHealthE2EeCaloriesDataData xOCCreateByDeviceSerialRlHealthE2EeCaloriesDataData);
    }

    public static BuilderForData create() {
        return new HealthtechUserDataMutationImpl.Builder();
    }
}
