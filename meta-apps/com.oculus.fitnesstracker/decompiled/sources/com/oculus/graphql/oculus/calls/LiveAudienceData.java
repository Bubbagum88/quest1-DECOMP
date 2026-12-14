package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;

/* loaded from: classes2.dex */
public final class LiveAudienceData extends GraphQlCallInput {
    public LiveAudienceData setPrivacy(PrivacyData privacyData) {
        put("privacy", privacyData);
        return this;
    }

    public LiveAudienceData setToId(String str) {
        put("to_id", str);
        return this;
    }
}
