package com.oculus.horizon.fbconnect.contract;

import android.net.Uri;
import com.oculus.common.build.BuildConstants;
import kotlin.C003303x;
import kotlin.C08520qb;

/* loaded from: classes2.dex */
public class FBConnectContent {
    public static final String AUTHORITY = C003303x.A02(BuildConstants.PACKAGE_NAME_HORIZON, ".fbconnect");

    public static class Account {
        public static final String ACCESS_TOKEN = "accesstoken";
        public static final Uri CONTENT_URI = C08520qb.A0G(FBConnectContent.AUTHORITY, "/account");
        public static final String PROFILE_PICTURE = "profile_picture";
        public static final String USER_ID = "userid";
        public static final String USER_NAME = "user_name";
    }

    public static class AppScopedAccessToken {
        public static final String ACCESS_TOKEN = "access_token";
        public static final String FB_APP_ID = "fb_app_id";
        public static final String OVERRIDE_OC_APP_ID = "override_oc_app_id";
        public static final Uri URI = C08520qb.A0G(FBConnectContent.AUTHORITY, "/app_scoped_access_token");
    }
}
