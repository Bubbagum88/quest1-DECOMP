package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;
import kotlin.C2VD;

/* loaded from: classes2.dex */
public final class SetVrMediaAutoSyncStatusData extends C2VD {
    @MethodMeta(constantTypes = "S", constantValues = "device_manifest_id")
    public SetVrMediaAutoSyncStatusData setDeviceManifestId(String str) {
        put("device_manifest_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "enabled")
    public SetVrMediaAutoSyncStatusData setEnabled(Boolean bool) {
        put("enabled", bool);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "media_auto_sync_enable_time")
    public SetVrMediaAutoSyncStatusData setMediaAutoSyncEnableTime(@Nullable Integer num) {
        put("media_auto_sync_enable_time", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public SetVrMediaAutoSyncStatusData setClientMutationId(String str) {
        GraphQlCallInput.A01(str, this);
        return this;
    }
}
