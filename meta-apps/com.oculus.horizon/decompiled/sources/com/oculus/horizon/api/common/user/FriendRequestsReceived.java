package com.oculus.horizon.api.common.user;

import java.util.ArrayList;

/* loaded from: classes2.dex */
public class FriendRequestsReceived {
    public int count;
    public ArrayList<Edge> edges;

    public static class Edge {
        public FriendRequestUser node;
        public String via_source;
    }
}
