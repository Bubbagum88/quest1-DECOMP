package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import com.oculus.panelapp.socialsettings.graphql.SocialSettingsGraphQL;
import java.util.List;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public final class PrivacyInfo extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = SocialSettingsGraphQL.BASE_STATE)
    public PrivacyInfo setBaseState(@OCPrivacyBaseState String str) {
        put(SocialSettingsGraphQL.BASE_STATE, str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "included_users")
    public PrivacyInfo setIncludedUsers(@Nullable List<String> list) {
        put("included_users", list);
        return this;
    }
}
