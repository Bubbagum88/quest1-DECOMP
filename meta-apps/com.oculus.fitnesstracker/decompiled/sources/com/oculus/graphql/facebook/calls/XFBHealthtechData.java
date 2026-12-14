package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;

/* loaded from: classes2.dex */
public final class XFBHealthtechData extends GraphQlCallInput {
    public XFBHealthtechData setEncHealthData(SensitiveString sensitiveString) {
        put("enc_health_data", sensitiveString);
        return this;
    }

    public XFBHealthtechData setEndTimeSec(Integer num) {
        put("end_time_sec", num);
        return this;
    }

    public XFBHealthtechData setStartTimeSec(Integer num) {
        put("start_time_sec", num);
        return this;
    }
}
