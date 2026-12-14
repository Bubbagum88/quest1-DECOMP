package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;

/* loaded from: classes2.dex */
public final class XOCArianeURLForPartOfVrsUploadData extends GraphQlCallInput {
    public XOCArianeURLForPartOfVrsUploadData setCampaignTaskUuid(String str) {
        put("campaign_task_uuid", str);
        return this;
    }

    public XOCArianeURLForPartOfVrsUploadData setPartNo(Integer num) {
        put("part_no", num);
        return this;
    }

    public XOCArianeURLForPartOfVrsUploadData setUploadId(String str) {
        put("upload_id", str);
        return this;
    }

    public XOCArianeURLForPartOfVrsUploadData setVrsUuid(String str) {
        put("vrs_uuid", str);
        return this;
    }
}
