package com.oculus.graphql.oculus.calls;

import X.AbstractC03320Rl;
import X.C06910gm;
import java.util.List;

/* loaded from: classes2.dex */
public final class OCPartyInviteMultipleInput extends AbstractC03320Rl {
    public OCPartyInviteMultipleInput setInvitedUserIds(List list) {
        put("invited_user_ids", list);
        return this;
    }

    public OCPartyInviteMultipleInput setPartyId(String str) {
        put("party_id", str);
        return this;
    }

    public OCPartyInviteMultipleInput setClientMutationId(String str) {
        C06910gm.A1J(str, this);
        return this;
    }
}
