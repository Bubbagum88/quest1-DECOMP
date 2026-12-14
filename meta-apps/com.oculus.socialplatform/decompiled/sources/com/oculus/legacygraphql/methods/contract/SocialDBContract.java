package com.oculus.legacygraphql.methods.contract;

import android.net.Uri;
import com.oculus.common.build.BuildConstants;
import kotlin.C03K;
import kotlin.C1Gc;

/* loaded from: classes2.dex */
public class SocialDBContract {

    public static class Parties {
        public static final String AUTHORITY;
        public static final Uri CONTENT_URI;

        static {
            String A05 = C03K.A05(BuildConstants.PACKAGE_NAME_HORIZON, ".parties");
            AUTHORITY = A05;
            CONTENT_URI = C1Gc.A0I(A05, "/parties");
        }
    }

    public static class Presence {
        public static final String ARG_USER_ID = "userId";
        public static final String AUTHORITY;
        public static final Uri CONTENT_URI;

        static {
            String A05 = C03K.A05(BuildConstants.PACKAGE_NAME_HORIZON, ".social");
            AUTHORITY = A05;
            CONTENT_URI = C1Gc.A0I(A05, "/presence");
        }
    }
}
