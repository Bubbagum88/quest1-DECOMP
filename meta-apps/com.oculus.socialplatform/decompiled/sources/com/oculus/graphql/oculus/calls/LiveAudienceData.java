package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import com.oculus.panelapp.socialsettings.graphql.SocialSettingsGraphQL;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public final class LiveAudienceData extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = SocialSettingsGraphQL.PRIVACY)
    public LiveAudienceData setPrivacy(@Nullable PrivacyData privacyData) {
        put(SocialSettingsGraphQL.PRIVACY, privacyData);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "to_id")
    public LiveAudienceData setToId(@Nullable String str) {
        put("to_id", str);
        return this;
    }
}
