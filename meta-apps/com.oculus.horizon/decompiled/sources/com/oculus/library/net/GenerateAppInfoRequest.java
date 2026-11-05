package com.oculus.library.net;

import com.google.gson.annotations.SerializedName;
import com.oculus.ocms.entitlements.data.localapp.LocalAppDatabaseConstants;
import java.util.List;

/* loaded from: classes2.dex */
public class GenerateAppInfoRequest {
    public final List<EntitlementIdentifier> mEntitlementIdentifiers;

    public static class EntitlementIdentifier {

        @SerializedName("app_id")
        public final String itemId;

        @SerializedName(LocalAppDatabaseConstants.COLUMN_VERSION_CODE)
        public final long versionCode;
    }
}
