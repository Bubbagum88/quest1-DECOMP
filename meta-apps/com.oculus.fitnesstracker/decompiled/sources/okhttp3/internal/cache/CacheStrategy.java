package okhttp3.internal.cache;

import com.oculus.fitnesstracker.bluetooth.FitnessBluetoothToasterUtils;
import java.util.Date;
import java.util.concurrent.TimeUnit;
import okhttp3.CacheControl;
import okhttp3.Headers;
import okhttp3.Request;
import okhttp3.Response;
import okhttp3.internal.http.HttpDate;
import okhttp3.internal.http.HttpHeaders;

/* loaded from: classes2.dex */
public final class CacheStrategy {
    public final Response cacheResponse;
    public final Request networkRequest;

    public class Factory {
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
            long max = date != null ? Math.max(0L, this.receivedResponseMillis - date.getTime()) : 0L;
            int i = this.ageSeconds;
            if (i != -1) {
                max = Math.max(max, TimeUnit.SECONDS.toMillis(i));
            }
            long j = this.receivedResponseMillis;
            return max + (j - this.sentRequestMillis) + (this.nowMillis - j);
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

        private CacheStrategy getCandidate() {
            int i;
            Response response = this.cacheResponse;
            if (response != null) {
                Request request = this.request;
                if ((!request.url.isHttps() || response.handshake != null) && CacheStrategy.isCacheable(response, request)) {
                    CacheControl cacheControl = this.request.cacheControl();
                    if (!cacheControl.noCache && !hasConditions(this.request)) {
                        CacheControl cacheControl2 = this.cacheResponse.cacheControl();
                        long cacheResponseAge = cacheResponseAge();
                        long computeFreshnessLifetime = computeFreshnessLifetime();
                        int i2 = cacheControl.maxAgeSeconds;
                        if (i2 != -1) {
                            computeFreshnessLifetime = Math.min(computeFreshnessLifetime, TimeUnit.SECONDS.toMillis(i2));
                        }
                        int i3 = cacheControl.minFreshSeconds;
                        long j = 0;
                        long millis = i3 != -1 ? TimeUnit.SECONDS.toMillis(i3) : 0L;
                        if (!cacheControl2.mustRevalidate && (i = cacheControl.maxStaleSeconds) != -1) {
                            j = TimeUnit.SECONDS.toMillis(i);
                        }
                        if (!cacheControl2.noCache) {
                            long j2 = millis + cacheResponseAge;
                            if (j2 < j + computeFreshnessLifetime) {
                                Response.Builder builder = new Response.Builder(this.cacheResponse);
                                if (j2 >= computeFreshnessLifetime) {
                                    builder.addHeader("Warning", "110 HttpURLConnection \"Response is stale\"");
                                }
                                if (cacheResponseAge > FitnessBluetoothToasterUtils.HEARTRATE_SETTINGS_APP_NOTIFICATION_MIN_ELAPSED_TIME_TO_TRIGGER && isFreshnessLifetimeHeuristic()) {
                                    builder.addHeader("Warning", "113 HttpURLConnection \"Heuristic expiration\"");
                                }
                                return new CacheStrategy(null, builder.build());
                            }
                        }
                        String str = this.etag;
                        String str2 = "If-Modified-Since";
                        if (str != null) {
                            str2 = "If-None-Match";
                        } else if (this.lastModified != null) {
                            str = this.lastModifiedString;
                        } else if (this.servedDate != null) {
                            str = this.servedDateString;
                        }
                        Headers.Builder newBuilder = this.request.headers.newBuilder();
                        newBuilder.addLenient(str2, str);
                        Request.Builder builder2 = new Request.Builder(this.request);
                        builder2.headers(new Headers(newBuilder));
                        return new CacheStrategy(builder2.build(), this.cacheResponse);
                    }
                }
            }
            return new CacheStrategy(this.request, null);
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
                this.sentRequestMillis = response.sentRequestAtMillis;
                this.receivedResponseMillis = response.receivedResponseAtMillis;
                Headers headers = response.headers;
                int length = headers.namesAndValues.length >> 1;
                for (int i = 0; i < length; i++) {
                    String[] strArr = headers.namesAndValues;
                    int i2 = i << 1;
                    String str = strArr[i2];
                    String str2 = strArr[i2 + 1];
                    if ("Date".equalsIgnoreCase(str)) {
                        this.servedDate = HttpDate.parse(str2);
                        this.servedDateString = str2;
                    } else if ("Expires".equalsIgnoreCase(str)) {
                        this.expires = HttpDate.parse(str2);
                    } else if ("Last-Modified".equalsIgnoreCase(str)) {
                        this.lastModified = HttpDate.parse(str2);
                        this.lastModifiedString = str2;
                    } else if ("ETag".equalsIgnoreCase(str)) {
                        this.etag = str2;
                    } else if ("Age".equalsIgnoreCase(str)) {
                        this.ageSeconds = HttpHeaders.parseSeconds(str2, -1);
                    }
                }
            }
        }

        public CacheStrategy get() {
            CacheStrategy candidate = getCandidate();
            return (candidate.networkRequest == null || !this.request.cacheControl().onlyIfCached) ? candidate : new CacheStrategy(null, null);
        }
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x004f, code lost:
    
        if (r3.cacheControl().isPrivate == false) goto L23;
     */
    /* JADX WARN: Removed duplicated region for block: B:22:0x002e A[RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean isCacheable(okhttp3.Response r3, okhttp3.Request r4) {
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
            okhttp3.CacheControl r0 = r3.cacheControl()
            int r1 = r0.maxAgeSeconds
            r0 = -1
            if (r1 != r0) goto L51
            okhttp3.CacheControl r0 = r3.cacheControl()
            boolean r0 = r0.isPublic
            if (r0 != 0) goto L51
            okhttp3.CacheControl r0 = r3.cacheControl()
            boolean r0 = r0.isPrivate
            if (r0 == 0) goto L2e
        L51:
            okhttp3.CacheControl r0 = r3.cacheControl()
            boolean r0 = r0.noStore
            if (r0 != 0) goto L2e
            okhttp3.CacheControl r0 = r4.cacheControl()
            boolean r0 = r0.noStore
            if (r0 != 0) goto L2e
            r2 = 1
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: okhttp3.internal.cache.CacheStrategy.isCacheable(okhttp3.Response, okhttp3.Request):boolean");
    }

    public CacheStrategy(Request request, Response response) {
        this.networkRequest = request;
        this.cacheResponse = response;
    }
}
