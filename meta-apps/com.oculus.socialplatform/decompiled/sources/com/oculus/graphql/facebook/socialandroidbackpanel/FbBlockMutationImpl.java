package com.oculus.graphql.facebook.socialandroidbackpanel;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.facebook.calls.BlockSource;
import com.oculus.graphql.facebook.socialandroidbackpanel.FbBlockMutation;
import kotlin.AnonymousClass001;
import kotlin.C2IN;
import kotlin.C2UV;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FbBlockMutationImpl {
    public static final String QUERY_NAME = "FbBlock";

    @GeneratedGraphQL
    public static final class Builder implements FbBlockMutation.Builder {
        public boolean isActorIdSet;
        public boolean isBlockSourceSet;
        public boolean isTargetIdSet;
        public C2UV mParams;

        @Override // kotlin.C4nr
        public InterfaceC02550aw<FbBlockResponse> build() {
            Preconditions.checkArgument(this.isActorIdSet);
            Preconditions.checkArgument(this.isBlockSourceSet);
            Preconditions.checkArgument(this.isTargetIdSet);
            return C2IN.A00(this.mParams, FbBlockResponseImpl.class, FbBlockMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.facebook.socialandroidbackpanel.FbBlockMutation.Builder, com.oculus.graphql.facebook.socialandroidbackpanel.FbBlockMutation.BuilderForActorId
        public Builder setActorId(String str) {
            this.mParams.A04("actor_id", str);
            this.isActorIdSet = AnonymousClass001.A1W(str);
            return this;
        }

        @Override // com.oculus.graphql.facebook.socialandroidbackpanel.FbBlockMutation.Builder, com.oculus.graphql.facebook.socialandroidbackpanel.FbBlockMutation.BuilderForBlockSource
        public Builder setBlockSource(@BlockSource String str) {
            this.mParams.A04("block_source", str);
            this.isBlockSourceSet = AnonymousClass001.A1W(str);
            return this;
        }

        @Override // com.oculus.graphql.facebook.socialandroidbackpanel.FbBlockMutation.Builder, com.oculus.graphql.facebook.socialandroidbackpanel.FbBlockMutation.BuilderForTargetId
        public Builder setTargetId(String str) {
            this.mParams.A04("target_id", str);
            this.isTargetIdSet = AnonymousClass001.A1W(str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isActorIdSet = false;
            this.isBlockSourceSet = false;
            this.isTargetIdSet = false;
        }

        @Override // com.oculus.graphql.facebook.socialandroidbackpanel.FbBlockMutation.Builder, com.oculus.graphql.facebook.socialandroidbackpanel.FbBlockMutation.BuilderForActorId
        public /* bridge */ /* synthetic */ FbBlockMutation.Builder setActorId(String str) {
            setActorId(str);
            return this;
        }

        @Override // com.oculus.graphql.facebook.socialandroidbackpanel.FbBlockMutation.Builder, com.oculus.graphql.facebook.socialandroidbackpanel.FbBlockMutation.BuilderForBlockSource
        public /* bridge */ /* synthetic */ FbBlockMutation.Builder setBlockSource(@BlockSource String str) {
            setBlockSource(str);
            return this;
        }

        @Override // com.oculus.graphql.facebook.socialandroidbackpanel.FbBlockMutation.Builder, com.oculus.graphql.facebook.socialandroidbackpanel.FbBlockMutation.BuilderForTargetId
        public /* bridge */ /* synthetic */ FbBlockMutation.Builder setTargetId(String str) {
            setTargetId(str);
            return this;
        }

        @Override // com.oculus.graphql.facebook.socialandroidbackpanel.FbBlockMutation.BuilderForActorId
        public /* bridge */ /* synthetic */ FbBlockMutation.BuilderForBlockSource setActorId(String str) {
            setActorId(str);
            return this;
        }

        @Override // com.oculus.graphql.facebook.socialandroidbackpanel.FbBlockMutation.BuilderForBlockSource
        public /* bridge */ /* synthetic */ FbBlockMutation.BuilderForTargetId setBlockSource(@BlockSource String str) {
            setBlockSource(str);
            return this;
        }
    }

    public static FbBlockMutation.BuilderForActorId create() {
        return new Builder();
    }
}
