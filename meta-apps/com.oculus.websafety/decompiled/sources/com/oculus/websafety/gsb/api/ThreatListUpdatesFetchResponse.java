package com.oculus.websafety.gsb.api;

import java.util.List;

/* loaded from: classes.dex */
public class ThreatListUpdatesFetchResponse {
    public final List<ListUpdateResponse> listUpdateResponses;
    public final String minimumWaitDuration;

    public ThreatListUpdatesFetchResponse(List<ListUpdateResponse> list, String str) {
        this.listUpdateResponses = list;
        this.minimumWaitDuration = str;
    }
}
