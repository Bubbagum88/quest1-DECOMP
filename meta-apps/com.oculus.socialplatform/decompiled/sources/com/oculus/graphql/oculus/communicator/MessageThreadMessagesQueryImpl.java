package com.oculus.graphql.oculus.communicator;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.communicator.MessageThreadMessagesQuery;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class MessageThreadMessagesQueryImpl {
    public static final String QUERY_NAME = "MessageThreadMessagesQuery";

    @GeneratedGraphQL
    public static final class Builder implements MessageThreadMessagesQuery.Builder {
        public boolean isIdSet;
        public boolean isNumMessagesSet;
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<MessageThreadMessagesQueryResponse> build() {
            Preconditions.checkArgument(this.isIdSet);
            Preconditions.checkArgument(this.isNumMessagesSet);
            return C2IN.A00(this.mParams, MessageThreadMessagesQueryResponseImpl.class, MessageThreadMessagesQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.communicator.MessageThreadMessagesQuery.Builder
        public Builder setAfter(@Nullable String str) {
            this.mParams.A04("after", str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.communicator.MessageThreadMessagesQuery.Builder, com.oculus.graphql.oculus.communicator.MessageThreadMessagesQuery.BuilderForId
        public Builder setId(String str) {
            this.mParams.A04("id", str);
            this.isIdSet = AnonymousClass001.A1W(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.communicator.MessageThreadMessagesQuery.Builder, com.oculus.graphql.oculus.communicator.MessageThreadMessagesQuery.BuilderForNumMessages
        public Builder setNumMessages(Integer num) {
            this.mParams.A03("num_messages", num);
            this.isNumMessagesSet = AnonymousClass001.A1W(num);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isIdSet = false;
            this.isNumMessagesSet = false;
        }

        @Override // com.oculus.graphql.oculus.communicator.MessageThreadMessagesQuery.Builder
        public /* bridge */ /* synthetic */ MessageThreadMessagesQuery.Builder setAfter(@Nullable String str) {
            setAfter(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.communicator.MessageThreadMessagesQuery.Builder, com.oculus.graphql.oculus.communicator.MessageThreadMessagesQuery.BuilderForId
        public /* bridge */ /* synthetic */ MessageThreadMessagesQuery.Builder setId(String str) {
            setId(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.communicator.MessageThreadMessagesQuery.Builder, com.oculus.graphql.oculus.communicator.MessageThreadMessagesQuery.BuilderForNumMessages
        public /* bridge */ /* synthetic */ MessageThreadMessagesQuery.Builder setNumMessages(Integer num) {
            setNumMessages(num);
            return this;
        }

        @Override // com.oculus.graphql.oculus.communicator.MessageThreadMessagesQuery.BuilderForId
        public /* bridge */ /* synthetic */ MessageThreadMessagesQuery.BuilderForNumMessages setId(String str) {
            setId(str);
            return this;
        }
    }

    public static MessageThreadMessagesQuery.BuilderForId create() {
        return new Builder();
    }
}
