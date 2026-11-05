package com.oculus.graphql.oculus.remotelaunch;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.remotelaunch.RemoteLaunchMarkAsLaunchedMutationResponse;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C1Tx;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class RemoteLaunchMarkAsLaunchedMutationResponseImpl extends C1Tx implements RemoteLaunchMarkAsLaunchedMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class MarkAsLaunchedQueuedRemoteLaunch extends C1Tx implements RemoteLaunchMarkAsLaunchedMutationResponse.MarkAsLaunchedQueuedRemoteLaunch {

        @ThreadSafe
        @GeneratedGraphQL
        public static final class QueuedRemoteLaunch extends C1Tx implements RemoteLaunchMarkAsLaunchedMutationResponse.MarkAsLaunchedQueuedRemoteLaunch.QueuedRemoteLaunch {
            @DoNotStrip
            public QueuedRemoteLaunch(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @DoNotStrip
        public MarkAsLaunchedQueuedRemoteLaunch(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @DoNotStrip
    public RemoteLaunchMarkAsLaunchedMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
