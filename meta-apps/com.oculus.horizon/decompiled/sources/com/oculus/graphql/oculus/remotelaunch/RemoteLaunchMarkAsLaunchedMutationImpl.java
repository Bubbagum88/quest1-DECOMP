package com.oculus.graphql.oculus.remotelaunch;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.remotelaunch.RemoteLaunchMarkAsLaunchedMutation;
import kotlin.C0S3;
import kotlin.C1Ui;
import kotlin.C1at;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class RemoteLaunchMarkAsLaunchedMutationImpl {
    public static final String QUERY_NAME = "RemoteLaunchMarkAsLaunchedMutation";

    @GeneratedGraphQL
    public static final class Builder implements RemoteLaunchMarkAsLaunchedMutation.Builder {
        public C1Ui mParams = new C1Ui();
        public boolean isQueuedRemoteLaunchIdSet = false;

        @Override // kotlin.C1bB
        public final /* bridge */ /* synthetic */ C0S3 A1Q() {
            Preconditions.checkArgument(this.isQueuedRemoteLaunchIdSet);
            return new C1at(this.mParams, RemoteLaunchMarkAsLaunchedMutationResponseImpl.class, RemoteLaunchMarkAsLaunchedMutationImpl.QUERY_NAME);
        }
    }
}
