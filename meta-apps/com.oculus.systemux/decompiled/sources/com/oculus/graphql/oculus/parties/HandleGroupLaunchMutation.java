package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.graphql.query.interfaces.IMutationRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class HandleGroupLaunchMutation {

    @GeneratedGraphQL
    public interface Builder extends IMutationRequestBuilder<IMutationRequest<HandleGroupLaunchMutationResponse>, HandleGroupLaunchMutationResponse>, BuilderForGroupLaunchId {
        @Override // com.oculus.graphql.oculus.parties.HandleGroupLaunchMutation.BuilderForGroupLaunchId
        Builder setGroupLaunchId(String str);

        Builder setLaunchWithPresenceApi(@Nullable Boolean bool);
    }

    @GeneratedGraphQL
    public interface BuilderForGroupLaunchId {
        Builder setGroupLaunchId(String str);
    }

    public static BuilderForGroupLaunchId create() {
        return HandleGroupLaunchMutationImpl.create();
    }
}
