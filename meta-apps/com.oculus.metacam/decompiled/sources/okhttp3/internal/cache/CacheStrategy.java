package okhttp3.internal.cache;

import java.util.Date;
import okhttp3.Headers;
import okhttp3.Request;
import okhttp3.Response;
import okhttp3.internal.http.HttpDate;
import okhttp3.internal.http.HttpHeaders;

/* loaded from: classes.dex */
public final class CacheStrategy {
    public final Response cacheResponse;
    public final Request networkRequest;

    public static class Factory {
        public int ageSeconds;
        public final Response cacheResponse;
        public String etag;
        public Date expires;
        public Date lastModified;
        public String lastModifiedString;
        public final long nowMillis;
        public long receivedResponseMillis;
        public final Request request;
        public long sentRequestMillis;
        public Date servedDate;
        public String servedDateString;

        public Factory(long j, Request request, Response response) {
            this.ageSeconds = -1;
            this.nowMillis = j;
            this.request = request;
            this.cacheResponse = response;
            if (response != null) {
                this.sentRequestMillis = response.sentRequestAtMillis();
                this.receivedResponseMillis = response.receivedResponseAtMillis();
                Headers headers = response.headers();
                int size = headers.size();
                for (int i = 0; i < size; i++) {
                    String name = headers.name(i);
                    String value = headers.value(i);
                    if ("Date".equalsIgnoreCase(name)) {
                        this.servedDate = HttpDate.parse(value);
                        this.servedDateString = value;
                    } else if ("Expires".equalsIgnoreCase(name)) {
                        this.expires = HttpDate.parse(value);
                    } else if ("Last-Modified".equalsIgnoreCase(name)) {
                        this.lastModified = HttpDate.parse(value);
                        this.lastModifiedString = value;
                    } else if ("ETag".equalsIgnoreCase(name)) {
                        this.etag = value;
                    } else if ("Age".equalsIgnoreCase(name)) {
                        this.ageSeconds = HttpHeaders.parseSeconds(value, -1);
                    }
                }
            }
        }
    }

    public CacheStrategy(Request request, Response response) {
        this.networkRequest = request;
        this.cacheResponse = response;
    }

    /* JADX WARN: Code restructure failed: missing block: B:31:0x004e, code lost:
    
        if (r3.cacheControl().isPrivate == false) goto L23;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean isCacheable(okhttp3.Response r3, okhttp3.Request r4) {
        /*
            int r1 = r3.code
            r0 = 200(0xc8, float:2.8E-43)
            r2 = 0
            if (r1 == r0) goto L50
            r0 = 410(0x19a, float:5.75E-43)
            if (r1 == r0) goto L50
            r0 = 414(0x19e, float:5.8E-43)
            if (r1 == r0) goto L50
            r0 = 501(0x1f5, float:7.02E-43)
            if (r1 == r0) goto L50
            r0 = 203(0xcb, float:2.84E-43)
            if (r1 == r0) goto L50
            r0 = 204(0xcc, float:2.86E-43)
            if (r1 == r0) goto L50
            r0 = 307(0x133, float:4.3E-43)
            if (r1 == r0) goto L2f
            r0 = 308(0x134, float:4.32E-43)
            if (r1 == r0) goto L50
            r0 = 404(0x194, float:5.66E-43)
            if (r1 == r0) goto L50
            r0 = 405(0x195, float:5.68E-43)
            if (r1 == r0) goto L50
            switch(r1) {
                case 300: goto L50;
                case 301: goto L50;
                case 302: goto L2f;
                default: goto L2e;
            }
        L2e:
            return r2
        L2f:
            java.lang.String r0 = "Expires"
            java.lang.String r0 = r3.header(r0)
            if (r0 != 0) goto L50
            okhttp3.CacheControl r0 = r3.cacheControl()
            int r1 = r0.maxAgeSeconds
            r0 = -1
            if (r1 != r0) goto L50
            okhttp3.CacheControl r0 = r3.cacheControl()
            boolean r0 = r0.isPublic
            if (r0 != 0) goto L50
            okhttp3.CacheControl r0 = r3.cacheControl()
            boolean r0 = r0.isPrivate
            if (r0 == 0) goto L2e
        L50:
            okhttp3.CacheControl r0 = r3.cacheControl()
            boolean r0 = r0.noStore
            if (r0 != 0) goto L61
            okhttp3.CacheControl r0 = r4.cacheControl()
            boolean r0 = r0.noStore
            if (r0 != 0) goto L61
            r2 = 1
        L61:
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: okhttp3.internal.cache.CacheStrategy.isCacheable(okhttp3.Response, okhttp3.Request):boolean");
    }
}
