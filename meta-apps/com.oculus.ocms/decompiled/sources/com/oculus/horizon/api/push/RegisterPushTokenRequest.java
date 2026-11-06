package com.oculus.horizon.api.push;

import com.google.common.collect.ImmutableMap;
import com.oculus.appmanager.assets.database.assetcontract.AssetContract;
import com.oculus.http.core.base.ApiRequest;
import com.oculus.library.sync.LibrarySyncMutationParams;
import kotlin.C04780kz;

/* loaded from: classes2.dex */
public class RegisterPushTokenRequest extends ApiRequest<PushTokenResponse> {
    public String app_version;
    public String device_id;
    public String hmd_serial;
    public String os_version;
    public String token;

    public RegisterPushTokenRequest(String str, String str2, String str3, String str4, String str5) {
        this.token = str;
        this.device_id = str2;
        this.os_version = str3;
        this.app_version = str4;
        this.hmd_serial = str5;
    }

    public ImmutableMap<String, String> getParams() {
        ImmutableMap.Builder builderA0O = C04780kz.A0O();
        builderA0O.put("token", this.token);
        builderA0O.put(LibrarySyncMutationParams.PARAM_DEVICE_ID, this.device_id);
        builderA0O.put("os_version", this.os_version);
        builderA0O.put(AssetContract.AssetTableColumns.APP_VERSION, this.app_version);
        return C04780kz.A0P(builderA0O, "hmd_serial", this.hmd_serial);
    }
}
