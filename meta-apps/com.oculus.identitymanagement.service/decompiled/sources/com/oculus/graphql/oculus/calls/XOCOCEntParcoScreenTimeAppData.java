package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import java.util.List;

/* loaded from: classes.dex */
public final class XOCOCEntParcoScreenTimeAppData extends GraphQlCallInput {
    public final XOCOCEntParcoScreenTimeAppData setPackageName(String str) {
        put("package_name", str);
        return this;
    }

    public final XOCOCEntParcoScreenTimeAppData setApplicationId(String str) {
        put("application_id", str);
        return this;
    }

    public final XOCOCEntParcoScreenTimeAppData setTimeIntervals(List<XOCOCEntParcoScreenTimeInterval> list) {
        put("time_intervals", list);
        return this;
    }
}
