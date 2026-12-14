package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import java.util.List;

/* loaded from: classes2.dex */
public final class PrivacyInfo extends GraphQlCallInput {
    public PrivacyInfo setBaseState(String str) {
        put("base_state", str);
        return this;
    }

    public PrivacyInfo setIncludedUsers(List list) {
        put("included_users", list);
        return this;
    }
}
