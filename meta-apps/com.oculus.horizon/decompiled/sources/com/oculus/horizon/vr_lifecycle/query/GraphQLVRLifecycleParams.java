package com.oculus.horizon.vr_lifecycle.query;

import com.google.common.collect.ImmutableList;
import com.google.common.collect.RegularImmutableMap;
import com.oculus.horizon.api.graphql.GraphQLParamsHelper;
import java.util.Arrays;
import javax.annotation.concurrent.Immutable;
import kotlin.C04550ex;
import kotlin.C08520qb;
import kotlin.C08530qc;

@Immutable
/* loaded from: classes2.dex */
public class GraphQLVRLifecycleParams {
    public static final String ARGUMENT_DEVICE_ID = "device_id";
    public static final String ARGUMENT_LAST_APPS_IN_VR = "last_apps_in_vr";
    public static final String ARGUMENT_SESSION_LENGTH_MS = "session_length_ms";
    public static final String ARGUMENT_TIME_SINCE_SESSION_MS = "time_since_session_ms";
    public final String deviceId;
    public final ImmutableList<RecentAppInfo> lastAppsInVR;
    public final long sessionLengthMs;
    public final long timeSinceSessionMs;

    public static class RecentAppInfo {
        public final long last_start_time;
        public final long last_usage_time;
        public final String package_name;
        public final long total_usage_time;

        public RecentAppInfo(String str, long j, long j2, long j3) {
            this.package_name = str;
            this.total_usage_time = j;
            this.last_start_time = j2;
            this.last_usage_time = j3;
        }
    }

    public final String toString() {
        Object[] objArrCopyOf = new Object[8];
        String str = this.deviceId;
        C04550ex.A01("device_id", str);
        C08530qc.A1S(objArrCopyOf, "device_id", str);
        C08520qb.A1X(objArrCopyOf, ARGUMENT_LAST_APPS_IN_VR, this.lastAppsInVR);
        C08520qb.A1Y(objArrCopyOf, ARGUMENT_SESSION_LENGTH_MS, Long.valueOf(this.sessionLengthMs));
        Long lValueOf = Long.valueOf(this.timeSinceSessionMs);
        int length = objArrCopyOf.length;
        if (8 > length) {
            int iA00 = C08520qb.A00(length);
            if (iA00 < 8) {
                iA00 = C08520qb.A01(7);
            }
            objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA00);
        }
        C08520qb.A1Z(objArrCopyOf, ARGUMENT_TIME_SINCE_SESSION_MS, lValueOf);
        return GraphQLParamsHelper.encodeMutationParams(RegularImmutableMap.A00(objArrCopyOf, 4), RegularImmutableMap.A00(new Object[8], 0));
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Lcom/google/common/collect/ImmutableList<Lcom/oculus/horizon/vr_lifecycle/query/GraphQLVRLifecycleParams$RecentAppInfo;>;JJ)V */
    public GraphQLVRLifecycleParams(ImmutableList immutableList, String str, long j, long j2) {
        this.deviceId = str;
        this.lastAppsInVR = immutableList;
        this.sessionLengthMs = j;
        this.timeSinceSessionMs = j2;
    }
}
