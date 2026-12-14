package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.parties.OCGroupCreateMutationImpl;
import kotlin.C4nr;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCGroupCreateMutation {

    @GeneratedGraphQL
    public interface Builder extends BuilderForOcUserIds, C4nr<InterfaceC02550aw<OCGroupCreateMutationResponse>, OCGroupCreateMutationResponse> {
        @Override // com.oculus.graphql.oculus.parties.OCGroupCreateMutation.BuilderForOcUserIds
        Builder setOcUserIds(ImmutableList<String> immutableList);
    }

    @GeneratedGraphQL
    public interface BuilderForOcUserIds {
        Builder setOcUserIds(ImmutableList<String> immutableList);
    }

    public static BuilderForOcUserIds create() {
        return new OCGroupCreateMutationImpl.Builder();
    }
}
