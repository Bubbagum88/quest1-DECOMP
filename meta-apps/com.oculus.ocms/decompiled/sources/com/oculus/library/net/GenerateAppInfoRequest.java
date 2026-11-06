package com.oculus.library.net;

import com.google.gson.annotations.SerializedName;
import java.util.List;

/* loaded from: classes2.dex */
public class GenerateAppInfoRequest {
    public final List<EntitlementIdentifier> mEntitlementIdentifiers;

    public static class EntitlementIdentifier {

        @SerializedName("app_id")
        public final String itemId;

        @SerializedName("version_code")
        public final long versionCode;

        public EntitlementIdentifier(String str, long j) {
            this.itemId = str;
            this.versionCode = j;
        }
    }
}
