package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.parties.HandleGroupLaunchMutationImpl;
import javax.annotation.Nullable;
import kotlin.C4nr;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class HandleGroupLaunchMutation {

    @GeneratedGraphQL
    public interface Builder extends BuilderForGroupLaunchId, C4nr<InterfaceC02550aw<HandleGroupLaunchMutationResponse>, HandleGroupLaunchMutationResponse> {
        @Override // com.oculus.graphql.oculus.parties.HandleGroupLaunchMutation.BuilderForGroupLaunchId
        Builder setGroupLaunchId(String str);

        Builder setLaunchWithPresenceApi(@Nullable Boolean bool);
    }

    @GeneratedGraphQL
    public interface BuilderForGroupLaunchId {
        Builder setGroupLaunchId(String str);
    }

    public static BuilderForGroupLaunchId create() {
        return new HandleGroupLaunchMutationImpl.Builder();
    }
}
