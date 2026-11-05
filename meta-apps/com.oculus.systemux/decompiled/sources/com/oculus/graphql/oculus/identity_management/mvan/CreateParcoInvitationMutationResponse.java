package com.oculus.graphql.oculus.identity_management.mvan;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.enums.GraphQLXOCParcoInvitationState;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface CreateParcoInvitationMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface XocParcoInvitationCreate {

        @ThreadSafe
        @GeneratedGraphQL
        public interface ParcoInvitation {
            @Nullable
            String getBaseInvitationLink();

            @Nullable
            String getId();

            @Nullable
            String getInvitationCode();

            @Nullable
            String getInvitationLink();

            @Nullable
            GraphQLXOCParcoInvitationState getState();
        }

        @Nullable
        String getClientMutationId();

        @Nullable
        ParcoInvitation getParcoInvitation();
    }

    @Nullable
    XocParcoInvitationCreate getXocParcoInvitationCreate();
}
