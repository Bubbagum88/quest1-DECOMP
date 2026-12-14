package com.oculus.websafety.gsb.api;

import java.util.List;

/* loaded from: classes.dex */
public class ThreatListUpdatesFetchRequest {
    private final Client client = new Client();
    public final List<ListUpdateRequest> listUpdateRequests;

    public ThreatListUpdatesFetchRequest(List<ListUpdateRequest> list) {
        this.listUpdateRequests = list;
    }
}
