package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.graphql.query.interfaces.IMutationRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.SensitiveString;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCChatsOldSendMessageMutation {

    @GeneratedGraphQL
    public interface BuilderForClientMutationId {
        BuilderForThreadId setClientMutationId(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForMessage {
        Builder setMessage(SensitiveString sensitiveString);
    }

    @GeneratedGraphQL
    public interface BuilderForThreadId {
        BuilderForMessage setThreadId(String str);
    }

    public static BuilderForClientMutationId create() {
        return OCChatsOldSendMessageMutationImpl.create();
    }

    @GeneratedGraphQL
    public interface Builder extends IMutationRequestBuilder<IMutationRequest<OCChatsOldSendMessageMutationResponse>, OCChatsOldSendMessageMutationResponse>, BuilderForClientMutationId, BuilderForMessage, BuilderForThreadId {
        @Override // com.oculus.graphql.oculus.people.OCChatsOldSendMessageMutation.BuilderForClientMutationId
        Builder setClientMutationId(String str);

        @Override // com.oculus.graphql.oculus.people.OCChatsOldSendMessageMutation.BuilderForMessage
        Builder setMessage(SensitiveString sensitiveString);

        @Override // com.oculus.graphql.oculus.people.OCChatsOldSendMessageMutation.BuilderForThreadId
        Builder setThreadId(String str);

        /* renamed from: com.oculus.graphql.oculus.people.OCChatsOldSendMessageMutation$Builder$-CC, reason: invalid class name */
        public final /* synthetic */ class CC {
        }
    }
}
