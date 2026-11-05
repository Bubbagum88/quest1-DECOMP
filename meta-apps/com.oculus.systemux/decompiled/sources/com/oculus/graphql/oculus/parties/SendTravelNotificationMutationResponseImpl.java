package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.parties.SendTravelNotificationMutationResponse;
import com.oculus.vrshell.panels.automation.AutomationHelpers;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class SendTravelNotificationMutationResponseImpl extends MinimalFragmentModel implements SendTravelNotificationMutationResponse {
    @DoNotStrip
    public SendTravelNotificationMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.parties.SendTravelNotificationMutationResponse
    @Nullable
    public SendTravelNotificationMutationResponse.XocSendTravelNotification getXocSendTravelNotification() {
        return (SendTravelNotificationMutationResponse.XocSendTravelNotification) getTree("xoc_send_travel_notification", XocSendTravelNotification.class);
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class XocSendTravelNotification extends MinimalFragmentModel implements SendTravelNotificationMutationResponse.XocSendTravelNotification {
        @DoNotStrip
        public XocSendTravelNotification(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.parties.SendTravelNotificationMutationResponse.XocSendTravelNotification
        public boolean hasSuccess() {
            return hasFieldValue(AutomationHelpers.AUTOMATION_RESULT_VALUE_SUCCESS);
        }

        @Override // com.oculus.graphql.oculus.parties.SendTravelNotificationMutationResponse.XocSendTravelNotification
        public boolean getSuccess() {
            return this.mRawModel.optBoolean(AutomationHelpers.AUTOMATION_RESULT_VALUE_SUCCESS);
        }
    }
}
