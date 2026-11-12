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

        public ApplicationPackageInfo(String str) {
            this.itemId = str;
            this.installedVersionCode = null;
            this.hasSourceStamp = false;
        }

        public ApplicationPackageInfo(String str, long j, boolean z) {
            this.itemId = str;
            this.installedVersionCode = Long.toString(j);
            this.hasSourceStamp = z;
        }
    }

    public GenerateUpdateInfoRequest(List<ApplicationPackageInfo> list) {
        this.mApplicationPackageInfos = list;
    }
}
