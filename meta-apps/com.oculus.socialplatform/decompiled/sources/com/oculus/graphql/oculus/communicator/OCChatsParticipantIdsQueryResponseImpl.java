package com.oculus.graphql.oculus.communicator;

import androidx.core.app.NotificationCompat$CarExtender;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.communicator.OCChatsParticipantIdsQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCChatsParticipantIdsQueryResponseImpl extends AbstractC02510am implements OCChatsParticipantIdsQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class MessageThread extends AbstractC02510am implements OCChatsParticipantIdsQueryResponse.MessageThread {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Participants extends AbstractC02510am implements OCChatsParticipantIdsQueryResponse.MessageThread.Participants {

            @ThreadSafe
            @GeneratedGraphQL
            public static final class InlineUser extends AbstractC02510am implements OCChatsParticipantIdsQueryResponse.MessageThread.Participants.InlineUser {
                @DoNotStrip
                public InlineUser(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.communicator.OCChatsParticipantIdsQueryResponse.MessageThread.Participants.InlineUser
                @Nullable
                public String getOcId() {
                    return getNullableString("oc_id");
                }

                @Override // com.oculus.graphql.oculus.communicator.OCChatsParticipantIdsQueryResponse.MessageThread.Participants.InlineUser
                @Nullable
                public String getProxyUserId() {
                    return getNullableString("proxy_user_id");
                }
            }

            @DoNotStrip
            public Participants(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.communicator.OCChatsParticipantIdsQueryResponse.MessageThread.Participants
            @Nullable
            public OCChatsParticipantIdsQueryResponse.MessageThread.Participants.InlineUser asInlineUser() {
                if (C1Gc.A05(this) != 2645995) {
                    return null;
                }
                return new InlineUser(this.mRawModel);
            }
        }

        @Override // com.oculus.graphql.oculus.communicator.OCChatsParticipantIdsQueryResponse.MessageThread
        public ImmutableList<? extends OCChatsParticipantIdsQueryResponse.MessageThread.Participants> getParticipants() {
            return getTreeList(NotificationCompat$CarExtender.KEY_PARTICIPANTS, Participants.class);
        }

        @DoNotStrip
        public MessageThread(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.communicator.OCChatsParticipantIdsQueryResponse
    @Nullable
    public OCChatsParticipantIdsQueryResponse.MessageThread getMessageThread() {
        return (OCChatsParticipantIdsQueryResponse.MessageThread) getTree("message_thread", MessageThread.class);
    }

    @DoNotStrip
    public OCChatsParticipantIdsQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
