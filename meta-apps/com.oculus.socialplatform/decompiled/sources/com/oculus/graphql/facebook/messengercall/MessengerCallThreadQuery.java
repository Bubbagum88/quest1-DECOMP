package com.oculus.graphql.facebook.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.facebook.messengercall.MessengerCallThreadQueryImpl;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class MessengerCallThreadQuery {

    @GeneratedGraphQL
    public interface Builder extends BuilderForThreadId, C4ns<C2CT<MessengerCallThreadQueryResponse>, MessengerCallThreadQueryResponse> {
        @Override // com.oculus.graphql.facebook.messengercall.MessengerCallThreadQuery.BuilderForThreadId
        Builder setThreadId(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForThreadId {
        Builder setThreadId(String str);
    }

    public static BuilderForThreadId create() {
        return new MessengerCallThreadQueryImpl.Builder();
    }
}
