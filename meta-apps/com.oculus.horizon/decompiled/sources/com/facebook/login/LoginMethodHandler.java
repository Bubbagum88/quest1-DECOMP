package com.facebook.login;

import android.os.Bundle;
import android.os.Parcel;
import android.os.Parcelable;
import android.util.Base64;
import com.facebook.AccessToken;
import com.facebook.AccessTokenSource;
import com.facebook.FacebookException;
import com.facebook.appevents.AppEventsLogger;
import com.facebook.internal.AnalyticsEvents;
import com.facebook.internal.Utility;
import java.io.UnsupportedEncodingException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collection;
import java.util.Date;
import java.util.Map;
import kotlin.AnonymousClass000;
import kotlin.C08540qd;
import org.json.JSONException;

/* loaded from: classes2.dex */
public abstract class LoginMethodHandler implements Parcelable {
    public Map<String, String> A00;
    public LoginClient A01;

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Collection<Ljava/lang/String;>;Landroid/os/Bundle;Lcom/facebook/AccessTokenSource;Ljava/lang/String;)Lcom/facebook/AccessToken; */
    public static AccessToken A00(Bundle bundle, AccessTokenSource accessTokenSource, String str, Collection collection) throws FacebookException, NumberFormatException {
        Collection collectionA0p = collection;
        Date bundleLongAsDate = Utility.getBundleLongAsDate(bundle, AccessToken.EXPIRES_IN_KEY, new Date());
        String string = bundle.getString("access_token");
        String string2 = bundle.getString("granted_scopes");
        if (!Utility.isNullOrEmpty(string2)) {
            collectionA0p = C08540qd.A0p(Arrays.asList(string2.split(",")));
        }
        String string3 = bundle.getString("denied_scopes");
        ArrayList arrayListA0p = !Utility.isNullOrEmpty(string3) ? C08540qd.A0p(Arrays.asList(string3.split(","))) : null;
        if (Utility.isNullOrEmpty(string)) {
            return null;
        }
        String string4 = bundle.getString("signed_request");
        if (string4 == null || string4.isEmpty()) {
            throw C08540qd.A0K("Authorization response does not contain the signed_request");
        }
        try {
            String[] strArrSplit = string4.split("\\.");
            if (strArrSplit.length == 2) {
                return new AccessToken(string, str, C08540qd.A12(new String(Base64.decode(strArrSplit[1], 0), "UTF-8")).getString("user_id"), collectionA0p, arrayListA0p, accessTokenSource, bundleLongAsDate, new Date());
            }
        } catch (UnsupportedEncodingException | JSONException unused) {
        }
        throw C08540qd.A0K("Failed to retrieve user_id from signed_request");
    }

    public final String A01() {
        return this instanceof WebViewLoginMethodHandler ? "web_view" : this instanceof KatanaProxyLoginMethodHandler ? "katana_proxy_auth" : this instanceof GetTokenLoginMethodHandler ? "get_token" : "device_auth";
    }

    public final void A02(String str) {
        LoginClient loginClient = this.A01;
        String str2 = loginClient.A03.A04;
        AppEventsLogger appEventsLogger = new AppEventsLogger(loginClient.A02.getActivity(), str2);
        Bundle bundleA06 = AnonymousClass000.A06();
        bundleA06.putString(AnalyticsEvents.PARAMETER_WEB_LOGIN_E2E, str);
        bundleA06.putLong(AnalyticsEvents.PARAMETER_WEB_LOGIN_SWITCHBACK_TIME, System.currentTimeMillis());
        bundleA06.putString("app_id", str2);
        AppEventsLogger.A02(bundleA06, appEventsLogger, AnalyticsEvents.EVENT_WEB_LOGIN_COMPLETE, true);
    }

    public final void A03(String str, Object obj) {
        Map mapA0l = this.A00;
        if (mapA0l == null) {
            mapA0l = AnonymousClass000.A0l();
            this.A00 = mapA0l;
        }
        mapA0l.put(str, obj == null ? null : obj.toString());
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        Utility.writeStringMapToParcel(parcel, this.A00);
    }

    public LoginMethodHandler(Parcel parcel) {
        this.A00 = Utility.readStringMapFromParcel(parcel);
    }

    public LoginMethodHandler(LoginClient loginClient) {
        this.A01 = loginClient;
    }
}
