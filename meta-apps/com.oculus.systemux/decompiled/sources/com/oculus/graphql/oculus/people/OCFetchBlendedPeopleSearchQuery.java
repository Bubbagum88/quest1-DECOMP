package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCFetchBlendedPeopleSearchQuery {

    @GeneratedGraphQL
    public interface Builder extends IGraphQLRequestBuilder<IGraphQLRequest<OCFetchBlendedPeopleSearchResponse>, OCFetchBlendedPeopleSearchResponse>, BuilderForQueryParam {
        Builder setAfter(@Nullable String str);

        Builder setFirst(@Nullable Integer num);

        Builder setProfilePictureSize(@Nullable Integer num);

        Builder setProfilePictureSizeString(@Nullable String str);

        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchQuery.BuilderForQueryParam
        Builder setQueryParam(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForQueryParam {
        Builder setQueryParam(String str);
    }

    public static BuilderForQueryParam create() {
        return OCFetchBlendedPeopleSearchQueryImpl.create();
    }
}
