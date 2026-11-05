package com.oculus.mediaupload.io;

import android.content.Intent;
import android.net.Uri;
import com.oculus.common.vrshell.SystemUXRoute;
import java.io.UnsupportedEncodingException;
import java.net.URLEncoder;
import kotlin.C003303x;
import kotlin.C08530qc;

/* loaded from: classes2.dex */
public class FacebookGamingProfileGetTokenIntentHelper {
    public static final String FB_OAUTH_URL = new Uri.Builder().scheme("https").authority("www.facebook.com").appendPath("v3.2/dialog/oauth").query("client_id=1089784724699195&response_type=token&scope=user_friends&redirect_uri=https://yanhick.github.io/index.html").build().toString();
    public static final String OCULUS_GAMING_APP_ID = "1089784724699195";
    public static final String REDIRECT_URL = "https://yanhick.github.io/index.html";
    public static final String URI = "uri";
    public static final String UTF8_ENCODING = "UTF-8";
    public static final String WEBTASK_URI = "ovrweb://webtask?uri=";

    public static Intent A00() {
        String strA02;
        try {
            strA02 = C003303x.A02(WEBTASK_URI, URLEncoder.encode(FB_OAUTH_URL, "UTF-8"));
        } catch (UnsupportedEncodingException unused) {
            strA02 = null;
        }
        Intent intentA07 = C08530qc.A07("com.oculus.vrshell.intent.action.LAUNCH");
        intentA07.setPackage("com.oculus.vrshell");
        intentA07.putExtra("uri", strA02);
        intentA07.putExtra("intent_data", SystemUXRoute.DEFAULT_BROWSER.path());
        return intentA07;
    }
}
