package com.oculus.horizon.linkedaccounts.provider;

import android.net.Uri;
import com.oculus.common.build.BuildConstants;
import kotlin.C003303x;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public final class LinkedAccountsContentProviderContract {
    public static final String AUTHORITY = C003303x.A02(BuildConstants.PACKAGE_NAME_HORIZON, ".linkedaccounts");
    public static final Uri CONTENT_URI = C08540qd.A0E(C08540qd.A0D().authority(AUTHORITY), "accounts");

    public static class Projection {
        public static final String ACCESS_TOKEN = "access_token";
        public static final String SERVICE_PROVIDER = "service_provider";
        public static final String USER_ID = "user_id";
    }
}
