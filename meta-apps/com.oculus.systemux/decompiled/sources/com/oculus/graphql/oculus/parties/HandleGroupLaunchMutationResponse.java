package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface HandleGroupLaunchMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface GroupLaunchSoloLaunchHandle {

        @ThreadSafe
        @GeneratedGraphQL
        public interface GroupLaunch {
            @Nullable
            String getId();
        }

        @Nullable
        GroupLaunch getGroupLaunch();
    }

    @Nullable
    GroupLaunchSoloLaunchHandle getGroupLaunchSoloLaunchHandle();
}
