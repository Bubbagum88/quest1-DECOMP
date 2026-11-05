package com.oculus.legacygraphql.methods.api.response;

import com.oculus.horizon.api.common.user.FriendRequestUser;
import com.oculus.horizon.api.common.user.FriendRequestsReceived;
import com.oculus.http.core.annotations.SingleEntryMapResponse;
import com.oculus.http.core.base.ValidatableApiResponse;
import java.util.ArrayList;
import java.util.Iterator;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C003303x;

@SingleEntryMapResponse
/* loaded from: classes2.dex */
public class FriendRequestsResponse implements ValidatableApiResponse {
    public FriendRequestsReceived friend_requests_received_2;

    @Override // com.oculus.http.core.base.ValidatableApiResponse
    public final void validate() throws RuntimeException {
        String str;
        FriendRequestsReceived friendRequestsReceived = this.friend_requests_received_2;
        if (friendRequestsReceived != null) {
            ArrayList<FriendRequestsReceived.Edge> arrayList = friendRequestsReceived.edges;
            if (arrayList != null) {
                Iterator<FriendRequestsReceived.Edge> it = arrayList.iterator();
                while (it.hasNext()) {
                    FriendRequestsReceived.Edge next = it.next();
                    FriendRequestUser friendRequestUser = next.node;
                    if (friendRequestUser != null) {
                        String str2 = friendRequestUser.user_id;
                        if (str2 == null || str2.length() == 0) {
                            throw AnonymousClass001.A01(C003303x.A09("Friend request for user [", next.node.id, "] had no user_id"));
                        }
                    } else {
                        str = "friend_requests_received_2 had a null edge";
                    }
                }
                return;
            }
            str = "friend_requests_received_2 had null for edges";
        } else {
            str = "FriendRequestsResponse did not have a friend_requests_received_2";
        }
        throw AnonymousClass000.A0K(str);
    }
}
