package com.oculus.graphql.facebook.message;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.common.messengervrlogger.LoggingConstants;
import com.oculus.graphql.facebook.message.FBSendMessageMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class FBSendMessageMutationResponseImpl extends AbstractC02510am implements FBSendMessageMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class VrMessengerMessageCreateAndSend extends AbstractC02510am implements FBSendMessageMutationResponse.VrMessengerMessageCreateAndSend {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Message extends AbstractC02510am implements FBSendMessageMutationResponse.VrMessengerMessageCreateAndSend.Message {

            @ThreadSafe
            @GeneratedGraphQL
            public static final class MessageSender extends AbstractC02510am implements FBSendMessageMutationResponse.VrMessengerMessageCreateAndSend.Message.MessageSender {
                @DoNotStrip
                public MessageSender(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.facebook.message.FBSendMessageMutationResponse.VrMessengerMessageCreateAndSend.Message.MessageSender
                @Nullable
                public String getId() {
                    return C1Gc.A0t(this);
                }
            }

            @Override // com.oculus.graphql.facebook.message.FBSendMessageMutationResponse.VrMessengerMessageCreateAndSend.Message
            @Nullable
            public String getMessageId() {
                return getNullableString(LoggingConstants.MESSAGE_ID);
            }

            @Override // com.oculus.graphql.facebook.message.FBSendMessageMutationResponse.VrMessengerMessageCreateAndSend.Message
            @Nullable
            public FBSendMessageMutationResponse.VrMessengerMessageCreateAndSend.Message.MessageSender getMessageSender() {
                return (FBSendMessageMutationResponse.VrMessengerMessageCreateAndSend.Message.MessageSender) getTree("message_sender", MessageSender.class);
            }

            @Override // com.oculus.graphql.facebook.message.FBSendMessageMutationResponse.VrMessengerMessageCreateAndSend.Message
            public long getTimestamp() {
                return this.mRawModel.optLong("timestamp");
            }

            @Override // com.oculus.graphql.facebook.message.FBSendMessageMutationResponse.VrMessengerMessageCreateAndSend.Message
            public int getTtl() {
                return this.mRawModel.optInt("ttl");
            }

            @Override // com.oculus.graphql.facebook.message.FBSendMessageMutationResponse.VrMessengerMessageCreateAndSend.Message
            public boolean hasTimestamp() {
                return hasFieldValue("timestamp");
            }

            @Override // com.oculus.graphql.facebook.message.FBSendMessageMutationResponse.VrMessengerMessageCreateAndSend.Message
            public boolean hasTtl() {
                return hasFieldValue("ttl");
            }

            @DoNotStrip
            public Message(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class Thread extends AbstractC02510am implements FBSendMessageMutationResponse.VrMessengerMessageCreateAndSend.Thread {
            @Override // com.oculus.graphql.facebook.message.FBSendMessageMutationResponse.VrMessengerMessageCreateAndSend.Thread
            public long getUpdatedTime() {
                return this.mRawModel.optLong("updated_time");
            }

            @Override // com.oculus.graphql.facebook.message.FBSendMessageMutationResponse.VrMessengerMessageCreateAndSend.Thread
            public boolean hasUpdatedTime() {
                return hasFieldValue("updated_time");
            }

            @DoNotStrip
            public Thread(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.facebook.message.FBSendMessageMutationResponse.VrMessengerMessageCreateAndSend.Thread
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }
        }

        @Override // com.oculus.graphql.facebook.message.FBSendMessageMutationResponse.VrMessengerMessageCreateAndSend
        @Nullable
        public FBSendMessageMutationResponse.VrMessengerMessageCreateAndSend.Message getMessage() {
            return (FBSendMessageMutationResponse.VrMessengerMessageCreateAndSend.Message) getTree("message", Message.class);
        }

        @Override // com.oculus.graphql.facebook.message.FBSendMessageMutationResponse.VrMessengerMessageCreateAndSend
        @Nullable
        public FBSendMessageMutationResponse.VrMessengerMessageCreateAndSend.Thread getThread() {
            return (FBSendMessageMutationResponse.VrMessengerMessageCreateAndSend.Thread) getTree("thread", Thread.class);
        }

        @DoNotStrip
        public VrMessengerMessageCreateAndSend(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.facebook.message.FBSendMessageMutationResponse
    @Nullable
    public FBSendMessageMutationResponse.VrMessengerMessageCreateAndSend getVrMessengerMessageCreateAndSend() {
        return (FBSendMessageMutationResponse.VrMessengerMessageCreateAndSend) getTree("vr_messenger_message_create_and_send", VrMessengerMessageCreateAndSend.class);
    }

    @DoNotStrip
    public FBSendMessageMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
