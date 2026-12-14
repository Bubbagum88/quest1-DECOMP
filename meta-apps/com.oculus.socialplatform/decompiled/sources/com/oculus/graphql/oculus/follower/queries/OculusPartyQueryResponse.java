package com.oculus.graphql.oculus.follower.queries;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.follower.fragments.OculusParty;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface OculusPartyQueryResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Node extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface InlineUser extends InterfaceC02530ar {

            @ThreadSafe
            @GeneratedGraphQL
            public interface CurrentParty extends InterfaceC02530ar {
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
