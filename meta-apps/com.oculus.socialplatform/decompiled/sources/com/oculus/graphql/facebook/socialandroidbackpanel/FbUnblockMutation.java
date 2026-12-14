package com.oculus.graphql.facebook.socialandroidbackpanel;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.facebook.calls.BlockSource;
import com.oculus.graphql.facebook.socialandroidbackpanel.FbUnblockMutationImpl;
import kotlin.C4nr;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FbUnblockMutation {

    @GeneratedGraphQL
    public interface Builder extends BuilderForActorId, BuilderForBlockSource, BuilderForTargetId, C4nr<InterfaceC02550aw<FbUnblockResponse>, FbUnblockResponse> {
        @Override // com.oculus.graphql.facebook.socialandroidbackpanel.FbUnblockMutation.BuilderForActorId
        Builder setActorId(String str);

        @Override // com.oculus.graphql.facebook.socialandroidbackpanel.FbUnblockMutation.BuilderForBlockSource
        Builder setBlockSource(@BlockSource String str);

        @Override // com.oculus.graphql.facebook.socialandroidbackpanel.FbUnblockMutation.BuilderForTargetId
        Builder setTargetId(String str);

        /* renamed from: com.oculus.graphql.facebook.socialandroidbackpanel.FbUnblockMutation$Builder$-CC, reason: invalid class name */
        public final /* synthetic */ class CC {
        }
    }

    @GeneratedGraphQL
    public interface BuilderForActorId {
        BuilderForBlockSource setActorId(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForBlockSource {
        BuilderForTargetId setBlockSource(@BlockSource String str);
    }

    @GeneratedGraphQL
    public interface BuilderForTargetId {
        Builder setTargetId(String str);
    }

    public static BuilderForActorId create() {
        return new FbUnblockMutationImpl.Builder();
    }
}
