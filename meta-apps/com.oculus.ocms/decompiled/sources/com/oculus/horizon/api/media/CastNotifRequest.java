package com.oculus.horizon.api.media;

import com.google.common.collect.ImmutableMap;
import com.oculus.common.serial.BuildSerialUtil;
import com.oculus.http.core.base.ApiRequest;
import com.oculus.unifiedtelemetry.unifiedlogging.utils.SettingsManager;
import com.squareup.okhttp.internal.DiskLruCache;
import kotlin.C04780kz;

/* loaded from: classes2.dex */
public class CastNotifRequest extends ApiRequest<CastNotifResponse> {
    public final String mCastServerUrl;
    public final String mHmdSerialNumber;
    public final String mSessionId;
    public final Boolean mUseWwwSignaling;

    public CastNotifRequest(String str, String str2) {
        this(str, str2, false);
    }

    public ImmutableMap<String, String> getParams() {
        ImmutableMap.Builder builderA0O = C04780kz.A0O();
        builderA0O.put("cast_server_url", this.mCastServerUrl);
        builderA0O.put("session_id", this.mSessionId);
        builderA0O.put("use_www_signaling", this.mUseWwwSignaling.booleanValue() ? DiskLruCache.VERSION_1 : SettingsManager.DEFAULT_HW_DEVICE_ID);
        return C04780kz.A0P(builderA0O, "hmd_serial_number", this.mHmdSerialNumber);
    }

    public CastNotifRequest(String str, String str2, Boolean bool) {
        if (str != null) {
            this.mCastServerUrl = str;
            if (str2 != null) {
                this.mSessionId = str2;
                this.mUseWwwSignaling = bool;
                this.mHmdSerialNumber = BuildSerialUtil.A00();
                return;
            }
        }
        throw null;
    }
}
