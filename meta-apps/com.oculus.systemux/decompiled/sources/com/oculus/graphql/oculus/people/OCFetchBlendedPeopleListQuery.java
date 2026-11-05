package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.calls.SocialVROnlineStatus;
import com.oculus.graphql.oculus.calls.VRContactsOrderByType;
import com.oculus.graphql.oculus.calls.VRProfileType;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCFetchBlendedPeopleListQuery {

    @GeneratedGraphQL
    public interface Builder extends IGraphQLRequestBuilder<IGraphQLRequest<OCFetchBlendedPeopleListResponse>, OCFetchBlendedPeopleListResponse> {
        Builder setAfter(@Nullable String str);

        Builder setFirst(@Nullable Integer num);

        Builder setOnlineStatusFilter(@SocialVROnlineStatus @Nullable ImmutableList<String> immutableList);

        Builder setOrderBy(@Nullable @VRContactsOrderByType String str);

        Builder setProfileTypeFilter(@Nullable @VRProfileType ImmutableList<String> immutableList);
    }

    public static Builder create() {
        return OCFetchBlendedPeopleListQueryImpl.create();
    }
}
