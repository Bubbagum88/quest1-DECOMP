package com.oculus.graphql.oculus.follower.queries;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.follower.fragments.OculusParty;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface OculusPartyQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Node {

        @GeneratedGraphQL
        @ThreadSafe
        public interface InlineUser {

            @ThreadSafe
            @GeneratedGraphQL
            public interface CurrentParty {
                OculusParty asOculusParty();
            }

            @Nullable
            CurrentParty getCurrentParty();
        }

        @Nullable
        InlineUser asInlineUser();
    }

    @Nullable
    Node getNode();
}
