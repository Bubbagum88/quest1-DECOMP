package com.squareup.okhttp.internal.http;

import com.squareup.okhttp.Headers;
import com.squareup.okhttp.Request;
import com.squareup.okhttp.Response;
import java.util.Date;
import java.util.concurrent.TimeUnit;

/* loaded from: classes2.dex */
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

        private long cacheResponseAge() {
            Date date = this.servedDate;
            long jMax = date != null ? Math.max(0L, this.receivedResponseMillis - date.getTime()) : 0L;
            int i = this.ageSeconds;
            if (i != -1) {
                jMax = Math.max(jMax, TimeUnit.SECONDS.toMillis(i));
            }
            long j = this.receivedResponseMillis;
            return jMax + (j - this.sentRequestMillis) + (this.nowMillis - j);
        }

        private long computeFreshnessLifetime() {
            int i = this.cacheResponse.cacheControl().maxAgeSeconds;
            if (i != -1) {
                return TimeUnit.SECONDS.toMillis(i);
            }
            if (this.expires != null) {
                Date date = this.servedDate;
                long time = this.expires.getTime() - (date != null ? date.getTime() : this.receivedResponseMillis);
                if (time > 0) {
                    return time;
                }
                return 0L;
            }
            if (this.lastModified == null || this.cacheResponse.request.url.query() != null) {
                return 0L;
            }
            Date date2 = this.servedDate;
            long time2 = (date2 != null ? date2.getTime() : this.sentRequestMillis) - this.lastModified.getTime();
            if (time2 > 0) {
                return time2 / 10;
            }
            return 0L;
        }

        /* JADX WARN: Removed duplicated region for block: B:49:0x00c2  */
        /* JADX WARN: Removed duplicated region for block: B:8:0x0013  */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        private com.squareup.okhttp.internal.http.CacheStrategy getCandidate() throws java.lang.NumberFormatException {
            /*
                r15 = this;
                com.squareup.okhttp.Response r2 = r15.cacheResponse
                r3 = 0
                if (r2 == 0) goto L13
                com.squareup.okhttp.Request r1 = r15.request
                com.squareup.okhttp.HttpUrl r0 = r1.url
                boolean r0 = r0.isHttps()
                if (r0 == 0) goto L1b
                com.squareup.okhttp.Handshake r0 = r2.handshake
                if (r0 != 0) goto L1b
            L13:
                com.squareup.okhttp.Request r2 = r15.request
            L15:
                com.squareup.okhttp.internal.http.CacheStrategy r1 = new com.squareup.okhttp.internal.http.CacheStrategy
                r1.<init>(r2, r3)
                return r1
            L1b:
                boolean r0 = com.squareup.okhttp.internal.http.CacheStrategy.isCacheable(r2, r1)
                if (r0 == 0) goto L13
                com.squareup.okhttp.Request r0 = r15.request
                com.squareup.okhttp.CacheControl r8 = r0.cacheControl()
                boolean r0 = r8.noCache
                if (r0 != 0) goto L13
                com.squareup.okhttp.Request r0 = r15.request
                boolean r0 = hasConditions(r0)
                if (r0 != 0) goto L13
                long r13 = r15.cacheResponseAge()
                long r1 = r15.computeFreshnessLifetime()
                int r4 = r8.maxAgeSeconds
                r7 = -1
                if (r4 == r7) goto L4b
                java.util.concurrent.TimeUnit r0 = java.util.concurrent.TimeUnit.SECONDS
                long r4 = (long) r4
                long r4 = r0.toMillis(r4)
                long r1 = java.lang.Math.min(r1, r4)
            L4b:
                int r4 = r8.minFreshSeconds
                r11 = 0
                if (r4 == r7) goto La5
                java.util.concurrent.TimeUnit r0 = java.util.concurrent.TimeUnit.SECONDS
                long r4 = (long) r4
                long r9 = r0.toMillis(r4)
            L58:
                com.squareup.okhttp.Response r0 = r15.cacheResponse
                com.squareup.okhttp.CacheControl r6 = r0.cacheControl()
                boolean r0 = r6.mustRevalidate
                if (r0 != 0) goto L6d
                int r4 = r8.maxStaleSeconds
                if (r4 == r7) goto L6d
                java.util.concurrent.TimeUnit r0 = java.util.concurrent.TimeUnit.SECONDS
                long r4 = (long) r4
                long r11 = r0.toMillis(r4)
            L6d:
                boolean r0 = r6.noCache
                if (r0 != 0) goto La8
                long r9 = r9 + r13
                long r11 = r11 + r1
                int r0 = (r9 > r11 ? 1 : (r9 == r11 ? 0 : -1))
                if (r0 >= 0) goto La8
                com.squareup.okhttp.Response r0 = r15.cacheResponse
                com.squareup.okhttp.Response$Builder r5 = new com.squareup.okhttp.Response$Builder
                r5.<init>(r0)
                java.lang.String r4 = "Warning"
                int r0 = (r9 > r1 ? 1 : (r9 == r1 ? 0 : -1))
                if (r0 < 0) goto L89
                java.lang.String r0 = "110 HttpURLConnection \"Response is stale\""
                r5.addHeader(r4, r0)
            L89:
                r1 = 86400000(0x5265c00, double:4.2687272E-316)
                int r0 = (r13 > r1 ? 1 : (r13 == r1 ? 0 : -1))
                if (r0 <= 0) goto L9b
                boolean r0 = r15.isFreshnessLifetimeHeuristic()
                if (r0 == 0) goto L9b
                java.lang.String r0 = "113 HttpURLConnection \"Heuristic expiration\""
                r5.addHeader(r4, r0)
            L9b:
                com.squareup.okhttp.Response r0 = r5.build()
                com.squareup.okhttp.internal.http.CacheStrategy r1 = new com.squareup.okhttp.internal.http.CacheStrategy
                r1.<init>(r3, r0)
                return r1
            La5:
                r9 = 0
                goto L58
            La8:
                com.squareup.okhttp.Request r0 = r15.request
                com.squareup.okhttp.Request$Builder r2 = new com.squareup.okhttp.Request$Builder
                r2.<init>(r0)
                java.lang.String r0 = r15.etag
                if (r0 == 0) goto Lca
                java.lang.String r1 = "If-None-Match"
            Lb5:
                r2.header(r1, r0)
            Lb8:
                com.squareup.okhttp.Request r2 = r2.build()
                boolean r0 = hasConditions(r2)
                if (r0 == 0) goto L15
                com.squareup.okhttp.Response r0 = r15.cacheResponse
                com.squareup.okhttp.internal.http.CacheStrategy r1 = new com.squareup.okhttp.internal.http.CacheStrategy
                r1.<init>(r2, r0)
                return r1
            Lca:
                java.util.Date r0 = r15.lastModified
                java.lang.String r1 = "If-Modified-Since"
                if (r0 == 0) goto Ld3
                java.lang.String r0 = r15.lastModifiedString
                goto Lb5
            Ld3:
                java.util.Date r0 = r15.servedDate
                if (r0 == 0) goto Lb8
                java.lang.String r0 = r15.servedDateString
                goto Lb5
            */
            throw new UnsupportedOperationException("Method not decompiled: com.squareup.okhttp.internal.http.CacheStrategy.Factory.getCandidate():com.squareup.okhttp.internal.http.CacheStrategy");
        }

        public static boolean hasConditions(Request request) {
            return (request.header("If-Modified-Since") == null && request.header("If-None-Match") == null) ? false : true;
        }

        private boolean isFreshnessLifetimeHeuristic() {
            return this.cacheResponse.cacheControl().maxAgeSeconds == -1 && this.expires == null;
        }

        public Factory(long j, Request request, Response response) {
            this.ageSeconds = -1;
            this.nowMillis = j;
            this.request = request;
            this.cacheResponse = response;
            if (response != null) {
                Headers headers = response.headers;
                int length = headers.namesAndValues.length >> 1;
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
                        this.ageSeconds = HeaderParser.parseSeconds(strValue, -1);
                    } else if (OkHeaders.SENT_MILLIS.equalsIgnoreCase(strName)) {
                        this.sentRequestMillis = Long.parseLong(strValue);
                    } else if (OkHeaders.RECEIVED_MILLIS.equalsIgnoreCase(strName)) {
                        this.receivedResponseMillis = Long.parseLong(strValue);
                    }
                }
            }
        }

        public CacheStrategy get() throws NumberFormatException {
            CacheStrategy candidate = getCandidate();
            return (candidate.networkRequest == null || !this.request.cacheControl().onlyIfCached) ? candidate : new CacheStrategy(null, null);
        }
    }

    /*  JADX ERROR: JadxRuntimeException in pass: RegionMakerVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Failed to find switch 'out' block (already processed)
        	at jadx.core.dex.visitors.regions.maker.SwitchRegionMaker.calcSwitchOut(SwitchRegionMaker.java:200)
        	at jadx.core.dex.visitors.regions.maker.SwitchRegionMaker.process(SwitchRegionMaker.java:61)
        	at jadx.core.dex.visitors.regions.maker.RegionMaker.traverse(RegionMaker.java:112)
        	at jadx.core.dex.visitors.regions.maker.RegionMaker.makeRegion(RegionMaker.java:66)
        	at jadx.core.dex.visitors.regions.maker.IfRegionMaker.process(IfRegionMaker.java:101)
        	at jadx.core.dex.visitors.regions.maker.RegionMaker.traverse(RegionMaker.java:106)
        	at jadx.core.dex.visitors.regions.maker.RegionMaker.makeRegion(RegionMaker.java:66)
        	at jadx.core.dex.visitors.regions.maker.IfRegionMaker.process(IfRegionMaker.java:101)
        	at jadx.core.dex.visitors.regions.maker.RegionMaker.traverse(RegionMaker.java:106)
        	at jadx.core.dex.visitors.regions.maker.RegionMaker.makeRegion(RegionMaker.java:66)
        	at jadx.core.dex.visitors.regions.maker.IfRegionMaker.process(IfRegionMaker.java:101)
        	at jadx.core.dex.visitors.regions.maker.RegionMaker.traverse(RegionMaker.java:106)
        	at jadx.core.dex.visitors.regions.maker.RegionMaker.makeRegion(RegionMaker.java:66)
        	at jadx.core.dex.visitors.regions.maker.RegionMaker.makeMthRegion(RegionMaker.java:48)
        	at jadx.core.dex.visitors.regions.RegionMakerVisitor.visit(RegionMakerVisitor.java:25)
        */
    /* JADX WARN: Removed duplicated region for block: B:32:0x0051  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean isCacheable(com.squareup.okhttp.Response r3, com.squareup.okhttp.Request r4) {
        /*
            int r1 = r3.code
            r0 = 200(0xc8, float:2.8E-43)
            r2 = 0
            if (r1 == r0) goto L51
            r0 = 410(0x19a, float:5.75E-43)
            if (r1 == r0) goto L51
            r0 = 414(0x19e, float:5.8E-43)
            if (r1 == r0) goto L51
            r0 = 501(0x1f5, float:7.02E-43)
            if (r1 == r0) goto L51
            r0 = 203(0xcb, float:2.84E-43)
            if (r1 == r0) goto L51
            r0 = 204(0xcc, float:2.86E-43)
            if (r1 == r0) goto L51
            r0 = 307(0x133, float:4.3E-43)
            if (r1 == r0) goto L2f
            r0 = 308(0x134, float:4.32E-43)
            if (r1 == r0) goto L51
            r0 = 404(0x194, float:5.66E-43)
            if (r1 == r0) goto L51
            r0 = 405(0x195, float:5.68E-43)
            if (r1 == r0) goto L51
            switch(r1) {
                case 300: goto L51;
                case 301: goto L51;
                case 302: goto L2f;
                default: goto L2e;
            }
        L2e:
            return r2
        L2f:
            java.lang.String r1 = "Expires"
            r0 = 0
            java.lang.String r0 = r3.header(r1, r0)
            if (r0 != 0) goto L51
            com.squareup.okhttp.CacheControl r0 = r3.cacheControl()
            int r1 = r0.maxAgeSeconds
            r0 = -1
            if (r1 != r0) goto L51
            com.squareup.okhttp.CacheControl r0 = r3.cacheControl()
            boolean r0 = r0.isPublic
            if (r0 != 0) goto L51
            com.squareup.okhttp.CacheControl r0 = r3.cacheControl()
            boolean r0 = r0.isPrivate
            if (r0 == 0) goto L2e
        L51:
            com.squareup.okhttp.CacheControl r0 = r3.cacheControl()
            boolean r0 = r0.noStore
            if (r0 != 0) goto L2e
            com.squareup.okhttp.CacheControl r0 = r4.cacheControl()
            boolean r0 = r0.noStore
            if (r0 != 0) goto L2e
            r2 = 1
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: com.squareup.okhttp.internal.http.CacheStrategy.isCacheable(com.squareup.okhttp.Response, com.squareup.okhttp.Request):boolean");
    }

    public CacheStrategy(Request request, Response response) {
        this.networkRequest = request;
        this.cacheResponse = response;
    }
}
