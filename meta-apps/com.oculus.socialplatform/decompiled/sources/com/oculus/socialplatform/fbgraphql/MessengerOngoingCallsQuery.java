package com.oculus.socialplatform.fbgraphql;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.socialplatform.fbgraphql.MessengerOngoingCallsQueryImpl;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class MessengerOngoingCallsQuery {

    @GeneratedGraphQL
    /* loaded from: classes.dex */
    public interface Builder extends C4ns<C2CT<MessengerOngoingCallsQueryResponse>, MessengerOngoingCallsQueryResponse> {
    }

    public static Builder create() {
        return new MessengerOngoingCallsQueryImpl.Builder();
    }
}
