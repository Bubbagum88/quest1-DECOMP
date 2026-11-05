package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class LiveAudienceData extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "privacy")
    public LiveAudienceData setPrivacy(@Nullable PrivacyData privacyData) {
        put("privacy", privacyData);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "to_id")
    public LiveAudienceData setToId(@Nullable String str) {
        put("to_id", str);
        return this;
    }
}
