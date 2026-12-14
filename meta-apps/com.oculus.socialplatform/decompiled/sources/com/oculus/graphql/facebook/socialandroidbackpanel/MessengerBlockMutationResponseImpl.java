package com.oculus.graphql.facebook.socialandroidbackpanel;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.facebook.socialandroidbackpanel.MessengerBlockMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class MessengerBlockMutationResponseImpl extends AbstractC02510am implements MessengerBlockMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class MessengerBlock extends AbstractC02510am implements MessengerBlockMutationResponse.MessengerBlock {

        @ThreadSafe
        @GeneratedGraphQL
        public static final class MessagingActor extends AbstractC02510am implements MessengerBlockMutationResponse.MessengerBlock.MessagingActor {
            @Override // com.oculus.graphql.facebook.socialandroidbackpanel.MessengerBlockMutationResponse.MessengerBlock.MessagingActor
            public boolean getIsMessageBlockedByViewer() {
                return this.mRawModel.optBoolean("is_message_blocked_by_viewer");
            }

            @Override // com.oculus.graphql.facebook.socialandroidbackpanel.MessengerBlockMutationResponse.MessengerBlock.MessagingActor
            public boolean hasIsMessageBlockedByViewer() {
                return hasFieldValue("is_message_blocked_by_viewer");
            }

            @DoNotStrip
            public MessagingActor(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.facebook.socialandroidbackpanel.MessengerBlockMutationResponse.MessengerBlock
        @Nullable
        public MessengerBlockMutationResponse.MessengerBlock.MessagingActor getMessagingActor() {
            return (MessengerBlockMutationResponse.MessengerBlock.MessagingActor) getTree("messaging_actor", MessagingActor.class);
        }

        @DoNotStrip
        public MessengerBlock(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.facebook.socialandroidbackpanel.MessengerBlockMutationResponse
    @Nullable
    public MessengerBlockMutationResponse.MessengerBlock getMessengerBlock() {
        return (MessengerBlockMutationResponse.MessengerBlock) getTree("messenger_block", MessengerBlock.class);
    }

    @DoNotStrip
    public MessengerBlockMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
