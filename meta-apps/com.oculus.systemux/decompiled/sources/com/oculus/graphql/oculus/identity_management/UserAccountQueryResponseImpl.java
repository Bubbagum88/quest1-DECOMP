package com.oculus.graphql.oculus.identity_management;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.identity_management.UserAccountQueryResponse;
import com.oculus.identitymanagement.capabilities.database.Account;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class UserAccountQueryResponseImpl extends MinimalFragmentModel implements UserAccountQueryResponse {
    @DoNotStrip
    public UserAccountQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.identity_management.UserAccountQueryResponse
    @Nullable
    public UserAccountQueryResponse.Viewer getViewer() {
        return (UserAccountQueryResponse.Viewer) getTree("viewer", Viewer.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends MinimalFragmentModel implements UserAccountQueryResponse.Viewer {
        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.identity_management.UserAccountQueryResponse.Viewer
        @Nullable
        public UserAccountQueryResponse.Viewer.User getUser() {
            return (UserAccountQueryResponse.Viewer.User) getTree("user", User.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class User extends MinimalFragmentModel implements UserAccountQueryResponse.Viewer.User {
            @DoNotStrip
            public User(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.identity_management.UserAccountQueryResponse.Viewer.User
            public UserAccountQueryResponse.Viewer.User.InlineUser asInlineUser() {
                return new InlineUser(this.mRawModel);
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class InlineUser extends MinimalFragmentModel implements UserAccountQueryResponse.Viewer.User.InlineUser {
                @DoNotStrip
                public InlineUser(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.identity_management.UserAccountQueryResponse.Viewer.User.InlineUser
                @Nullable
                public String getId() {
                    return getNullableString("id");
                }

                @Override // com.oculus.graphql.oculus.identity_management.UserAccountQueryResponse.Viewer.User.InlineUser
                @Nullable
                public String getName() {
                    return getNullableString("name");
                }

                @Override // com.oculus.graphql.oculus.identity_management.UserAccountQueryResponse.Viewer.User.InlineUser
                public boolean hasIsDeveloper() {
                    return hasFieldValue(Account.COLUMN_IS_DEVELOPER);
                }

                @Override // com.oculus.graphql.oculus.identity_management.UserAccountQueryResponse.Viewer.User.InlineUser
                public boolean getIsDeveloper() {
                    return this.mRawModel.optBoolean(Account.COLUMN_IS_DEVELOPER);
                }
            }
        }
    }
}
