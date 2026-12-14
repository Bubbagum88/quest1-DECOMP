package com.oculus.graphql.oculus.calls;

import X.AbstractC03320Rl;
import X.C06910gm;

/* loaded from: classes2.dex */
public final class UpdateVrMediaLastAutoSyncedTimeData extends AbstractC03320Rl {
    public UpdateVrMediaLastAutoSyncedTimeData setDeviceManifestId(String str) {
        put("device_manifest_id", str);
        return this;
    }

    public UpdateVrMediaLastAutoSyncedTimeData setMediaLastSyncedTime(Integer num) {
        put("media_last_synced_time", num);
        return this;
    }

    public UpdateVrMediaLastAutoSyncedTimeData setClientMutationId(String str) {
        C06910gm.A1J(str, this);
        return this;
    }
}
