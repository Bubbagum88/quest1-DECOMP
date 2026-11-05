package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import java.util.List;

/* loaded from: classes.dex */
public final class XOCOCEntParcoScreenTimeBundle extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "app_list")
    public XOCOCEntParcoScreenTimeBundle setAppList(List<XOCOCEntParcoScreenTimeAppData> list) {
        put("app_list", list);
        return this;
    }
}
