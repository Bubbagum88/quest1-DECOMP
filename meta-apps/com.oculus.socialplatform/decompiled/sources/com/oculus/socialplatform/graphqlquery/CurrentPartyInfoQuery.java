package com.oculus.socialplatform.graphqlquery;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.socialplatform.graphqlquery.CurrentPartyInfoQueryImpl;
import javax.annotation.Nullable;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class CurrentPartyInfoQuery {

    @GeneratedGraphQL
    public interface Builder extends C4ns<C2CT<CurrentPartyInfoQueryResponse>, CurrentPartyInfoQueryResponse> {
        Builder setBlockedInvitedUsersAfter(@Nullable String str);

        Builder setBlockedInvitedUsersFirst(@Nullable Integer num);

        Builder setBlockedUsersAfter(@Nullable String str);

        Builder setBlockedUsersFirst(@Nullable Integer num);

        Builder setInvitedUsersAfter(@Nullable String str);

        Builder setInvitedUsersFirst(@Nullable Integer num);

        Builder setUsersAfter(@Nullable String str);

        Builder setUsersFirst(@Nullable Integer num);
    }

    public static Builder create() {
        return new CurrentPartyInfoQueryImpl.Builder();
    }
}
