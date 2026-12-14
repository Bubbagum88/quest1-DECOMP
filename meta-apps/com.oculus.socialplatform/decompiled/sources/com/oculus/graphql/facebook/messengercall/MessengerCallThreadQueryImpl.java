package com.oculus.graphql.facebook.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.facebook.messengercall.MessengerCallThreadQuery;
import kotlin.AnonymousClass001;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class MessengerCallThreadQueryImpl {
    public static final String QUERY_NAME = "MessengerCallThreadQuery";

    @GeneratedGraphQL
    public static final class Builder implements MessengerCallThreadQuery.Builder {
        public boolean isThreadIdSet;
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<MessengerCallThreadQueryResponse> build() {
            Preconditions.checkArgument(this.isThreadIdSet);
            return C2IN.A00(this.mParams, MessengerCallThreadQueryResponseImpl.class, MessengerCallThreadQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.facebook.messengercall.MessengerCallThreadQuery.Builder, com.oculus.graphql.facebook.messengercall.MessengerCallThreadQuery.BuilderForThreadId
        public Builder setThreadId(String str) {
            this.mParams.A04("thread_id", str);
            this.isThreadIdSet = AnonymousClass001.A1W(str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isThreadIdSet = false;
        }

        @Override // com.oculus.graphql.facebook.messengercall.MessengerCallThreadQuery.Builder, com.oculus.graphql.facebook.messengercall.MessengerCallThreadQuery.BuilderForThreadId
        public /* bridge */ /* synthetic */ MessengerCallThreadQuery.Builder setThreadId(String str) {
            setThreadId(str);
            return this;
        }
    }

    public static MessengerCallThreadQuery.BuilderForThreadId create() {
        return new Builder();
    }
}
