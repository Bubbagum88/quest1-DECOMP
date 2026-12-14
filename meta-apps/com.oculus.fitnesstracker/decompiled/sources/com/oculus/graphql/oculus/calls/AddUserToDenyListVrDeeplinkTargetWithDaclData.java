package com.oculus.graphql.oculus.calls;

import X.AbstractC03320Rl;
import X.C06910gm;

/* loaded from: classes2.dex */
public final class AddUserToDenyListVrDeeplinkTargetWithDaclData extends AbstractC03320Rl {
    public AddUserToDenyListVrDeeplinkTargetWithDaclData setUser(String str) {
        put("user", str);
        return this;
    }

    public AddUserToDenyListVrDeeplinkTargetWithDaclData setVrDeeplinkTargetWithDaclId(String str) {
        put("vr_deeplink_target_with_dacl_id", str);
        return this;
    }

    public AddUserToDenyListVrDeeplinkTargetWithDaclData setClientMutationId(String str) {
        C06910gm.A1J(str, this);
        return this;
    }
}
