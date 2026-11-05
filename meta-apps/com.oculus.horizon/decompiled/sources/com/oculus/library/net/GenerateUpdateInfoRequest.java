package com.oculus.library.net;

import com.google.gson.annotations.SerializedName;
import java.util.List;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public class GenerateUpdateInfoRequest {
    public List<ApplicationPackageInfo> mApplicationPackageInfos;

    public static class ApplicationPackageInfo {

        @SerializedName("has_source_stamp")
        public final boolean hasSourceStamp;

        @SerializedName("installed_version_code")
        @Nullable
        public final String installedVersionCode;

        @SerializedName("app_id")
        public final String itemId;
    }
}
