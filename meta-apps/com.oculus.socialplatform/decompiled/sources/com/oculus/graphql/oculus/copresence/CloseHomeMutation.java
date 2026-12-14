package com.oculus.graphql.oculus.copresence;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.copresence.CloseHomeMutationImpl;
import kotlin.C4nr;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class CloseHomeMutation {

    @GeneratedGraphQL
    public interface Builder extends BuilderForHomeId, C4nr<InterfaceC02550aw<CloseHomeMutationResponse>, CloseHomeMutationResponse> {
        @Override // com.oculus.graphql.oculus.copresence.CloseHomeMutation.BuilderForHomeId
        Builder setHomeId(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForHomeId {
        Builder setHomeId(String str);
    }

    public static BuilderForHomeId create() {
        return new CloseHomeMutationImpl.Builder();
    }
}
