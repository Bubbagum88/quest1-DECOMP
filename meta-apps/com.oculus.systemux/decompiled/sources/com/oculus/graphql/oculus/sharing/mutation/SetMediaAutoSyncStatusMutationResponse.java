package com.oculus.graphql.oculus.sharing.mutation;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface SetMediaAutoSyncStatusMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface SetVrMediaAutoSyncStatus {

        @ThreadSafe
        @GeneratedGraphQL
        public interface DeviceManifest {
            @Nullable
            String getDeviceId();

            int getIsVrMediaAutoSyncEnabled();

            long getVrMediaAutoSyncEnabledTime();

            boolean hasIsVrMediaAutoSyncEnabled();

            boolean hasVrMediaAutoSyncEnabledTime();
        }

        @Nullable
        DeviceManifest getDeviceManifest();
    }

    @Nullable
    SetVrMediaAutoSyncStatus getSetVrMediaAutoSyncStatus();
}
