package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;

/* loaded from: classes3.dex */
public final class XOCArianeAbortMultipartVrsUploadData extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "campaign_task_uuid")
    public XOCArianeAbortMultipartVrsUploadData setCampaignTaskUuid(String str) {
        put("campaign_task_uuid", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "upload_id")
    public XOCArianeAbortMultipartVrsUploadData setUploadId(String str) {
        put("upload_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "vrs_uuid")
    public XOCArianeAbortMultipartVrsUploadData setVrsUuid(String str) {
        put("vrs_uuid", str);
        return this;
    }
}
