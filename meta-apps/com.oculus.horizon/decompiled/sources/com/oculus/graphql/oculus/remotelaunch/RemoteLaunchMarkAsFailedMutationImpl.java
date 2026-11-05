package com.oculus.graphql.oculus.remotelaunch;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.remotelaunch.RemoteLaunchMarkAsFailedMutation;
import kotlin.C0S3;
import kotlin.C1Ui;
import kotlin.C1at;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class RemoteLaunchMarkAsFailedMutationImpl {
    public static final String QUERY_NAME = "RemoteLaunchMarkAsFailedMutation";

    @GeneratedGraphQL
    public static final class Builder implements RemoteLaunchMarkAsFailedMutation.Builder {
        public C1Ui mParams = new C1Ui();
        public boolean isQueuedRemoteLaunchIdSet = false;
        public boolean isErrorReasonSet = false;

        @Override // kotlin.C1bB
        public final /* bridge */ /* synthetic */ C0S3 A1Q() {
            Preconditions.checkArgument(this.isQueuedRemoteLaunchIdSet);
            Preconditions.checkArgument(this.isErrorReasonSet);
            return new C1at(this.mParams, RemoteLaunchMarkAsFailedMutationResponseImpl.class, RemoteLaunchMarkAsFailedMutationImpl.QUERY_NAME);
        }
    }
}
