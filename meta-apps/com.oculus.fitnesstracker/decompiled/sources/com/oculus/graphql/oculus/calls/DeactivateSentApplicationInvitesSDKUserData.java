package com.oculus.graphql.oculus.calls;

import X.AbstractC03320Rl;
import X.C06910gm;
import java.util.List;

/* loaded from: classes2.dex */
public final class DeactivateSentApplicationInvitesSDKUserData extends AbstractC03320Rl {
    public DeactivateSentApplicationInvitesSDKUserData setRecipient(String str) {
        put("recipient", str);
        return this;
    }

    public DeactivateSentApplicationInvitesSDKUserData setSdkUserId(String str) {
        put("sdk_user_id", str);
        return this;
    }

    public DeactivateSentApplicationInvitesSDKUserData setStatus(List list) {
        put("status", list);
        return this;
    }

    public DeactivateSentApplicationInvitesSDKUserData setClientMutationId(String str) {
        C06910gm.A1J(str, this);
        return this;
    }
}
