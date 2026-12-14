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
public interface CreateInviteLinkResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface CreateOpenFromApplicationGroupLaunch extends InterfaceC02530ar {

        @ThreadSafe
        @GeneratedGraphQL
        public interface GroupLaunch extends InterfaceC02530ar {
            @Nullable
            String getId();

            @Nullable
            String getUrl();
        }

        @Nullable
        GroupLaunch getGroupLaunch();
    }

    @Nullable
    CreateOpenFromApplicationGroupLaunch getCreateOpenFromApplicationGroupLaunch();
}
