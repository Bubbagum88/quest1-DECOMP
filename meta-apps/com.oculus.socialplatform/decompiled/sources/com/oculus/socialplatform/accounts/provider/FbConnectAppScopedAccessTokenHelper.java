package com.oculus.socialplatform.accounts.provider;

import android.content.Context;
import android.database.Cursor;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.socialplatform.accounts.provider.Constants;
import java.io.IOException;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FbConnectAppScopedAccessTokenHelper {
    public static String queryAccessToken(Context context) throws IOException {
        Cursor query = context.getContentResolver().query(C1Gc.A0H(Constants.FbConnect.FB_CONNECT_APP_SCOPED_ACCESS_TOKEN_URI.buildUpon(), "override_oc_app_id", "3534234083363713"), null, null, null, null);
        if (query != null) {
            try {
                if (query.moveToNext()) {
                    int columnIndex = query.getColumnIndex("fb_app_id");
                    if (columnIndex < 0) {
                        throw AnonymousClass001.A0J("Failed to query access token: Response doesn't contain fb_app_id.");
                    }
                    if (!"581956559359077".equals(query.getString(columnIndex))) {
                        throw AnonymousClass001.A0J("Failed to query access token: Returned fb_app_id doesn't match Messenger VR.");
                    }
                    int columnIndexOrThrow = query.getColumnIndexOrThrow("access_token");
                    if (columnIndexOrThrow < 0) {
                        throw AnonymousClass001.A0J("Failed to query access token: Response doesn't contain access token.");
                    }
                    String string = query.getString(columnIndexOrThrow);
                    if (string == null) {
                        throw AnonymousClass001.A0J("Failed to query access token: Response doesn't contain access token.");
                    }
                    query.close();
                    return string;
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
        throw AnonymousClass001.A0J("Failed to query access token: empty response.");
    }
}
