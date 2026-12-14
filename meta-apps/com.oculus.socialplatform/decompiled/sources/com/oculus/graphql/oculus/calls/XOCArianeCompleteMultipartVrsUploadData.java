package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import java.util.List;

/* loaded from: classes3.dex */
public final class XOCArianeCompleteMultipartVrsUploadData extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "campaign_task_uuid")
    public XOCArianeCompleteMultipartVrsUploadData setCampaignTaskUuid(String str) {
        put("campaign_task_uuid", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "etags")
    public XOCArianeCompleteMultipartVrsUploadData setEtags(List<String> list) {
        put("etags", list);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "upload_id")
    public XOCArianeCompleteMultipartVrsUploadData setUploadId(String str) {
        put("upload_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "vrs_uuid")
    public XOCArianeCompleteMultipartVrsUploadData setVrsUuid(String str) {
        put("vrs_uuid", str);
        return this;
    }
}
