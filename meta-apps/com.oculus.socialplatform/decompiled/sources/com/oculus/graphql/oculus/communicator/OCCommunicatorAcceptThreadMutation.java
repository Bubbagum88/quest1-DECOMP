package com.oculus.graphql.oculus.communicator;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.communicator.OCCommunicatorAcceptThreadMutationImpl;
import kotlin.C4nr;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCCommunicatorAcceptThreadMutation {

    @GeneratedGraphQL
    public interface Builder extends BuilderForRequestThreadId, C4nr<InterfaceC02550aw<OCCommunicatorAcceptThreadMutationResponse>, OCCommunicatorAcceptThreadMutationResponse> {
        @Override // com.oculus.graphql.oculus.communicator.OCCommunicatorAcceptThreadMutation.BuilderForRequestThreadId
        Builder setRequestThreadId(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForRequestThreadId {
        Builder setRequestThreadId(String str);
    }

    public static BuilderForRequestThreadId create() {
        return new OCCommunicatorAcceptThreadMutationImpl.Builder();
    }
}
