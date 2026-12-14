package com.oculus.graphql.facebook.socialandroidbackpanel;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.facebook.socialandroidbackpanel.UserNameQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class UserNameQueryResponseImpl extends AbstractC02510am implements UserNameQueryResponse {

    @ThreadSafe
    @GeneratedGraphQL
    public static final class User extends AbstractC02510am implements UserNameQueryResponse.User {
        @Override // com.oculus.graphql.facebook.socialandroidbackpanel.UserNameQueryResponse.User
        @Nullable
        public String getName() {
            return getNullableString("name");
        }

        @DoNotStrip
        public User(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.facebook.socialandroidbackpanel.UserNameQueryResponse
    @Nullable
    public UserNameQueryResponse.User getUser() {
        return (UserNameQueryResponse.User) getTree("user", User.class);
    }

    @DoNotStrip
    public UserNameQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
