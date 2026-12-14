package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;

/* loaded from: classes2.dex */
public final class XOCArianeAbortMultipartVrsUploadData extends GraphQlCallInput {
    public XOCArianeAbortMultipartVrsUploadData setCampaignTaskUuid(String str) {
        put("campaign_task_uuid", str);
        return this;
    }

    public XOCArianeAbortMultipartVrsUploadData setUploadId(String str) {
        put("upload_id", str);
        return this;
    }

    public XOCArianeAbortMultipartVrsUploadData setVrsUuid(String str) {
        put("vrs_uuid", str);
        return this;
    }
}
