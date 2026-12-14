package com.oculus.common.fbauth;

import android.app.Application;
import android.database.Cursor;
import android.net.Uri;
import android.util.Log;
import androidx.annotation.Nullable;
import java.io.IOException;
import kotlin.AbstractC04140jt;
import kotlin.AbstractC04230k2;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C05s;
import kotlin.C06Y;
import kotlin.C0A4;
import kotlin.C0B1;
import kotlin.C0C0;
import kotlin.C13E;
import kotlin.C13F;
import kotlin.C13G;
import kotlin.C13L;
import kotlin.C13Q;
import kotlin.InterfaceC067613o;
import kotlin.InterfaceC067713p;
import kotlin.InterfaceC067913r;

/* loaded from: classes.dex */
public class FBAuthManager {
    public static final String COLUMN_KEY_ACCESS_TOKEN = "access_token";
    public static final String COLUMN_KEY_FB_APP_ID = "fb_app_id";
    public static final String PARAM_KEY_OVERRIDE_OC_APP_ID = "override_oc_app_id";
    public static final String TAG = "FBAuthManager";
    public static final String URI_STRING = "content://com.oculus.horizon.fbconnect/app_scoped_access_token";

    @Nullable
    public static AbstractC04140jt<String> sAccessTokenSingle;

    @Nullable
    public static Application sApplication;

    @Nullable
    public static String sFbAppId;

    @Nullable
    public static String sOcAppId;

    public static void destroy() {
        sAccessTokenSingle = null;
        sApplication = null;
        sFbAppId = null;
        sOcAppId = null;
    }

    public static synchronized String generateAccessToken() throws IOException {
        String string;
        synchronized (FBAuthManager.class) {
            Application application = sApplication;
            FBAuthManager$$ExternalSyntheticBackport0.m(application, "FBAuthManager.queryAccessToken: Must call initialize first.");
            FBAuthManager$$ExternalSyntheticBackport0.m(sFbAppId, "FBAuthManager.queryAccessToken: Must call initialize first.");
            FBAuthManager$$ExternalSyntheticBackport0.m(sOcAppId, "FBAuthManager.queryAccessToken: Must call initialize first.");
            Cursor query = application.getContentResolver().query(Uri.parse(URI_STRING).buildUpon().appendQueryParameter("override_oc_app_id", sOcAppId).build(), null, null, null, null);
            if (query != null) {
                try {
                    if (query.moveToFirst()) {
                        if (!sFbAppId.equals(query.getString(query.getColumnIndexOrThrow("fb_app_id")))) {
                            throw AnonymousClass001.A0J("Something went wrong when generating access token: Returned fb_app_id doesn't match Messenger VR FB app ID.");
                        }
                        string = query.getString(query.getColumnIndexOrThrow("access_token"));
                        query.close();
                    }
                } catch (Throwable th) {
                    if (query != null) {
                        try {
                            query.close();
                        } catch (Throwable unused) {
                        }
                    }
                    throw th;
                }
            }
            throw AnonymousClass001.A0J("ContentProvider query failed to generate access token.");
        }
        return string;
    }

    public static void initialize(Application application, String str, String str2) {
        if ((!C06Y.A00(sApplication, application) || !C06Y.A00(sFbAppId, str) || !C06Y.A00(sOcAppId, str2)) && sApplication != null && sFbAppId != null && sOcAppId != null) {
            throw AnonymousClass002.A05("FBAuthManager.initialize is initialized to different values");
        }
        sApplication = application;
        sFbAppId = str;
        sOcAppId = str2;
    }

    public static synchronized AbstractC04140jt<String> queryAccessToken() {
        AbstractC04140jt<String> abstractC04140jt;
        synchronized (FBAuthManager.class) {
            abstractC04140jt = sAccessTokenSingle;
            if (abstractC04140jt == null) {
                InterfaceC067613o A0B = AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.common.fbauth.FBAuthManager$$ExternalSyntheticLambda1
                    @Override // kotlin.InterfaceC067713p
                    public final void subscribe(InterfaceC067913r interfaceC067913r) {
                        interfaceC067913r.onSuccess(FBAuthManager.generateAccessToken());
                    }
                }).A0B(new C13Q() { // from class: com.oculus.common.fbauth.FBAuthManager$$ExternalSyntheticLambda2
                    @Override // kotlin.C13Q
                    public final void accept(Object obj) {
                        Log.e(FBAuthManager.TAG, "Failed to fetch access token");
                    }
                });
                AbstractC04230k2 A2j = A0B instanceof C13E ? ((C13E) A0B).A2j() : new C0A4(A0B);
                C13L<Object> c13l = C13G.A04;
                C13F.A04(c13l, "predicate is null");
                abstractC04140jt = new C0B1<>(new C0C0(new C05s(A2j, c13l, 5L)).A0A(ExecutorUtil.SCHEDULER));
                sAccessTokenSingle = abstractC04140jt;
            }
        }
        return abstractC04140jt;
    }
}
