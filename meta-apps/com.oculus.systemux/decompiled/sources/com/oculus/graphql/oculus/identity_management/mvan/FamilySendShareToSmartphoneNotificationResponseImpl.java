package com.oculus.graphql.oculus.identity_management.mvan;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.identity_management.mvan.FamilySendShareToSmartphoneNotificationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class FamilySendShareToSmartphoneNotificationResponseImpl extends MinimalFragmentModel implements FamilySendShareToSmartphoneNotificationResponse {
    @DoNotStrip
    public FamilySendShareToSmartphoneNotificationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.identity_management.mvan.FamilySendShareToSmartphoneNotificationResponse
    @Nullable
    public FamilySendShareToSmartphoneNotificationResponse.FamilySendShareToSmartphoneNotification getFamilySendShareToSmartphoneNotification() {
        return (FamilySendShareToSmartphoneNotificationResponse.FamilySendShareToSmartphoneNotification) getTree("family_send_share_to_smartphone_notification", FamilySendShareToSmartphoneNotification.class);
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class FamilySendShareToSmartphoneNotification extends MinimalFragmentModel implements FamilySendShareToSmartphoneNotificationResponse.FamilySendShareToSmartphoneNotification {
        @DoNotStrip
        public FamilySendShareToSmartphoneNotification(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.identity_management.mvan.FamilySendShareToSmartphoneNotificationResponse.FamilySendShareToSmartphoneNotification
        @Nullable
        public String getClientMutationId() {
            return getNullableString("client_mutation_id");
        }
    }
}
