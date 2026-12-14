package com.oculus.tablet.view;

import android.net.Uri;
import androidx.annotation.Nullable;
import com.oculus.vrshell.SystemUXRoute;
import kotlin.C3xn;

/* loaded from: classes2.dex */
public class BackableViewModel extends C3xn {

    @Nullable
    public String mReturnRoute;

    @Nullable
    public String mReturnUri;

    public void clearReturnInfo() {
        this.mReturnRoute = null;
        this.mReturnUri = null;
    }

    @Nullable
    public String getReturnRoute() {
        return this.mReturnRoute;
    }

    @Nullable
    public String getReturnUri() {
        return this.mReturnUri;
    }

    public void setReturnRouteInfo(String str, String str2) {
        this.mReturnRoute = str;
        this.mReturnUri = str2;
    }

    public void setReturnRouteFromUri(Uri uri) {
        String queryParameter = uri.getQueryParameter("returnRoute");
        String queryParameter2 = uri.getQueryParameter("returnUri");
        if (queryParameter == null || queryParameter.isEmpty()) {
            if (queryParameter2 == null || queryParameter2.isEmpty()) {
                queryParameter = SystemUXRoute.AUI_TABLET_NONE.path();
            }
        } else if (queryParameter2 == null) {
            queryParameter2 = "";
        }
        setReturnRouteInfo(queryParameter, queryParameter2);
    }
}
