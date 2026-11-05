package com.oculus.graphql.oculus.remotelaunch;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import kotlin.C0S3;
import kotlin.C1bB;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class RemoteLaunchMarkAsFailedMutation {

    @GeneratedGraphQL
    public interface Builder extends BuilderForQueuedRemoteLaunchId, BuilderForErrorReason, C1bB<C0S3<RemoteLaunchMarkAsFailedMutationResponse>, RemoteLaunchMarkAsFailedMutationResponse> {
    }

    @GeneratedGraphQL
    public interface BuilderForErrorReason {
    }

    @GeneratedGraphQL
    public interface BuilderForQueuedRemoteLaunchId {
    }
}
