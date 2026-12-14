package com.oculus.userserver.net;

import com.google.gson.annotations.SerializedName;
import com.oculus.http.core.annotations.SingleEntryMapResponse;
import java.util.List;
import javax.annotation.Nullable;

@SingleEntryMapResponse
/* loaded from: classes2.dex */
public final class FetchDeviceUsersResponse {

    @SerializedName("users_on_device")
    @Nullable
    public List<UserOnDevice> mUsersOnDevice;

    public static final class UserOnDevice {

        @SerializedName("id")
        @Nullable
        public String mId;

        @SerializedName("user_status")
        @Nullable
        public String mStatus;
    }
}
