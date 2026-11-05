package com.oculus.graphql.oculus.privacy;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLMAEntAccountType;
import com.oculus.graphql.oculus.enums.GraphQLXFBMetaSocialSettingsAutoFollowStatus;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface PrivacyAutoFollowResponse {

    @ThreadSafe
    @GeneratedGraphQL
    public interface XfrlmPrivacyAutoFollow {
        @Nullable
        String getAccountId();

        @Nullable
        GraphQLMAEntAccountType getAccountType();

        @Nullable
        GraphQLXFBMetaSocialSettingsAutoFollowStatus getStatus();
    }

    ImmutableList<? extends XfrlmPrivacyAutoFollow> getXfrlmPrivacyAutoFollow();
}
