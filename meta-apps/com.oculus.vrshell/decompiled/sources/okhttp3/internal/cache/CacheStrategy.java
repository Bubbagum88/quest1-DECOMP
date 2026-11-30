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

    CacheStrategy(Request request, Response response) {
        this.networkRequest = request;
        this.cacheResponse = response;
    }

    public static class Factory {
        int ageSeconds;
        final Response cacheResponse;
        String etag;
        Date expires;
        Date lastModified;
        String lastModifiedString;
        final long nowMillis;
        long receivedResponseMillis;
        final Request request;
        long sentRequestMillis;
        Date servedDate;
        String servedDateString;

        public Factory(long j, Request request, Response response) {
            this.ageSeconds = -1;
            this.nowMillis = j;
            this.request = request;
            this.cacheResponse = response;
            if (response != null) {
                this.sentRequestMillis = response.sentRequestAtMillis;
                this.receivedResponseMillis = response.receivedResponseAtMillis;
                Headers headers = response.headers;
                int length = headers.namesAndValues.length / 2;
                for (int i = 0; i < length; i++) {
                    String strName = headers.name(i);
                    String strValue = headers.value(i);
                    if ("Date".equalsIgnoreCase(strName)) {
                        this.servedDate = HttpDate.parse(strValue);
                        this.servedDateString = strValue;
                    } else if ("Expires".equalsIgnoreCase(strName)) {
                        this.expires = HttpDate.parse(strValue);
                    } else if ("Last-Modified".equalsIgnoreCase(strName)) {
                        this.lastModified = HttpDate.parse(strValue);
                        this.lastModifiedString = strValue;
                    } else if ("ETag".equalsIgnoreCase(strName)) {
                        this.etag = strValue;
                    } else if ("Age".equalsIgnoreCase(strName)) {
                        this.ageSeconds = HttpHeaders.parseSeconds(strValue, -1);
                    }
                }
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:31:0x004e, code lost:
    
        if (r3.cacheControl().isPrivate == false) goto L32;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean isCacheable(okhttp3.Response r3, okhttp3.Request r4) {
        /*
            int r0 = r3.code
            r1 = 200(0xc8, float:2.8E-43)
            r2 = 0
            if (r0 == r1) goto L51
            r1 = 410(0x19a, float:5.75E-43)
            if (r0 == r1) goto L51
            r1 = 414(0x19e, float:5.8E-43)
            if (r0 == r1) goto L51
            r1 = 501(0x1f5, float:7.02E-43)
            if (r0 == r1) goto L51
            r1 = 203(0xcb, float:2.84E-43)
            if (r0 == r1) goto L51
            r1 = 204(0xcc, float:2.86E-43)
            if (r0 == r1) goto L51
            r1 = 307(0x133, float:4.3E-43)
            if (r0 == r1) goto L2f
            r1 = 308(0x134, float:4.32E-43)
            if (r0 == r1) goto L51
            r1 = 404(0x194, float:5.66E-43)
            if (r0 == r1) goto L51
            r1 = 405(0x195, float:5.68E-43)
            if (r0 == r1) goto L51
            switch(r0) {
                case 300: goto L51;
                case 301: goto L51;
                case 302: goto L2f;
                default: goto L2e;
            }
        L2e:
            goto L50
        L2f:
            java.lang.String r0 = "Expires"
            java.lang.String r0 = r3.header(r0)
            if (r0 != 0) goto L51
            okhttp3.CacheControl r0 = r3.cacheControl()
            int r0 = r0.maxAgeSeconds
            r1 = -1
            if (r0 != r1) goto L51
            okhttp3.CacheControl r0 = r3.cacheControl()
            boolean r0 = r0.isPublic
            if (r0 != 0) goto L51
            okhttp3.CacheControl r0 = r3.cacheControl()
            boolean r0 = r0.isPrivate
            if (r0 != 0) goto L51
        L50:
            return r2
        L51:
            okhttp3.CacheControl r3 = r3.cacheControl()
            boolean r3 = r3.noStore
            if (r3 != 0) goto L63
            okhttp3.CacheControl r3 = r4.cacheControl()
            boolean r3 = r3.noStore
            if (r3 != 0) goto L63
            r3 = 1
            return r3
        L63:
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: okhttp3.internal.cache.CacheStrategy.isCacheable(okhttp3.Response, okhttp3.Request):boolean");
    }
}
