package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.people.OCChatsUnreadThreadsCountResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C17194Xx;
import kotlin.C1Gb;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class OCChatsUnreadThreadsCountResponseImpl extends AbstractC02510am implements OCChatsUnreadThreadsCountResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends AbstractC02510am implements OCChatsUnreadThreadsCountResponse.Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class User extends AbstractC02510am implements OCChatsUnreadThreadsCountResponse.Viewer.User {

            @ThreadSafe
            @GeneratedGraphQL
            /* loaded from: classes2.dex */
            public static final class MessageThreads extends AbstractC02510am implements OCChatsUnreadThreadsCountResponse.Viewer.User.MessageThreads {
                @Override // com.oculus.graphql.oculus.people.OCChatsUnreadThreadsCountResponse.Viewer.User.MessageThreads
                public int getUnreadCount() {
                    return this.mRawModel.optInt("unread_count");
                }

                @DoNotStrip
                public MessageThreads(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.people.OCChatsUnreadThreadsCountResponse.Viewer.User.MessageThreads
                public boolean hasUnreadCount() {
                    return hasFieldValue("unread_count");
                }
            }

            @Override // com.oculus.graphql.oculus.people.OCChatsUnreadThreadsCountResponse.Viewer.User
            @Nullable
            public OCChatsUnreadThreadsCountResponse.Viewer.User.MessageThreads getMessageThreads() {
                return (OCChatsUnreadThreadsCountResponse.Viewer.User.MessageThreads) getTree(C1Gb.A00(19), MessageThreads.class);
            }

            @DoNotStrip
            public User(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.people.OCChatsUnreadThreadsCountResponse.Viewer
        @Nullable
        public OCChatsUnreadThreadsCountResponse.Viewer.User getUser() {
            return (OCChatsUnreadThreadsCountResponse.Viewer.User) getTree("user", User.class);
        }

        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.people.OCChatsUnreadThreadsCountResponse
    @Nullable
    public OCChatsUnreadThreadsCountResponse.Viewer getViewer() {
        return (OCChatsUnreadThreadsCountResponse.Viewer) C17194Xx.A0E(this, Viewer.class);
    }

    @DoNotStrip
    public OCChatsUnreadThreadsCountResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
