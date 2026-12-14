package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;

/* loaded from: classes3.dex */
public final class XOCArianeURLForPartOfVrsUploadData extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "campaign_task_uuid")
    public XOCArianeURLForPartOfVrsUploadData setCampaignTaskUuid(String str) {
        put("campaign_task_uuid", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "part_no")
    public XOCArianeURLForPartOfVrsUploadData setPartNo(Integer num) {
        put("part_no", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "upload_id")
    public XOCArianeURLForPartOfVrsUploadData setUploadId(String str) {
        put("upload_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "vrs_uuid")
    public XOCArianeURLForPartOfVrsUploadData setVrsUuid(String str) {
        put("vrs_uuid", str);
        return this;
    }
}
