package com.oculus.graphql.oculus.identity_management.mvan;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.graphql.query.interfaces.IMutationRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class FamilySendShareToSmartphoneNotificationMutation {

    @GeneratedGraphQL
    public interface Builder extends IMutationRequestBuilder<IMutationRequest<FamilySendShareToSmartphoneNotificationResponse>, FamilySendShareToSmartphoneNotificationResponse> {
    }

    public static Builder create() {
        return FamilySendShareToSmartphoneNotificationMutationImpl.create();
    }
}
