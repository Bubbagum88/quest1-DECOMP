package com.oculus.graphql.oculus.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public interface GroupLaunchHandleSoloLaunchMutationResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface GroupLaunchSoloLaunchHandle extends InterfaceC02530ar {

        @ThreadSafe
        @GeneratedGraphQL
        public interface GroupLaunch extends InterfaceC02530ar {
            @Nullable
            String getId();
        }

        @Nullable
        GroupLaunch getGroupLaunch();
    }

    @Nullable
    GroupLaunchSoloLaunchHandle getGroupLaunchSoloLaunchHandle();
}
