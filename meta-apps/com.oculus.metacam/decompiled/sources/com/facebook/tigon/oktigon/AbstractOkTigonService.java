package com.facebook.tigon.oktigon;

import android.net.Uri;
import com.facebook.acra.util.HttpRequestMultipart;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.tigon.iface.TigonRequest;
import com.facebook.tigon.javaservice.AbstractRequestToken;
import com.facebook.tigon.javaservice.JavaBackedTigonService;
import java.io.IOException;
import java.util.Map;
import javax.annotation.Nullable;
import okhttp3.Call;
import okhttp3.OkHttpClient;
import okhttp3.Request;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AbstractOkTigonService implements JavaBackedTigonService {
    public final String mAccessToken;
    public final OkHttpClient mOkHttpClient;
    public String mUserAgent;

    public AbstractOkTigonService(OkHttpClient okHttpClient, @Nullable String str, String str2) {
        this.mOkHttpClient = okHttpClient;
        this.mAccessToken = str;
        this.mUserAgent = str2;
    }

    @DoNotStrip
    public void setUserAgent(String str) {
        this.mUserAgent = str;
    }

    @Override // com.facebook.tigon.javaservice.JavaBackedTigonService
    @DoNotStrip
    public void submitHttpRequest(AbstractRequestToken abstractRequestToken, TigonRequest tigonRequest, byte[] bArr) throws IOException {
        OkTigonRequestToken okTigonRequestToken = (OkTigonRequestToken) abstractRequestToken;
        Request.Builder builder = new Request.Builder();
        String url = tigonRequest.url();
        String str = this.mAccessToken;
        if (str != null) {
            url = Uri.parse(url).buildUpon().appendQueryParameter("access_token", str).build().toString();
        }
        builder.url(url);
        String str2 = null;
        boolean z = false;
        for (Map.Entry<String, String> entry : tigonRequest.headers().entrySet()) {
            String key = entry.getKey();
            String value = entry.getValue();
            if (HttpRequestMultipart.CONTENT_TYPE.equalsIgnoreCase(key)) {
                str2 = value;
            } else {
                builder.header(key, value);
            }
            if (HttpRequestMultipart.USER_AGENT.equalsIgnoreCase(key)) {
                z = true;
            }
        }
        builder.method(tigonRequest.method(), bArr != null ? new OkTigonRequestBody(bArr, str2) : null);
        if (!z) {
            builder.headers.add(HttpRequestMultipart.USER_AGENT, this.mUserAgent);
        }
        Call newCall = this.mOkHttpClient.newCall(builder.build());
        okTigonRequestToken.mActiveCall = newCall;
        newCall.enqueue(okTigonRequestToken);
    }
}
