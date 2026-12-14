package com.oculus.graphql.oculus.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.messengercall.SetMessengerCallGroupLaunchMutationImpl;
import javax.annotation.Nullable;
import kotlin.C4nr;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class SetMessengerCallGroupLaunchMutation {

    @GeneratedGraphQL
    public interface Builder extends BuilderForServerInfoData, C4nr<InterfaceC02550aw<SetMessengerCallGroupLaunchMutationResponse>, SetMessengerCallGroupLaunchMutationResponse> {
        Builder setDeeplinkTargetId(@Nullable String str);

        @Override // com.oculus.graphql.oculus.messengercall.SetMessengerCallGroupLaunchMutation.BuilderForServerInfoData
        Builder setServerInfoData(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForServerInfoData {
        Builder setServerInfoData(String str);
    }

    public static BuilderForServerInfoData create() {
        return new SetMessengerCallGroupLaunchMutationImpl.Builder();
    }
}
