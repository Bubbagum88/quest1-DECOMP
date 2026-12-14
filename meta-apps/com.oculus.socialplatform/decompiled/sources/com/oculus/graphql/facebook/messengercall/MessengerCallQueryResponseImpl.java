package com.oculus.graphql.facebook.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.facebook.enums.GraphQLMultiwayCallStateEnum;
import com.oculus.graphql.facebook.messengercall.MessengerCallQueryResponse;
import com.oculus.panelapp.messengercall.util.CallNotificationHelper;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import kotlin.C1Ge;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class MessengerCallQueryResponseImpl extends AbstractC02510am implements MessengerCallQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class MessengerCallQuery extends AbstractC02510am implements MessengerCallQueryResponse.MessengerCallQuery {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class BlockedParticipants extends AbstractC02510am implements MessengerCallQueryResponse.MessengerCallQuery.BlockedParticipants {

            @ThreadSafe
            @GeneratedGraphQL
            public static final class ProfilePicture extends AbstractC02510am implements MessengerCallQueryResponse.MessengerCallQuery.BlockedParticipants.ProfilePicture {
                @Override // com.oculus.graphql.facebook.messengercall.MessengerCallQueryResponse.MessengerCallQuery.BlockedParticipants.ProfilePicture
                @Nullable
                public String getDownloadableUri() {
                    return getNullableString("downloadable_uri");
                }

                @DoNotStrip
                public ProfilePicture(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.facebook.messengercall.MessengerCallQueryResponse.MessengerCallQuery.BlockedParticipants
            public boolean getIsMessageBlockedByViewer() {
                return this.mRawModel.optBoolean("is_message_blocked_by_viewer");
            }

            @Override // com.oculus.graphql.facebook.messengercall.MessengerCallQueryResponse.MessengerCallQuery.BlockedParticipants
            @Nullable
            public String getName() {
                return getNullableString("name");
            }

            @Override // com.oculus.graphql.facebook.messengercall.MessengerCallQueryResponse.MessengerCallQuery.BlockedParticipants
            @Nullable
            public MessengerCallQueryResponse.MessengerCallQuery.BlockedParticipants.ProfilePicture getProfilePicture() {
                return (MessengerCallQueryResponse.MessengerCallQuery.BlockedParticipants.ProfilePicture) getTree(CallNotificationHelper.NOTIFICATION_EXTRA_PROFILE_PICTURE, ProfilePicture.class);
            }

            @Override // com.oculus.graphql.facebook.messengercall.MessengerCallQueryResponse.MessengerCallQuery.BlockedParticipants
            public boolean hasIsBlockedByViewer() {
                return hasFieldValue("is_blocked_by_viewer");
            }

            @Override // com.oculus.graphql.facebook.messengercall.MessengerCallQueryResponse.MessengerCallQuery.BlockedParticipants
            public boolean hasIsMessageBlockedByViewer() {
                return hasFieldValue("is_message_blocked_by_viewer");
            }

            @DoNotStrip
            public BlockedParticipants(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.facebook.messengercall.MessengerCallQueryResponse.MessengerCallQuery.BlockedParticipants
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }

            @Override // com.oculus.graphql.facebook.messengercall.MessengerCallQueryResponse.MessengerCallQuery.BlockedParticipants
            public boolean getIsBlockedByViewer() {
                return C1Ge.A1X(this);
            }
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Thread extends AbstractC02510am implements MessengerCallQueryResponse.MessengerCallQuery.Thread {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class InlineMessengerViewerGroupThread extends AbstractC02510am implements MessengerCallQueryResponse.MessengerCallQuery.Thread.InlineMessengerViewerGroupThread {

                @ThreadSafe
                @GeneratedGraphQL
                public static final class ThreadKey extends AbstractC02510am implements MessengerCallQueryResponse.MessengerCallQuery.Thread.InlineMessengerViewerGroupThread.ThreadKey {
                    @DoNotStrip
                    public ThreadKey(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.facebook.messengercall.MessengerCallQueryResponse.MessengerCallQuery.Thread.InlineMessengerViewerGroupThread.ThreadKey
                    @Nullable
                    public String getThreadFbid() {
                        return getNullableString("thread_fbid");
                    }
                }

                @Override // com.oculus.graphql.facebook.messengercall.MessengerCallQueryResponse.MessengerCallQuery.Thread.InlineMessengerViewerGroupThread
                @Nullable
                public MessengerCallQueryResponse.MessengerCallQuery.Thread.InlineMessengerViewerGroupThread.ThreadKey getThreadKey() {
                    return (MessengerCallQueryResponse.MessengerCallQuery.Thread.InlineMessengerViewerGroupThread.ThreadKey) getTree("thread_key", ThreadKey.class);
                }

                @DoNotStrip
                public InlineMessengerViewerGroupThread(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.facebook.messengercall.MessengerCallQueryResponse.MessengerCallQuery.Thread.InlineMessengerViewerGroupThread
                @Nullable
                public String getThreadName() {
                    return getNullableString("thread_name");
                }
            }

            @DoNotStrip
            public Thread(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.facebook.messengercall.MessengerCallQueryResponse.MessengerCallQuery.Thread
            @Nullable
            public MessengerCallQueryResponse.MessengerCallQuery.Thread.InlineMessengerViewerGroupThread asInlineMessengerViewerGroupThread() {
                if (C1Gc.A05(this) != -1035799228) {
                    return null;
                }
                return new InlineMessengerViewerGroupThread(this.mRawModel);
            }
        }

        @Override // com.oculus.graphql.facebook.messengercall.MessengerCallQueryResponse.MessengerCallQuery
        public ImmutableList<? extends MessengerCallQueryResponse.MessengerCallQuery.BlockedParticipants> getBlockedParticipants() {
            return getTreeList("blocked_participants", BlockedParticipants.class);
        }

        @Override // com.oculus.graphql.facebook.messengercall.MessengerCallQueryResponse.MessengerCallQuery
        @Nullable
        public GraphQLMultiwayCallStateEnum getCallState() {
            return (GraphQLMultiwayCallStateEnum) getNullableEnum("call_state", GraphQLMultiwayCallStateEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
        }

        @Override // com.oculus.graphql.facebook.messengercall.MessengerCallQueryResponse.MessengerCallQuery
        @Nullable
        public MessengerCallQueryResponse.MessengerCallQuery.Thread getThread() {
            return (MessengerCallQueryResponse.MessengerCallQuery.Thread) getTree("thread", Thread.class);
        }

        @DoNotStrip
        public MessengerCallQuery(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class MultifetchUser extends AbstractC02510am implements MessengerCallQueryResponse.MultifetchUser {
        @Override // com.oculus.graphql.facebook.messengercall.MessengerCallQueryResponse.MultifetchUser
        public CallParticipantsFragment asCallParticipantsFragment() {
            return new CallParticipantsFragmentImpl(this.mRawModel);
        }

        @DoNotStrip
        public MultifetchUser(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.facebook.messengercall.MessengerCallQueryResponse
    @Nullable
    public MessengerCallQueryResponse.MessengerCallQuery getMessengerCallQuery() {
        return (MessengerCallQueryResponse.MessengerCallQuery) getTree("messenger_call_query", MessengerCallQuery.class);
    }

    @Override // com.oculus.graphql.facebook.messengercall.MessengerCallQueryResponse
    public ImmutableList<? extends MessengerCallQueryResponse.MultifetchUser> getMultifetchUser() {
        return getTreeList("multifetch__User", MultifetchUser.class);
    }

    @DoNotStrip
    public MessengerCallQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
