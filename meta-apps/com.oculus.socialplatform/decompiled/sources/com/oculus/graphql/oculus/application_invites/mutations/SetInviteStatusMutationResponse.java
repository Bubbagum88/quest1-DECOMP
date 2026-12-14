package com.oculus.graphql.oculus.application_invites.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.enums.GraphQLOCEntInviteToJoinInApplicationStatusEnum;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public interface SetInviteStatusMutationResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface SetStatusApplicationInvite extends InterfaceC02530ar {

        @ThreadSafe
        @GeneratedGraphQL
        public interface ApplicationInvite extends InterfaceC02530ar {
            @Nullable
            String getId();

            @Nullable
            GraphQLOCEntInviteToJoinInApplicationStatusEnum getStatus();
        }

        @Nullable
        ApplicationInvite getApplicationInvite();
    }

    @Nullable
    SetStatusApplicationInvite getSetStatusApplicationInvite();
}
