package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;

/* loaded from: classes.dex */
public final class XOCOCEntParcoScreenTimeInterval extends GraphQlCallInput {
    public final XOCOCEntParcoScreenTimeInterval setStartTime(Integer num) {
        put("start_time", num);
        return this;
    }

    public final XOCOCEntParcoScreenTimeInterval setEndTime(Integer num) {
        put("end_time", num);
        return this;
    }
}
