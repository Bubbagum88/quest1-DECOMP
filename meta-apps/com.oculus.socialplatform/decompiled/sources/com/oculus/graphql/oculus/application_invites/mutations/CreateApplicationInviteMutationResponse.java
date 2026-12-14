package com.oculus.graphql.oculus.application_invites.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public interface CreateApplicationInviteMutationResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface CreateApplicationInvite extends InterfaceC02530ar {

        @ThreadSafe
        @GeneratedGraphQL
        public interface ApplicationInvite extends InterfaceC02530ar {
            @Nullable
            String getId();
        }

        @Nullable
        ApplicationInvite getApplicationInvite();
    }

    @Nullable
    CreateApplicationInvite getCreateApplicationInvite();
}
