package com.oculus.graphql.oculus.copresence;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.copresence.CloseHomeMutation;
import kotlin.AnonymousClass001;
import kotlin.C2IN;
import kotlin.C2UV;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class CloseHomeMutationImpl {
    public static final String QUERY_NAME = "CloseHomeMutation";

    @GeneratedGraphQL
    public static final class Builder implements CloseHomeMutation.Builder {
        public boolean isHomeIdSet;
        public C2UV mParams;

        @Override // kotlin.C4nr
        public InterfaceC02550aw<CloseHomeMutationResponse> build() {
            Preconditions.checkArgument(this.isHomeIdSet);
            return C2IN.A00(this.mParams, CloseHomeMutationResponseImpl.class, CloseHomeMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.copresence.CloseHomeMutation.Builder, com.oculus.graphql.oculus.copresence.CloseHomeMutation.BuilderForHomeId
        public Builder setHomeId(String str) {
            this.mParams.A04("home_id", str);
            this.isHomeIdSet = AnonymousClass001.A1W(str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isHomeIdSet = false;
        }

        @Override // com.oculus.graphql.oculus.copresence.CloseHomeMutation.Builder, com.oculus.graphql.oculus.copresence.CloseHomeMutation.BuilderForHomeId
        public /* bridge */ /* synthetic */ CloseHomeMutation.Builder setHomeId(String str) {
            setHomeId(str);
            return this;
        }
    }

    public static CloseHomeMutation.BuilderForHomeId create() {
        return new Builder();
    }
}
