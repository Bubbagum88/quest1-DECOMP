package com.oculus.graphql.oculus.remotelaunch;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.remotelaunch.RemoteLaunchMarkAsFailedMutationResponse;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C1Tx;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class RemoteLaunchMarkAsFailedMutationResponseImpl extends C1Tx implements RemoteLaunchMarkAsFailedMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class MarkAsFailedQueuedRemoteLaunch extends C1Tx implements RemoteLaunchMarkAsFailedMutationResponse.MarkAsFailedQueuedRemoteLaunch {

        @ThreadSafe
        @GeneratedGraphQL
        public static final class QueuedRemoteLaunch extends C1Tx implements RemoteLaunchMarkAsFailedMutationResponse.MarkAsFailedQueuedRemoteLaunch.QueuedRemoteLaunch {
            @DoNotStrip
            public QueuedRemoteLaunch(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @DoNotStrip
        public MarkAsFailedQueuedRemoteLaunch(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @DoNotStrip
    public RemoteLaunchMarkAsFailedMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
