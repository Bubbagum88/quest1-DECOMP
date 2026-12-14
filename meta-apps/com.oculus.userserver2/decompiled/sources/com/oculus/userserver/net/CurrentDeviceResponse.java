package com.oculus.userserver.net;

import com.google.gson.annotations.SerializedName;
import com.oculus.http.core.annotations.SingleEntryMapResponse;
import javax.annotation.Nullable;

@SingleEntryMapResponse
/* loaded from: classes2.dex */
public final class CurrentDeviceResponse {

    @SerializedName("current_device")
    @Nullable
    public CurrentDevice mCurrentDevice;

    public static final class CurrentDevice {

        @SerializedName("is_app_sharing_enabled")
        @Nullable
        public boolean mIsAppSharingEnabled;
    }
}
