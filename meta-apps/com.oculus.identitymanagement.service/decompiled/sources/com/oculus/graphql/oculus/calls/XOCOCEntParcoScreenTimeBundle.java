package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import java.util.List;

/* loaded from: classes.dex */
public final class XOCOCEntParcoScreenTimeBundle extends GraphQlCallInput {
    public final XOCOCEntParcoScreenTimeBundle setAppList(List<XOCOCEntParcoScreenTimeAppData> list) {
        put("app_list", list);
        return this;
    }
}
