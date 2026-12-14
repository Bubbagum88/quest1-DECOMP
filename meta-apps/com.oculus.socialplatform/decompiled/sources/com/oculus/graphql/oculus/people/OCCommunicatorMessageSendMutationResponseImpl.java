package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.people.OCCommunicatorMessageSendMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCCommunicatorMessageSendMutationResponseImpl extends AbstractC02510am implements OCCommunicatorMessageSendMutationResponse {

    @ThreadSafe
    @GeneratedGraphQL
    public static final class SendUserMessage extends AbstractC02510am implements OCCommunicatorMessageSendMutationResponse.SendUserMessage {
        @Override // com.oculus.graphql.oculus.people.OCCommunicatorMessageSendMutationResponse.SendUserMessage
        public boolean getSuccess() {
            return this.mRawModel.optBoolean("success");
        }

        @DoNotStrip
        public SendUserMessage(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.people.OCCommunicatorMessageSendMutationResponse.SendUserMessage
        public boolean hasSuccess() {
            return hasFieldValue("success");
        }
    }

    @Override // com.oculus.graphql.oculus.people.OCCommunicatorMessageSendMutationResponse
    @Nullable
    public OCCommunicatorMessageSendMutationResponse.SendUserMessage getSendUserMessage() {
        return (OCCommunicatorMessageSendMutationResponse.SendUserMessage) getTree("send_user_message", SendUserMessage.class);
    }

    @DoNotStrip
    public OCCommunicatorMessageSendMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
