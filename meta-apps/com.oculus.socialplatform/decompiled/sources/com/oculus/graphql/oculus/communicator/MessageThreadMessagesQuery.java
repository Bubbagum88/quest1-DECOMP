package com.oculus.graphql.oculus.communicator;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.communicator.MessageThreadMessagesQueryImpl;
import javax.annotation.Nullable;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class MessageThreadMessagesQuery {

    @GeneratedGraphQL
    public interface Builder extends BuilderForId, BuilderForNumMessages, C4ns<C2CT<MessageThreadMessagesQueryResponse>, MessageThreadMessagesQueryResponse> {
        Builder setAfter(@Nullable String str);

        @Override // com.oculus.graphql.oculus.communicator.MessageThreadMessagesQuery.BuilderForId
        Builder setId(String str);

        @Override // com.oculus.graphql.oculus.communicator.MessageThreadMessagesQuery.BuilderForNumMessages
        Builder setNumMessages(Integer num);

        /* renamed from: com.oculus.graphql.oculus.communicator.MessageThreadMessagesQuery$Builder$-CC, reason: invalid class name */
        public final /* synthetic */ class CC {
        }
    }

    @GeneratedGraphQL
    public interface BuilderForId {
        BuilderForNumMessages setId(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForNumMessages {
        Builder setNumMessages(Integer num);
    }

    public static BuilderForId create() {
        return new MessageThreadMessagesQueryImpl.Builder();
    }
}
