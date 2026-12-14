package com.oculus.legacygraphql.methods.api.request;

import com.google.common.collect.ImmutableMap;
import com.oculus.horizon.api.graphql.GraphQLParamsHelper;
import javax.annotation.concurrent.Immutable;
import kotlin.C1Gd;

@Immutable
/* loaded from: classes2.dex */
public class SocialActivityParams {
    public String mActivityID;
    public Role mRole;

    public enum Role {
        SENDER("SENDER"),
        RECEIVER("RECEIVER");

        public String value;

        public static Role fromString(String str) {
            return str.equals("SENDER") ? SENDER : RECEIVER;
        }

        @Override // java.lang.Enum
        public String toString() {
            return this.value;
        }

        Role(String str) {
            this.value = str;
        }
    }

    public SocialActivityParams(String str, Role role) {
        this.mActivityID = str;
        this.mRole = role;
    }

    public String toString() {
        ImmutableMap.Builder A0O = C1Gd.A0O();
        A0O.put("id", this.mActivityID);
        return GraphQLParamsHelper.encodeAsNestedInputParams(C1Gd.A0P(A0O, "role", this.mRole.toString()));
    }
}
