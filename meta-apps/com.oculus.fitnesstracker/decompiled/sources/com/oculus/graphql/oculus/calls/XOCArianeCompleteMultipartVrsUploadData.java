package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import java.util.List;

/* loaded from: classes2.dex */
public final class XOCArianeCompleteMultipartVrsUploadData extends GraphQlCallInput {
    public XOCArianeCompleteMultipartVrsUploadData setCampaignTaskUuid(String str) {
        put("campaign_task_uuid", str);
        return this;
    }

    public XOCArianeCompleteMultipartVrsUploadData setEtags(List list) {
        put("etags", list);
        return this;
    }

    public XOCArianeCompleteMultipartVrsUploadData setUploadId(String str) {
        put("upload_id", str);
        return this;
    }

    public XOCArianeCompleteMultipartVrsUploadData setVrsUuid(String str) {
        put("vrs_uuid", str);
        return this;
    }
}
