package com.oculus.graphql.oculus.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.messengercall.GroupLaunchHandleSoloLaunchMutationImpl;
import kotlin.C4nr;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class GroupLaunchHandleSoloLaunchMutation {

    @GeneratedGraphQL
    public interface Builder extends BuilderForGroupLaunchId, C4nr<InterfaceC02550aw<GroupLaunchHandleSoloLaunchMutationResponse>, GroupLaunchHandleSoloLaunchMutationResponse> {
        @Override // com.oculus.graphql.oculus.messengercall.GroupLaunchHandleSoloLaunchMutation.BuilderForGroupLaunchId
        Builder setGroupLaunchId(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForGroupLaunchId {
        Builder setGroupLaunchId(String str);
    }

    public static BuilderForGroupLaunchId create() {
        return new GroupLaunchHandleSoloLaunchMutationImpl.Builder();
    }
}
