package com.oculus.graphql.facebook.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.facebook.calls.FacebookUsersSearchQueryParams;
import com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQueryImpl;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class MessengerFacebookUsersSearchQuery {

    @GeneratedGraphQL
    public interface Builder extends BuilderForQueryParams, C4ns<C2CT<MessengerFacebookUsersSearchQueryResponse>, MessengerFacebookUsersSearchQueryResponse> {
        @Override // com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQuery.BuilderForQueryParams
        Builder setQueryParams(FacebookUsersSearchQueryParams facebookUsersSearchQueryParams);
    }

    @GeneratedGraphQL
    public interface BuilderForQueryParams {
        Builder setQueryParams(FacebookUsersSearchQueryParams facebookUsersSearchQueryParams);
    }

    public static BuilderForQueryParams create() {
        return new MessengerFacebookUsersSearchQueryImpl.Builder();
    }
}
