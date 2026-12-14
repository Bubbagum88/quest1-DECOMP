package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface SendFollowRequestMutationResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface XocFollowRequestsSend extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface SentFollowRequestees extends InterfaceC02530ar {

            @ThreadSafe
            @GeneratedGraphQL
            public interface InlineUser extends InterfaceC02530ar {
                OculusUser asOculusUser();
            }

            @Nullable
            InlineUser asInlineUser();
        }

        ImmutableList<? extends SentFollowRequestees> getSentFollowRequestees();
    }

    @Nullable
    XocFollowRequestsSend getXocFollowRequestsSend();
}
