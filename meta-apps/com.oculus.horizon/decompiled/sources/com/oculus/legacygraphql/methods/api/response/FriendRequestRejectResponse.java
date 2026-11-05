package com.oculus.legacygraphql.methods.api.response;

import com.oculus.horizon.api.common.user.User;
import com.oculus.http.core.annotations.SingleEntryMapResponse;

@SingleEntryMapResponse
/* loaded from: classes2.dex */
public class FriendRequestRejectResponse {
    public User rejected_friend_requester;
}
