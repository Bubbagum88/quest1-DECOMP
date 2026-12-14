package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;

/* loaded from: classes3.dex */
public final class XOCArianeUploadInputData extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "campaign_task_uuid")
    public XOCArianeUploadInputData setCampaignTaskUuid(String str) {
        put("campaign_task_uuid", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "vrs_uuid")
    public XOCArianeUploadInputData setVrsUuid(String str) {
        put("vrs_uuid", str);
        return this;
    }
}
