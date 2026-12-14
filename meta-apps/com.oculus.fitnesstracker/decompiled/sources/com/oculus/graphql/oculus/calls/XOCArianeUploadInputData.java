package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;

/* loaded from: classes2.dex */
public final class XOCArianeUploadInputData extends GraphQlCallInput {
    public XOCArianeUploadInputData setCampaignTaskUuid(String str) {
        put("campaign_task_uuid", str);
        return this;
    }

    public XOCArianeUploadInputData setVrsUuid(String str) {
        put("vrs_uuid", str);
        return this;
    }
}
