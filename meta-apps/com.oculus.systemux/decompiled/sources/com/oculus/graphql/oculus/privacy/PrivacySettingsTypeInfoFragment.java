package com.oculus.graphql.oculus.privacy;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLPrivacyAudienceBaseState;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface PrivacySettingsTypeInfoFragment {

    @ThreadSafe
    @GeneratedGraphQL
    public interface Options {
        @Nullable
        GraphQLPrivacyAudienceBaseState getKey();

        @Nullable
        String getName();
    }

    @Nullable
    String getDescription();

    @Nullable
    String getExplanation();

    ImmutableList<? extends Options> getOptions();

    @Nullable
    GraphQLPrivacyAudienceBaseState getSelectedValue();
}
