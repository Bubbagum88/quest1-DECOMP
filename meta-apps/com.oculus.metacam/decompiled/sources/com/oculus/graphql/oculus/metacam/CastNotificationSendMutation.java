package com.oculus.graphql.oculus.metacam;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.graphql.query.interfaces.IMutationRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class CastNotificationSendMutation {

    @GeneratedGraphQL
    public interface Builder extends IMutationRequestBuilder<IMutationRequest<CastNotificationSendMutationResponse>, CastNotificationSendMutationResponse>, BuilderForCastServerUrl, BuilderForClientMutationId, BuilderForHmdSerialNumber, BuilderForSessionId {
        Builder setUseWwwSignaling(@Nullable Boolean bool);
    }

    @GeneratedGraphQL
    public interface BuilderForCastServerUrl {
        BuilderForSessionId setCastServerUrl(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForClientMutationId {
        BuilderForCastServerUrl setClientMutationId(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForHmdSerialNumber {
        Builder setHmdSerialNumber(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForSessionId {
        BuilderForHmdSerialNumber setSessionId(String str);
    }
}
