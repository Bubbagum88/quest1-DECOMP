package com.oculus.graphql.oculus.copresence;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.copresence.OpenHomeMutationImpl;
import kotlin.C4nr;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OpenHomeMutation {

    @GeneratedGraphQL
    public interface Builder extends BuilderForHomeId, C4nr<InterfaceC02550aw<OpenHomeMutationResponse>, OpenHomeMutationResponse> {
        @Override // com.oculus.graphql.oculus.copresence.OpenHomeMutation.BuilderForHomeId
        Builder setHomeId(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForHomeId {
        Builder setHomeId(String str);
    }

    public static BuilderForHomeId create() {
        return new OpenHomeMutationImpl.Builder();
    }
}
