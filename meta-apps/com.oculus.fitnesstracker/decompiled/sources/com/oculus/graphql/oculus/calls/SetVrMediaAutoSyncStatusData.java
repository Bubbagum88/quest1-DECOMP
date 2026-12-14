package com.oculus.graphql.oculus.calls;

import X.AbstractC03320Rl;
import X.C06910gm;
import com.oculus.userserver.api.sharing.SharingManagerContract;

/* loaded from: classes2.dex */
public final class SetVrMediaAutoSyncStatusData extends AbstractC03320Rl {
    public SetVrMediaAutoSyncStatusData setDeviceManifestId(String str) {
        put("device_manifest_id", str);
        return this;
    }

    public SetVrMediaAutoSyncStatusData setEnabled(Boolean bool) {
        put(SharingManagerContract.EXTRA_IS_ENABLED, bool);
        return this;
    }

    public SetVrMediaAutoSyncStatusData setMediaAutoSyncEnableTime(Integer num) {
        put("media_auto_sync_enable_time", num);
        return this;
    }

    public SetVrMediaAutoSyncStatusData setClientMutationId(String str) {
        C06910gm.A1J(str, this);
        return this;
    }
}
