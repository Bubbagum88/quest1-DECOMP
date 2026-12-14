package com.oculus.legacygraphql.methods.api.response;

import com.oculus.horizon.api.common.user.User;
import com.oculus.http.core.annotations.SingleEntryMapResponse;
import java.util.ArrayList;

@SingleEntryMapResponse
/* loaded from: classes2.dex */
public class FriendsResponse {
    public Friends friends;

    public static class Friends {
        public int count;
        public ArrayList<User> nodes;
    }
}
