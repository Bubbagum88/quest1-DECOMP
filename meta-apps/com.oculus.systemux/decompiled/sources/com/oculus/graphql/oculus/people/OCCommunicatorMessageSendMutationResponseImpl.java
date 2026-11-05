package com.oculus.graphql.oculus.people;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.people.OCCommunicatorMessageSendMutationResponse;
import com.oculus.vrshell.panels.automation.AutomationHelpers;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCCommunicatorMessageSendMutationResponseImpl extends MinimalFragmentModel implements OCCommunicatorMessageSendMutationResponse {
    @DoNotStrip
    public OCCommunicatorMessageSendMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.people.OCCommunicatorMessageSendMutationResponse
    @Nullable
    public OCCommunicatorMessageSendMutationResponse.SendUserMessage getSendUserMessage() {
        return (OCCommunicatorMessageSendMutationResponse.SendUserMessage) getTree("send_user_message", SendUserMessage.class);
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class SendUserMessage extends MinimalFragmentModel implements OCCommunicatorMessageSendMutationResponse.SendUserMessage {
        @DoNotStrip
        public SendUserMessage(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.people.OCCommunicatorMessageSendMutationResponse.SendUserMessage
        public boolean hasSuccess() {
            return hasFieldValue(AutomationHelpers.AUTOMATION_RESULT_VALUE_SUCCESS);
        }

        @Override // com.oculus.graphql.oculus.people.OCCommunicatorMessageSendMutationResponse.SendUserMessage
        public boolean getSuccess() {
            return this.mRawModel.optBoolean(AutomationHelpers.AUTOMATION_RESULT_VALUE_SUCCESS);
        }
    }
}
