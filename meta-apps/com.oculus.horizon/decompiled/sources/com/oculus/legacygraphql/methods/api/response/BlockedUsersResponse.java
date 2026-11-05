package com.oculus.legacygraphql.methods.api.response;

import com.oculus.http.core.annotations.SingleEntryMapResponse;
import com.oculus.http.core.base.ValidatableApiResponse;
import java.util.ArrayList;
import kotlin.AnonymousClass000;

@SingleEntryMapResponse
/* loaded from: classes2.dex */
public class BlockedUsersResponse implements ValidatableApiResponse {
    public BlockedUsers blocked_users;

    public static class BlockedUsers {
        public int count;
        public ArrayList<BlockedUser> nodes;
    }

    @Override // com.oculus.http.core.base.ValidatableApiResponse
    public final void validate() throws RuntimeException {
        String str;
        BlockedUsers blockedUsers = this.blocked_users;
        if (blockedUsers == null) {
            str = "BlockedUsersResponse had no blocked_users";
        } else if (blockedUsers.nodes != null) {
            return;
        } else {
            str = "blocked_users had no nodes";
        }
        throw AnonymousClass000.A0K(str);
    }
}
