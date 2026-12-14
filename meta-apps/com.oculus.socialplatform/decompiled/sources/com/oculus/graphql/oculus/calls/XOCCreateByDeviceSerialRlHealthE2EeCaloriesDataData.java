package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import com.oculus.common.messengervrlogger.LoggingConstants;
import kotlin.C2VD;

/* loaded from: classes2.dex */
public final class XOCCreateByDeviceSerialRlHealthE2EeCaloriesDataData extends C2VD {
    @MethodMeta(constantTypes = "S", constantValues = "ciphertext")
    public XOCCreateByDeviceSerialRlHealthE2EeCaloriesDataData setCiphertext(String str) {
        put("ciphertext", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = LoggingConstants.CLIENT_TIME)
    public XOCCreateByDeviceSerialRlHealthE2EeCaloriesDataData setClientTime(Integer num) {
        put(LoggingConstants.CLIENT_TIME, num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "device_serial")
    public XOCCreateByDeviceSerialRlHealthE2EeCaloriesDataData setDeviceSerial(String str) {
        put("device_serial", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public XOCCreateByDeviceSerialRlHealthE2EeCaloriesDataData setClientMutationId(String str) {
        GraphQlCallInput.A01(str, this);
        return this;
    }
}
