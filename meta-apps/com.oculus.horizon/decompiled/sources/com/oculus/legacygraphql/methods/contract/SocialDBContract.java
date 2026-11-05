package com.oculus.legacygraphql.methods.contract;

import android.net.Uri;
import com.oculus.common.build.BuildConstants;
import kotlin.C003303x;
import kotlin.C08520qb;

/* loaded from: classes2.dex */
public class SocialDBContract {

    public static class Parties {
        public static final String AUTHORITY;
        public static final Uri CONTENT_URI;

        static {
            String strA02 = C003303x.A02(BuildConstants.PACKAGE_NAME_HORIZON, ".parties");
            AUTHORITY = strA02;
            CONTENT_URI = C08520qb.A0G(strA02, "/parties");
        }
    }

    public static class Presence {
        public static final String ARG_USER_ID = "userId";
        public static final String AUTHORITY;
        public static final Uri CONTENT_URI;

        static {
            String strA02 = C003303x.A02(BuildConstants.PACKAGE_NAME_HORIZON, ".social");
            AUTHORITY = strA02;
            CONTENT_URI = C08520qb.A0G(strA02, "/presence");
        }
    }
}
