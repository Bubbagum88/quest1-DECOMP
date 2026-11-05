package com.oculus.graphql.oculus.privacy;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PrivacySocialBlockedUsersQuery {

    @GeneratedGraphQL
    public interface Builder extends IGraphQLRequestBuilder<IGraphQLRequest<PrivacySocialBlockedUsersQueryResponse>, PrivacySocialBlockedUsersQueryResponse> {
        Builder setCountPerPage(@Nullable Integer num);

        Builder setCursor(@Nullable String str);
    }

    public static Builder create() {
        return PrivacySocialBlockedUsersQueryImpl.create();
    }
}
