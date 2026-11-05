package com.oculus.graphql.oculus.people;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.enums.GraphQLMessagingMessageType;
import com.oculus.graphql.oculus.people.OCChatsOldSendMessageMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCChatsOldSendMessageMutationResponseImpl extends MinimalFragmentModel implements OCChatsOldSendMessageMutationResponse {
    @DoNotStrip
    public OCChatsOldSendMessageMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.people.OCChatsOldSendMessageMutationResponse
    @Nullable
    public OCChatsOldSendMessageMutationResponse.OcMessageSendToThread getOcMessageSendToThread() {
        return (OCChatsOldSendMessageMutationResponse.OcMessageSendToThread) getTree("oc_message_send_to_thread", OcMessageSendToThread.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class OcMessageSendToThread extends MinimalFragmentModel implements OCChatsOldSendMessageMutationResponse.OcMessageSendToThread {
        @DoNotStrip
        public OcMessageSendToThread(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.people.OCChatsOldSendMessageMutationResponse.OcMessageSendToThread
        @Nullable
        public String getClientMutationId() {
            return getNullableString("client_mutation_id");
        }

        @Override // com.oculus.graphql.oculus.people.OCChatsOldSendMessageMutationResponse.OcMessageSendToThread
        @Nullable
        public OCChatsOldSendMessageMutationResponse.OcMessageSendToThread.Message getMessage() {
            return (OCChatsOldSendMessageMutationResponse.OcMessageSendToThread.Message) getTree("message", Message.class);
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class Message extends MinimalFragmentModel implements OCChatsOldSendMessageMutationResponse.OcMessageSendToThread.Message {
            @DoNotStrip
            public Message(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.people.OCChatsOldSendMessageMutationResponse.OcMessageSendToThread.Message
            @Nullable
            public String getThreadId() {
                return getNullableString("thread_id");
            }

            @Override // com.oculus.graphql.oculus.people.OCChatsOldSendMessageMutationResponse.OcMessageSendToThread.Message
            @Nullable
            public GraphQLMessagingMessageType getMessageType() {
                return (GraphQLMessagingMessageType) getNullableEnum("message_type", GraphQLMessagingMessageType.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
            }

            @Override // com.oculus.graphql.oculus.people.OCChatsOldSendMessageMutationResponse.OcMessageSendToThread.Message
            public boolean hasTimestamp() {
                return hasFieldValue("timestamp");
            }

            @Override // com.oculus.graphql.oculus.people.OCChatsOldSendMessageMutationResponse.OcMessageSendToThread.Message
            public long getTimestamp() {
                return this.mRawModel.optLong("timestamp");
            }
        }
    }
}
