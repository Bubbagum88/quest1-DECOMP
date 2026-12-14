package com.oculus.graphql.oculus.identity_management;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.identity_management.UserAccountQueryResponse;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class UserAccountQueryResponseImpl extends MinimalFragmentModel implements UserAccountQueryResponse {
    @DoNotStrip
    public UserAccountQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.identity_management.UserAccountQueryResponse
    public final UserAccountQueryResponse.Viewer getViewer() {
        return (UserAccountQueryResponse.Viewer) getTree("viewer", Viewer.class);
    }

    public static final class Viewer extends MinimalFragmentModel implements UserAccountQueryResponse.Viewer {
        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.identity_management.UserAccountQueryResponse.Viewer
        public final UserAccountQueryResponse.Viewer.User getUser() {
            return (UserAccountQueryResponse.Viewer.User) getTree("user", User.class);
        }

        public static final class User extends MinimalFragmentModel implements UserAccountQueryResponse.Viewer.User {
            @DoNotStrip
            public User(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.identity_management.UserAccountQueryResponse.Viewer.User
            public final UserAccountQueryResponse.Viewer.User.InlineUser asInlineUser() {
                return new InlineUser(this.mRawModel);
            }

            public static final class InlineUser extends MinimalFragmentModel implements UserAccountQueryResponse.Viewer.User.InlineUser {
                @DoNotStrip
                public InlineUser(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.identity_management.UserAccountQueryResponse.Viewer.User.InlineUser
                public final String getId() {
                    return getNullableString("id");
                }

                @Override // com.oculus.graphql.oculus.identity_management.UserAccountQueryResponse.Viewer.User.InlineUser
                public final String getName() {
                    return getNullableString("name");
                }

                @Override // com.oculus.graphql.oculus.identity_management.UserAccountQueryResponse.Viewer.User.InlineUser
                public final boolean hasIsDeveloper() {
                    return hasFieldValue("is_developer");
                }

                @Override // com.oculus.graphql.oculus.identity_management.UserAccountQueryResponse.Viewer.User.InlineUser
                public final boolean getIsDeveloper() {
                    return this.mRawModel.optBoolean("is_developer");
                }
            }
        }
    }
}
