package com.oculus.graphql.oculus.sharing.mutation;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface UpdateMediaLastAutoSyncedTimeMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface UpdateVrMediaLastAutoSyncedTime {

        @ThreadSafe
        @GeneratedGraphQL
        public interface DeviceManifest {
            @Nullable
            String getDeviceId();

            int getIsVrMediaAutoSyncEnabled();

            long getVrMediaAutoSyncEnabledTime();

            long getVrMediaLastAutoSyncedTime();

            boolean hasIsVrMediaAutoSyncEnabled();

            boolean hasVrMediaAutoSyncEnabledTime();

            boolean hasVrMediaLastAutoSyncedTime();
        }

        @Nullable
        DeviceManifest getDeviceManifest();
    }

    @Nullable
    UpdateVrMediaLastAutoSyncedTime getUpdateVrMediaLastAutoSyncedTime();
}
