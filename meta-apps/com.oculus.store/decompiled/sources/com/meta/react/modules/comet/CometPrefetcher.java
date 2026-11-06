package com.meta.react.modules.comet;

import X.AbstractC14310kR;
import X.AbstractC17410qj;
import X.AbstractC17430qn;
import X.AbstractC36071nI;
import X.AnonymousClass035;
import X.C12060fs;
import X.C12780hR;
import X.C13880jg;
import X.C14430kg;
import X.C14490km;
import X.C17850rZ;
import X.C1VU;
import X.C2O1;
import X.C38801sK;
import X.EnumC17420qm;
import X.InterfaceC16980pn;
import java.util.Map;

/* loaded from: classes.dex */
public final class CometPrefetcher {
    public static final C14490km Companion = new C14490km();
    public final boolean enableForOfflineCacheJob;
    public final long expiry;
    public final Map<String, Object> metadata;
    public final InterfaceC16980pn query$delegate;
    public final String queryID;
    public final String queryName;
    public final Map<String, Object> variables;

    static {
        C38801sK.loadLibrary("comet-native-jni");
    }

    public /* synthetic */ CometPrefetcher(String str, String str2, Map map, long j, Map map2, boolean z, int i, AnonymousClass035 anonymousClass035) {
        this(str, str2, map, (i & 8) != 0 ? AbstractC17430qn.A00(AbstractC17410qj.A01(EnumC17420qm.A02, 1)) : j, (i & 16) != 0 ? C13880jg.A00 : map2, (i & 32) != 0 ? false : z);
    }

    public static final native CometPrefetcher[] createCometPrefetcherFromJsonString(String str, Map<String, ? extends Object> map);

    /* JADX WARN: Multi-variable type inference failed */
    public static /* synthetic */ void prefetch$default(CometPrefetcher cometPrefetcher, AbstractC14310kR abstractC14310kR, C2O1 c2o1, int i, Object obj) {
        if ((i & 2) != 0) {
            c2o1 = new C17850rZ(17);
        }
        cometPrefetcher.prefetch(abstractC14310kR, c2o1);
    }

    public final boolean getEnableForOfflineCacheJob() {
        return this.enableForOfflineCacheJob;
    }

    public final long getExpiry() {
        return this.expiry;
    }

    public final Map<String, Object> getMetadata() {
        return this.metadata;
    }

    public final C14430kg getQuery() {
        return (C14430kg) this.query$delegate.getValue();
    }

    public final String getQueryID() {
        return this.queryID;
    }

    public final String getQueryName() {
        return this.queryName;
    }

    public final Map<String, Object> getVariables() {
        return this.variables;
    }

    /* JADX WARN: Removed duplicated region for block: B:33:0x0114 A[Catch: all -> 0x015e, TryCatch #1 {, blocks: (B:12:0x0055, B:14:0x005e, B:17:0x0066, B:19:0x006c, B:20:0x007a, B:22:0x0084, B:23:0x0085, B:25:0x0092, B:27:0x0096, B:33:0x0114, B:29:0x00a9, B:30:0x00fa, B:32:0x0100, B:34:0x011d, B:36:0x0137, B:37:0x0138, B:38:0x0139, B:40:0x014a, B:41:0x0150, B:21:0x007b), top: B:49:0x0055, inners: #0 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void prefetch(final X.AbstractC14310kR r20, X.C2O1<? super java.lang.Boolean, X.C2RN> r21) {
        /*
            Method dump skipped, instructions count: 353
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.meta.react.modules.comet.CometPrefetcher.prefetch(X.0kR, X.2O1):void");
    }

    public CometPrefetcher(String str, String str2, Map<String, ? extends Object> map, long j, Map<String, ? extends Object> map2, boolean z) {
        C12060fs.A0W(str, str2, map);
        C12060fs.A0P(map2, 4);
        this.queryName = str;
        this.queryID = str2;
        this.variables = map;
        this.expiry = j;
        this.metadata = map2;
        this.enableForOfflineCacheJob = z;
        this.query$delegate = AbstractC36071nI.A00(C1VU.A0C, new C12780hR(this, 16));
    }
}
