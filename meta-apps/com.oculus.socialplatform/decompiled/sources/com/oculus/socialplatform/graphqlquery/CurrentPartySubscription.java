package com.oculus.socialplatform.graphqlquery;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.OcPartySubscribeData;
import com.oculus.socialplatform.graphqlquery.CurrentPartySubscriptionImpl;
import javax.annotation.Nullable;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class CurrentPartySubscription {

    @GeneratedGraphQL
    public interface Builder extends BuilderForInput, C4ns<C2CT<CurrentPartySubscriptionResponse>, CurrentPartySubscriptionResponse> {
        Builder setBlockedInvitedUsersAfter(@Nullable String str);

        Builder setBlockedInvitedUsersFirst(@Nullable Integer num);

        Builder setBlockedUsersAfter(@Nullable String str);

        Builder setBlockedUsersFirst(@Nullable Integer num);

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartySubscription.BuilderForInput
        Builder setInput(OcPartySubscribeData ocPartySubscribeData);

        Builder setInvitedUsersAfter(@Nullable String str);

        Builder setInvitedUsersFirst(@Nullable Integer num);

        Builder setUsersAfter(@Nullable String str);

        Builder setUsersFirst(@Nullable Integer num);
    }

    @GeneratedGraphQL
    public interface BuilderForInput {
        Builder setInput(OcPartySubscribeData ocPartySubscribeData);
    }

    public static BuilderForInput create() {
        return new CurrentPartySubscriptionImpl.Builder();
    }
}
