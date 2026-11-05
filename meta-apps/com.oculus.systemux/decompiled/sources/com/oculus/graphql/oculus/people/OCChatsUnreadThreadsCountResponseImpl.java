package com.oculus.graphql.oculus.people;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.people.OCChatsUnreadThreadsCountResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCChatsUnreadThreadsCountResponseImpl extends MinimalFragmentModel implements OCChatsUnreadThreadsCountResponse {
    @DoNotStrip
    public OCChatsUnreadThreadsCountResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.people.OCChatsUnreadThreadsCountResponse
    @Nullable
    public OCChatsUnreadThreadsCountResponse.Viewer getViewer() {
        return (OCChatsUnreadThreadsCountResponse.Viewer) getTree("viewer", Viewer.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends MinimalFragmentModel implements OCChatsUnreadThreadsCountResponse.Viewer {
        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.people.OCChatsUnreadThreadsCountResponse.Viewer
        @Nullable
        public OCChatsUnreadThreadsCountResponse.Viewer.User getUser() {
            return (OCChatsUnreadThreadsCountResponse.Viewer.User) getTree("user", User.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class User extends MinimalFragmentModel implements OCChatsUnreadThreadsCountResponse.Viewer.User {
            @DoNotStrip
            public User(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.people.OCChatsUnreadThreadsCountResponse.Viewer.User
            @Nullable
            public OCChatsUnreadThreadsCountResponse.Viewer.User.MessageThreads getMessageThreads() {
                return (OCChatsUnreadThreadsCountResponse.Viewer.User.MessageThreads) getTree("message_threads", MessageThreads.class);
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class MessageThreads extends MinimalFragmentModel implements OCChatsUnreadThreadsCountResponse.Viewer.User.MessageThreads {
                @DoNotStrip
                public MessageThreads(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.people.OCChatsUnreadThreadsCountResponse.Viewer.User.MessageThreads
                public boolean hasUnreadCount() {
                    return hasFieldValue("unread_count");
                }

                @Override // com.oculus.graphql.oculus.people.OCChatsUnreadThreadsCountResponse.Viewer.User.MessageThreads
                public int getUnreadCount() {
                    return this.mRawModel.optInt("unread_count");
                }
            }
        }
    }
}
