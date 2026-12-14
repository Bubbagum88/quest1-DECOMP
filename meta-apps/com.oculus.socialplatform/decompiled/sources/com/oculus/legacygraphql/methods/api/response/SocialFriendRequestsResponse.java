package com.oculus.legacygraphql.methods.api.response;

import com.oculus.http.core.annotations.SingleEntryMapResponse;
import com.oculus.http.core.base.ValidatableApiResponse;
import java.util.ArrayList;
import java.util.Iterator;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C03K;

@SingleEntryMapResponse
/* loaded from: classes2.dex */
public class SocialFriendRequestsResponse implements ValidatableApiResponse {
    public FriendRequests friend_requests_received_2;

    public class FriendRequests {
        public int count;
        public ArrayList<Edge> edges;

        public class Edge {
            public SocialUser node;
            public String via_source;

            public Edge() {
            }
        }

        public FriendRequests() {
        }
    }

    @Override // com.oculus.http.core.base.ValidatableApiResponse
    public void validate() throws RuntimeException {
        String str;
        FriendRequests friendRequests = this.friend_requests_received_2;
        if (friendRequests != null) {
            ArrayList<FriendRequests.Edge> arrayList = friendRequests.edges;
            if (arrayList != null) {
                Iterator<FriendRequests.Edge> it = arrayList.iterator();
                while (it.hasNext()) {
                    FriendRequests.Edge next = it.next();
                    SocialUser socialUser = next.node;
                    if (socialUser != null) {
                        String str2 = socialUser.id;
                        if (str2 == null || str2.length() == 0) {
                            throw AnonymousClass002.A05(C03K.A0C("Friend request for user [", next.node.id, "] had no user_id"));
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
        throw AnonymousClass001.A0O(str);
    }
}
