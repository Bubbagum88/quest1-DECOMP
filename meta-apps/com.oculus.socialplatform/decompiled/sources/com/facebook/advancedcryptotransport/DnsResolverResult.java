package com.facebook.advancedcryptotransport;

import com.facebook.infer.annotation.Nullsafe;
import java.util.List;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DnsResolverResult {

    @Nullable
    public final List<String> resolvedIps;
    public final int resolverType;

    public DnsResolverResult(@Nullable List<String> list, int i) {
        this.resolvedIps = list;
        this.resolverType = i;
    }
}
