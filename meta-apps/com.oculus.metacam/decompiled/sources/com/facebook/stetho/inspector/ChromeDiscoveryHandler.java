package com.facebook.stetho.inspector;

import android.content.Context;
import android.content.pm.PackageManager;
import android.net.Uri;
import com.facebook.acra.LogCatCollector;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.facebook.acra.util.HttpRequestMultipart;
import com.facebook.common.build.config.BuildConfig;
import com.facebook.stetho.common.ProcessUtil;
import com.facebook.stetho.server.SocketLike;
import com.facebook.stetho.server.http.HttpHandler;
import com.facebook.stetho.server.http.LightHttpBody;
import com.facebook.stetho.server.http.LightHttpRequest;
import com.facebook.stetho.server.http.LightHttpResponse;
import javax.annotation.Nullable;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class ChromeDiscoveryHandler implements HttpHandler {
    public final Context mContext;
    public final String mInspectorPath;

    @Nullable
    public LightHttpBody mPageListResponse;

    @Nullable
    public LightHttpBody mVersionResponse;

    public ChromeDiscoveryHandler(Context context, String str) {
        this.mContext = context;
        this.mInspectorPath = str;
    }

    private CharSequence getAppLabel() {
        Context context = this.mContext;
        return context.getPackageManager().getApplicationLabel(context.getApplicationInfo());
    }

    private String getAppLabelAndVersion() {
        StringBuilder sb = new StringBuilder();
        Context context = this.mContext;
        PackageManager packageManager = context.getPackageManager();
        sb.append(getAppLabel());
        sb.append('/');
        try {
            sb.append(packageManager.getPackageInfo(context.getPackageName(), 0).versionName);
            return sb.toString();
        } catch (PackageManager.NameNotFoundException e) {
            throw new RuntimeException(e);
        }
    }

    @Override // com.facebook.stetho.server.http.HttpHandler
    public boolean handleRequest(SocketLike socketLike, LightHttpRequest lightHttpRequest, LightHttpResponse lightHttpResponse) {
        String path = lightHttpRequest.uri.getPath();
        try {
            if ("/json/version".equals(path)) {
                LightHttpBody lightHttpBody = this.mVersionResponse;
                if (lightHttpBody == null) {
                    JSONObject jSONObject = new JSONObject();
                    jSONObject.put("WebKit-Version", "537.36 (@188492)");
                    jSONObject.put(HttpRequestMultipart.USER_AGENT, "Stetho");
                    jSONObject.put("Protocol-Version", "1.1");
                    jSONObject.put("Browser", getAppLabelAndVersion());
                    jSONObject.put("Android-Package", this.mContext.getPackageName());
                    lightHttpBody = LightHttpBody.create(jSONObject.toString(), "application/json");
                    this.mVersionResponse = lightHttpBody;
                }
                setSuccessfulResponse(lightHttpResponse, lightHttpBody);
                return true;
            }
            if ("/json".equals(path)) {
                LightHttpBody lightHttpBody2 = this.mPageListResponse;
                if (lightHttpBody2 == null) {
                    JSONArray jSONArray = new JSONArray();
                    JSONObject jSONObject2 = new JSONObject();
                    jSONObject2.put("type", ErrorReportingConstants.APP_NAME_KEY);
                    StringBuilder sb = new StringBuilder();
                    sb.append(getAppLabel());
                    sb.append(" (powered by Stetho)");
                    String processName = ProcessUtil.getProcessName();
                    int indexOf = processName.indexOf(58);
                    if (indexOf >= 0) {
                        sb.append(processName.substring(indexOf));
                    }
                    jSONObject2.put("title", sb.toString());
                    jSONObject2.put("id", "1");
                    jSONObject2.put("description", "");
                    StringBuilder sb2 = new StringBuilder();
                    sb2.append("ws://");
                    String str = this.mInspectorPath;
                    sb2.append(str);
                    jSONObject2.put("webSocketDebuggerUrl", sb2.toString());
                    jSONObject2.put("devtoolsFrontendUrl", new Uri.Builder().scheme(BuildConfig.HTTP_SCHEME).authority("chrome-devtools-frontend.appspot.com").appendEncodedPath("serve_rev").appendEncodedPath("@188492").appendEncodedPath("devtools.html").appendQueryParameter("ws", str).build().toString());
                    jSONArray.put(jSONObject2);
                    lightHttpBody2 = LightHttpBody.create(jSONArray.toString(), "application/json");
                    this.mPageListResponse = lightHttpBody2;
                }
                setSuccessfulResponse(lightHttpResponse, lightHttpBody2);
                return true;
            }
            if ("/json/activate/1".equals(path)) {
                setSuccessfulResponse(lightHttpResponse, LightHttpBody.create("Target activation ignored\n", "text/plain"));
                return true;
            }
            lightHttpResponse.code = 501;
            lightHttpResponse.reasonPhrase = "Not implemented";
            lightHttpResponse.body = LightHttpBody.create("No support for " + path + LogCatCollector.NEWLINE, "text/plain");
            return true;
        } catch (JSONException e) {
            lightHttpResponse.code = 500;
            lightHttpResponse.reasonPhrase = "Internal server error";
            lightHttpResponse.body = LightHttpBody.create(e.toString() + LogCatCollector.NEWLINE, "text/plain");
            return true;
        }
    }

    public static void setSuccessfulResponse(LightHttpResponse lightHttpResponse, LightHttpBody lightHttpBody) {
        lightHttpResponse.code = 200;
        lightHttpResponse.reasonPhrase = "OK";
        lightHttpResponse.body = lightHttpBody;
    }
}
