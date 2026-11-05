package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.graphql.query.interfaces.IMutationRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class SendTravelNotificationMutation {

    @GeneratedGraphQL
    public interface Builder extends IMutationRequestBuilder<IMutationRequest<SendTravelNotificationMutationResponse>, SendTravelNotificationMutationResponse>, BuilderForDeeplinkTargetId {
        @Override // com.oculus.graphql.oculus.parties.SendTravelNotificationMutation.BuilderForDeeplinkTargetId
        Builder setDeeplinkTargetId(String str);

        Builder setGroupId(@Nullable String str);

        Builder setPartyId(@Nullable String str);
    }

    @GeneratedGraphQL
    public interface BuilderForDeeplinkTargetId {
        Builder setDeeplinkTargetId(String str);
    }

    public static BuilderForDeeplinkTargetId create() {
        return SendTravelNotificationMutationImpl.create();
    }
}
