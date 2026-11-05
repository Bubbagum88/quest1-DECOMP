package com.oculus.legacygraphql.methods.api.response;

import com.oculus.horizon.api.common.user.User;
import com.oculus.http.core.annotations.SingleEntryMapResponse;
import java.util.ArrayList;
import javax.annotation.Nullable;

@SingleEntryMapResponse
/* loaded from: classes2.dex */
public class PartyInvitableUsersResponse {

    @Nullable
    public Party current_party;
    public Friends friends;

    public static class Friends {
        public int count;
        public ArrayList<User> nodes;
    }

    public static class Party {
        public String id;
        public Friends party_invited_users;
        public Friends party_users;
    }
}
