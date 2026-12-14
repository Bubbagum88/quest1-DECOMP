package com.oculus.graphql.oculus.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.messengercall.MessengerCallGroupLaunchQueryImpl;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class MessengerCallGroupLaunchQuery {

    @GeneratedGraphQL
    public interface Builder extends BuilderForServerInfoData, C4ns<C2CT<MessengerCallGroupLaunchQueryResponse>, MessengerCallGroupLaunchQueryResponse> {
        @Override // com.oculus.graphql.oculus.messengercall.MessengerCallGroupLaunchQuery.BuilderForServerInfoData
        Builder setServerInfoData(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForServerInfoData {
        Builder setServerInfoData(String str);
    }

    public static BuilderForServerInfoData create() {
        return new MessengerCallGroupLaunchQueryImpl.Builder();
    }
}
