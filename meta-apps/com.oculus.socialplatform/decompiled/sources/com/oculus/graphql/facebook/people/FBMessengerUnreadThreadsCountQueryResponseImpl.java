package com.oculus.graphql.facebook.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.facebook.people.FBMessengerUnreadThreadsCountQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FBMessengerUnreadThreadsCountQueryResponseImpl extends AbstractC02510am implements FBMessengerUnreadThreadsCountQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends AbstractC02510am implements FBMessengerUnreadThreadsCountQueryResponse.Viewer {

        @ThreadSafe
        @GeneratedGraphQL
        public static final class MessageThreads extends AbstractC02510am implements FBMessengerUnreadThreadsCountQueryResponse.Viewer.MessageThreads {
            @Override // com.oculus.graphql.facebook.people.FBMessengerUnreadThreadsCountQueryResponse.Viewer.MessageThreads
            public int getUnreadCount() {
                return this.mRawModel.optInt("unread_count");
            }

            @DoNotStrip
            public MessageThreads(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.facebook.people.FBMessengerUnreadThreadsCountQueryResponse.Viewer.MessageThreads
            public boolean hasUnreadCount() {
                return hasFieldValue("unread_count");
            }
        }

        @Override // com.oculus.graphql.facebook.people.FBMessengerUnreadThreadsCountQueryResponse.Viewer
        @Nullable
        public FBMessengerUnreadThreadsCountQueryResponse.Viewer.MessageThreads getMessageThreads() {
            return (FBMessengerUnreadThreadsCountQueryResponse.Viewer.MessageThreads) getTree("message_threads", MessageThreads.class);
        }

        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.facebook.people.FBMessengerUnreadThreadsCountQueryResponse
    @Nullable
    public FBMessengerUnreadThreadsCountQueryResponse.Viewer getViewer() {
        return (FBMessengerUnreadThreadsCountQueryResponse.Viewer) getTree("viewer", Viewer.class);
    }

    @DoNotStrip
    public FBMessengerUnreadThreadsCountQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
