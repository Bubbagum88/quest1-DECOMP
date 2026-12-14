package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;

/* loaded from: classes2.dex */
public final class XFBHealthtechData extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "enc_health_data")
    public XFBHealthtechData setEncHealthData(SensitiveString sensitiveString) {
        put("enc_health_data", sensitiveString);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "end_time_sec")
    public XFBHealthtechData setEndTimeSec(Integer num) {
        put("end_time_sec", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "start_time_sec")
    public XFBHealthtechData setStartTimeSec(Integer num) {
        put("start_time_sec", num);
        return this;
    }
}
