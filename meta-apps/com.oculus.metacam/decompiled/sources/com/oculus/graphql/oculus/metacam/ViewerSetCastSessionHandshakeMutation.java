package com.oculus.graphql.oculus.metacam;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.graphql.query.interfaces.IMutationRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ViewerSetCastSessionHandshakeMutation {

    @GeneratedGraphQL
    public interface Builder extends IMutationRequestBuilder<IMutationRequest<ViewerSetCastSessionHandshakeMutationResponse>, ViewerSetCastSessionHandshakeMutationResponse>, BuilderForOffer {
        Builder setClientMutationId(@Nullable String str);

        Builder setEnableDataChanne(@Nullable Boolean bool);

        Builder setSessionId(@Nullable String str);
    }

    @GeneratedGraphQL
    public interface BuilderForOffer {
        Builder setOffer(String str);
    }
}
