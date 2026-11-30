package com.oculus.common.httpclient;

import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;
import okhttp3.Interceptor;
import okhttp3.Request;
import okhttp3.Response;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class VrShellUserAgentInterceptor extends Request.Builder implements Interceptor {
    private final String mUserAgent;

    public VrShellUserAgentInterceptor(String str, String str2, String str3, String str4) {
        UserAgentBuilder userAgentBuilder = new UserAgentBuilder();
        userAgentBuilder.mHttpAgent = System.getProperty("http.agent");
        userAgentBuilder.mProperties.put("FBAN", "OculusVrShell");
        userAgentBuilder.mProperties.put("FBAV", str);
        userAgentBuilder.mProperties.put("FBBV", str2);
        userAgentBuilder.mProperties.put("FBLC", str4);
        userAgentBuilder.mProperties.put("FBPN", str3);
        StringBuilder sb = new StringBuilder();
        sb.append(userAgentBuilder.mHttpAgent);
        sb.append(" [");
        for (String str5 : UserAgentBuilder.FIXED_ORDER_KEYS) {
            sb.append(String.format(null, "%s/%s;", str5, userAgentBuilder.sanitize(userAgentBuilder.mProperties.get(str5))));
        }
        for (String str6 : UserAgentBuilder.OPTIONAL_KEYS) {
            sb.append(String.format(null, "%s/%s;", str6, userAgentBuilder.sanitize(userAgentBuilder.mProperties.get(str6))));
        }
        sb.append("]");
        this.mUserAgent = sb.toString();
    }

    @Override // okhttp3.Interceptor
    public final Response intercept(Interceptor.Chain chain) throws IOException {
        return chain.proceed(chain.request().newBuilder().addHeader("User-Agent", this.mUserAgent).build());
    }
}
