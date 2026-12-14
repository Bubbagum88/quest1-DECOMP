package com.oculus.graphql.oculus.communicator;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.SensitiveString;
import com.oculus.graphql.oculus.communicator.OCCommunicatorThreadMutationImpl;
import kotlin.C4nr;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCCommunicatorThreadMutation {

    @GeneratedGraphQL
    public interface Builder extends BuilderForOcThreadId, BuilderForMessage, C4nr<InterfaceC02550aw<OCCommunicatorThreadMutationResponse>, OCCommunicatorThreadMutationResponse> {
        @Override // com.oculus.graphql.oculus.communicator.OCCommunicatorThreadMutation.BuilderForMessage
        Builder setMessage(SensitiveString sensitiveString);

        @Override // com.oculus.graphql.oculus.communicator.OCCommunicatorThreadMutation.BuilderForOcThreadId
        Builder setOcThreadId(String str);

        /* renamed from: com.oculus.graphql.oculus.communicator.OCCommunicatorThreadMutation$Builder$-CC, reason: invalid class name */
        public final /* synthetic */ class CC {
        }
    }

    @GeneratedGraphQL
    public interface BuilderForMessage {
        Builder setMessage(SensitiveString sensitiveString);
    }

    @GeneratedGraphQL
    public interface BuilderForOcThreadId {
        BuilderForMessage setOcThreadId(String str);
    }

    public static BuilderForOcThreadId create() {
        return new OCCommunicatorThreadMutationImpl.Builder();
    }
}
