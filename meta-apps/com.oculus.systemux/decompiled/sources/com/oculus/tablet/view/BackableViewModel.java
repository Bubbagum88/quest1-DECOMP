package com.oculus.tablet.view;

import android.net.Uri;
import androidx.annotation.Nullable;
import androidx.databinding.BaseObservable;
import com.oculus.vrshell.SystemUXRoute;

/* loaded from: classes.dex */
public class BackableViewModel extends BaseObservable {

    @Nullable
    private String mReturnRoute;

    @Nullable
    private String mReturnUri;

    public void setReturnRouteInfo(String str, String str2) {
        this.mReturnRoute = str;
        this.mReturnUri = str2;
    }

    @Nullable
    public String getReturnRoute() {
        return this.mReturnRoute;
    }

    @Nullable
    public String getReturnUri() {
        return this.mReturnUri;
    }

    public void clearReturnInfo() {
        this.mReturnRoute = null;
        this.mReturnUri = null;
    }

    public void setReturnRouteFromUri(Uri uri) {
        String queryParameter = uri.getQueryParameter("returnRoute");
        String queryParameter2 = uri.getQueryParameter("returnUri");
        if ((queryParameter == null || queryParameter.isEmpty()) && (queryParameter2 == null || queryParameter2.isEmpty())) {
            queryParameter = SystemUXRoute.AUI_TABLET_NONE.path();
        } else if (queryParameter != null && queryParameter2 == null) {
            queryParameter2 = "";
        }
        setReturnRouteInfo(queryParameter, queryParameter2);
    }
}
