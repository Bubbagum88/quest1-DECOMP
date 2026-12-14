package com.facebook.advancedcryptotransport;

import java.util.List;

/* loaded from: classes2.dex */
public class DnsResolverResult {
    public final List resolvedIps;
    public final int resolverType;

    public DnsResolverResult(List list, int i) {
        this.resolvedIps = list;
        this.resolverType = i;
    }
}
