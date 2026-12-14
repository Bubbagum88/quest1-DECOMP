package com.oculus.graphql.facebook.message;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.facebook.message.FBSendMessageMutationImpl;
import kotlin.C4nr;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FBSendMessageMutation {

    @GeneratedGraphQL
    public interface Builder extends BuilderForClientMutationId, BuilderForRecipientId, BuilderForText, C4nr<InterfaceC02550aw<FBSendMessageMutationResponse>, FBSendMessageMutationResponse> {
        @Override // com.oculus.graphql.facebook.message.FBSendMessageMutation.BuilderForClientMutationId
        Builder setClientMutationId(String str);

        @Override // com.oculus.graphql.facebook.message.FBSendMessageMutation.BuilderForRecipientId
        Builder setRecipientId(String str);

        @Override // com.oculus.graphql.facebook.message.FBSendMessageMutation.BuilderForText
        Builder setText(String str);

        /* renamed from: com.oculus.graphql.facebook.message.FBSendMessageMutation$Builder$-CC, reason: invalid class name */
        public final /* synthetic */ class CC {
        }
    }

    @GeneratedGraphQL
    public interface BuilderForClientMutationId {
        BuilderForRecipientId setClientMutationId(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForRecipientId {
        BuilderForText setRecipientId(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForText {
        Builder setText(String str);
    }

    public static BuilderForClientMutationId create() {
        return new FBSendMessageMutationImpl.Builder();
    }
}
