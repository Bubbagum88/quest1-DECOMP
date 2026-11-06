package com.facebook.tigon.iface;

import X.AbstractC13750jS;
import X.AbstractC49322Yb;
import X.AbstractC49342Yd;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass035;
import X.C03R;
import X.C03U;
import X.C12060fs;
import X.C27W;
import X.C2YV;
import X.C49362Yg;
import com.facebook.tigon.iface.TigonPropertyContainer;
import java.util.HashMap;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;

/* loaded from: classes.dex */
public final class TigonRequestBuilder extends TigonPropertyContainer {
    public static final Companion Companion = new Companion();
    public long addedToMiddlewareSinceEpochMS;
    public TigonAuthHandler authHandler;
    public long connectionTimeoutMS;
    public final Map<String, String> headers;
    public C27W httpPriority;
    public HttpPriorityContext httpPriorityContext;
    public long idleTimeoutMS;
    public final Map<C49362Yg<?>, Object> layerInformation;
    public String loggingId;
    public final String method;
    public C03U purpose;
    public boolean replaySafe;
    public C03R requestCategory;
    public long requestTimeoutMS;
    public long responseTimeoutMS;
    public boolean retryable;
    public int startupStatusOnAdded;
    public final String url;

    /* JADX WARN: Illegal instructions before constructor call */
    /* JADX WARN: Multi-variable type inference failed */
    public TigonRequestBuilder(String str, String str2) {
        boolean zA0c = C12060fs.A0c(str, str2);
        long j = 0;
        int i = zA0c ? 1 : 0;
        this(str, str2, AnonymousClass000.A0y(), null, zA0c, zA0c, 0 == true ? 1 : 0, j, j, j, j, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, i, j, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 262136, 0 == true ? 1 : 0);
    }

    public static final TigonRequest create(String str, String str2, String[] strArr, boolean z, String str3, String str4, String str5) {
        return Companion.create(str, str2, strArr, z, str3, str4, str5);
    }

    public final TigonRequestBuilder addHeader(String str, String str2) {
        if (str != null && str.length() != 0 && str2 != null && str2.length() != 0) {
            this.headers.put(str, str2);
        }
        return this;
    }

    public final TigonRequestBuilder addHeaders(Map<String, String> map) {
        C12060fs.A0P(map, 0);
        Iterator itA10 = AnonymousClass002.A10(map);
        while (itA10.hasNext()) {
            Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
            addHeader(AnonymousClass001.A0m(entryA0x), (String) entryA0x.getValue());
        }
        return this;
    }

    public final <T> TigonRequestBuilder addLayerInformation(C49362Yg<T> c49362Yg, T t) {
        C12060fs.A0P(c49362Yg, 0);
        if (t != null) {
            this.layerInformation.put(c49362Yg, t);
        }
        return this;
    }

    public final TigonRequest build() {
        TigonRequest tigonRequest = new TigonRequest(this.method, this.url, AbstractC13750jS.A04(this.headers), this.httpPriority, this.retryable, this.replaySafe, AbstractC13750jS.A04(this.layerInformation), this.requestCategory, this.purpose, this.connectionTimeoutMS, this.idleTimeoutMS, this.requestTimeoutMS, this.responseTimeoutMS, this.loggingId, this.startupStatusOnAdded, this.addedToMiddlewareSinceEpochMS, this.authHandler, this.httpPriorityContext);
        copyPropertiesTo(tigonRequest);
        return tigonRequest;
    }

    public final TigonRequestBuilder setAddedToMiddlewareSinceEpochMS(long j) {
        this.addedToMiddlewareSinceEpochMS = j;
        return this;
    }

    public final TigonRequestBuilder setAuthHandler(TigonAuthHandler tigonAuthHandler) {
        this.authHandler = tigonAuthHandler;
        return this;
    }

    public final TigonRequestBuilder setConnectionTimeoutMS(long j) {
        if (j < 0) {
            throw AnonymousClass000.A0V("ConnectionTimeout should be nonzero.");
        }
        this.connectionTimeoutMS = j;
        return this;
    }

    public final TigonRequestBuilder setFriendlyNameAndTags(String str, String str2, String str3) {
        C12060fs.A0W(str, str2, str3);
        C2YV c2yv = AbstractC49342Yd.A00;
        TigonPropertyContainer.Group group = new TigonPropertyContainer.Group();
        group.setProperty(AbstractC49322Yb.A02, str);
        group.setProperty(AbstractC49322Yb.A00, str2);
        group.setProperty(AbstractC49322Yb.A01, str3);
        setPropertyGroup(c2yv, group);
        return this;
    }

    public final TigonRequestBuilder setHttpPriority(C27W c27w) {
        C12060fs.A0P(c27w, 0);
        this.httpPriority = c27w;
        return this;
    }

    public final TigonRequestBuilder setHttpPriorityContext(HttpPriorityContext httpPriorityContext) {
        this.httpPriorityContext = httpPriorityContext;
        return this;
    }

    public final TigonRequestBuilder setIdleTimeoutMS(long j) {
        if (j < 0) {
            throw AnonymousClass000.A0V("IdleTimeout should be nonzero.");
        }
        this.idleTimeoutMS = j;
        return this;
    }

    public final TigonRequestBuilder setLoggingId(String str) {
        C12060fs.A0P(str, 0);
        this.loggingId = str;
        return this;
    }

    public final TigonRequestBuilder setPurpose(C03U c03u) {
        C12060fs.A0P(c03u, 0);
        this.purpose = c03u;
        return this;
    }

    public final TigonRequestBuilder setReplaySafe(boolean z) {
        this.replaySafe = z;
        return this;
    }

    public final TigonRequestBuilder setRequestCategory(C03R c03r) {
        C12060fs.A0P(c03r, 0);
        this.requestCategory = c03r;
        return this;
    }

    public final TigonRequestBuilder setRequestTimeoutMS(long j) {
        if (j < 0) {
            throw AnonymousClass000.A0V("RequestTimeout should be nonzero.");
        }
        this.requestTimeoutMS = j;
        return this;
    }

    public final TigonRequestBuilder setResponseTimeoutMS(long j) {
        if (j < 0) {
            throw AnonymousClass000.A0V("ResponseTimeout should be nonnegative.");
        }
        this.responseTimeoutMS = j;
        return this;
    }

    public final TigonRequestBuilder setRetryable(boolean z) {
        this.retryable = z;
        return this;
    }

    public final TigonRequestBuilder setStartupStatusOnAdded(int i) {
        this.startupStatusOnAdded = i;
        return this;
    }

    public final class Companion {
        public /* synthetic */ Companion(AnonymousClass035 anonymousClass035) {
        }

        /* JADX INFO: Access modifiers changed from: private */
        public final TigonRequest create(String str, String str2, String[] strArr, boolean z, String str3, String str4, String str5) {
            TigonRequestBuilder tigonRequestBuilder = new TigonRequestBuilder(str, str2);
            tigonRequestBuilder.retryable = z;
            int length = strArr.length;
            if ((length & 1) != 0) {
                throw AnonymousClass000.A0V("must have even number of flattened headers");
            }
            for (int i = 0; i < length; i += 2) {
                tigonRequestBuilder.addHeader(strArr[i], strArr[i + 1]);
            }
            if (str3 != null) {
                if (str4 == null) {
                    str4 = "";
                }
                if (str5 == null) {
                    str5 = "";
                }
                tigonRequestBuilder.setFriendlyNameAndTags(str3, str4, str5);
            }
            return tigonRequestBuilder.build();
        }

        public Companion() {
        }
    }

    /* JADX WARN: Illegal instructions before constructor call */
    public TigonRequestBuilder(TigonRequest tigonRequest) {
        C12060fs.A0P(tigonRequest, 0);
        String str = tigonRequest.method;
        String str2 = tigonRequest.url;
        Map<String, String> map = tigonRequest.headers;
        C12060fs.A0P(map, 0);
        this(str, str2, new LinkedHashMap(map), tigonRequest.httpPriority, tigonRequest.retryable, tigonRequest.replaySafe, new HashMap(0), tigonRequest.connectionTimeoutMS, tigonRequest.idleTimeoutMS, tigonRequest.requestTimeoutMS, tigonRequest.responseTimeoutMS, tigonRequest.requestCategory, tigonRequest.purpose, tigonRequest.loggingId, tigonRequest.startupStatusOnAdded, tigonRequest.addedToMiddlewareSinceEpochMS, tigonRequest.authHandler, tigonRequest.httpPriorityContext);
        tigonRequest.copyPropertiesTo(this);
    }

    public TigonRequestBuilder(String str, String str2, Map<String, String> map, C27W c27w, boolean z, boolean z2, Map<C49362Yg<?>, Object> map2, long j, long j2, long j3, long j4, C03R c03r, C03U c03u, String str3, int i, long j5, TigonAuthHandler tigonAuthHandler, HttpPriorityContext httpPriorityContext) {
        this.method = str;
        this.url = str2;
        this.headers = map;
        this.httpPriority = c27w;
        this.retryable = z;
        this.replaySafe = z2;
        this.layerInformation = map2;
        this.connectionTimeoutMS = j;
        this.idleTimeoutMS = j2;
        this.requestTimeoutMS = j3;
        this.responseTimeoutMS = j4;
        this.requestCategory = c03r;
        this.purpose = c03u;
        this.loggingId = str3;
        this.startupStatusOnAdded = i;
        this.addedToMiddlewareSinceEpochMS = j5;
        this.authHandler = tigonAuthHandler;
        this.httpPriorityContext = httpPriorityContext;
    }

    public /* synthetic */ TigonRequestBuilder(String str, String str2, Map map, C27W c27w, boolean z, boolean z2, Map map2, long j, long j2, long j3, long j4, C03R c03r, C03U c03u, String str3, int i, long j5, TigonAuthHandler tigonAuthHandler, HttpPriorityContext httpPriorityContext, int i2, AnonymousClass035 anonymousClass035) {
        this(str, str2, map, (i2 & 8) != 0 ? new C27W((byte) 3, true) : c27w, (i2 & 16) != 0 ? true : z, (i2 & 32) != 0 ? false : z2, (i2 & 64) != 0 ? AnonymousClass000.A0y() : map2, (i2 & 128) != 0 ? 0L : j, (i2 & 256) != 0 ? 0L : j2, (i2 & 512) != 0 ? 0L : j3, (i2 & 1024) != 0 ? 0L : j4, (i2 & 2048) != 0 ? C03R.A0E : c03r, (i2 & 4096) != 0 ? C03U.A04 : c03u, (i2 & 8192) != 0 ? "" : str3, (i2 & 16384) != 0 ? -1 : i, (32768 & i2) != 0 ? -1L : j5, (65536 & i2) != 0 ? null : tigonAuthHandler, (i2 & 131072) != 0 ? null : httpPriorityContext);
    }
}
