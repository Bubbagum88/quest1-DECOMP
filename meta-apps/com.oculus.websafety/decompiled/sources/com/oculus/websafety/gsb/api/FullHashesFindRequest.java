package com.oculus.websafety.gsb.api;

import java.util.List;

/* loaded from: classes.dex */
public class FullHashesFindRequest {
    private final Client apiClient;
    private final Client client;
    private final List<String> clientStates;
    private final ThreatInfo threatInfo;

    public FullHashesFindRequest(Client client, List<String> list, ThreatInfo threatInfo, Client client2) {
        this.client = client;
        this.clientStates = list;
        this.threatInfo = threatInfo;
        this.apiClient = client2;
    }

    public FullHashesFindRequest(List<String> list, ThreatInfo threatInfo) {
        this(new Client(), list, threatInfo, null);
    }
}
