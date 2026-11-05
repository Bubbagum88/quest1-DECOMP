package com.oculus.graphql.oculus.destinationui;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.common.dragdrop.DragEvent;
import com.oculus.graphql.oculus.destinationui.MostRecentPresenceQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class MostRecentPresenceQueryResponseImpl extends MinimalFragmentModel implements MostRecentPresenceQueryResponse {
    @DoNotStrip
    public MostRecentPresenceQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.destinationui.MostRecentPresenceQueryResponse
    @Nullable
    public MostRecentPresenceQueryResponse.Viewer getViewer() {
        return (MostRecentPresenceQueryResponse.Viewer) getTree("viewer", Viewer.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends MinimalFragmentModel implements MostRecentPresenceQueryResponse.Viewer {
        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.destinationui.MostRecentPresenceQueryResponse.Viewer
        @Nullable
        public MostRecentPresenceQueryResponse.Viewer.User getUser() {
            return (MostRecentPresenceQueryResponse.Viewer.User) getTree("user", User.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class User extends MinimalFragmentModel implements MostRecentPresenceQueryResponse.Viewer.User {
            @DoNotStrip
            public User(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.destinationui.MostRecentPresenceQueryResponse.Viewer.User
            @Nullable
            public MostRecentPresenceQueryResponse.Viewer.User.MostRecentPresence getMostRecentPresence() {
                return (MostRecentPresenceQueryResponse.Viewer.User.MostRecentPresence) getTree("most_recent_presence", MostRecentPresence.class);
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class MostRecentPresence extends MinimalFragmentModel implements MostRecentPresenceQueryResponse.Viewer.User.MostRecentPresence {
                @DoNotStrip
                public MostRecentPresence(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.destinationui.MostRecentPresenceQueryResponse.Viewer.User.MostRecentPresence
                @Nullable
                public String getLocation() {
                    return getNullableString(DragEvent.DRAG_EVENT_LOCATION_KEY);
                }

                @Override // com.oculus.graphql.oculus.destinationui.MostRecentPresenceQueryResponse.Viewer.User.MostRecentPresence
                public boolean hasIsCurrent() {
                    return hasFieldValue("is_current");
                }

                @Override // com.oculus.graphql.oculus.destinationui.MostRecentPresenceQueryResponse.Viewer.User.MostRecentPresence
                public boolean getIsCurrent() {
                    return this.mRawModel.optBoolean("is_current");
                }
            }
        }
    }
}
