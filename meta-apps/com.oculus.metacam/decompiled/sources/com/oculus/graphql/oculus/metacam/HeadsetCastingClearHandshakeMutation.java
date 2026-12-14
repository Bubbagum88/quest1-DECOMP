package com.oculus.graphql.oculus.metacam;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.graphql.query.interfaces.IMutationRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class HeadsetCastingClearHandshakeMutation {

    @GeneratedGraphQL
    public interface Builder extends IMutationRequestBuilder<IMutationRequest<HeadsetCastingClearHandshakeResponse>, HeadsetCastingClearHandshakeResponse>, BuilderForClientMutationId {
    }

    @GeneratedGraphQL
    public interface BuilderForClientMutationId {
        Builder setClientMutationId(String str);
    }
}
