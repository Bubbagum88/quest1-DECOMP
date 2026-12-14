package com.oculus.websafety.gsb.api;

import java.util.List;

/* loaded from: classes.dex */
public class FullHashesFindResponse {
    public final List<ThreatMatch> matches;
    public final String minimumWaitDuration;
    public final String negativeCacheDuration;

    public FullHashesFindResponse(List<ThreatMatch> list, String str, String str2) {
        this.matches = list;
        this.minimumWaitDuration = str;
        this.negativeCacheDuration = str2;
    }
}
