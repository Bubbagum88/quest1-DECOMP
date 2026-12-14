package com.oculus.horizon.api.media;

import android.os.Build;
import com.google.common.collect.ImmutableMap;
import com.oculus.common.serial.BuildSerialUtil;
import com.oculus.http.core.base.ApiRequest;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes2.dex */
public class CastNotifRequest extends ApiRequest<CastNotifResponse> {
    public final String mCastServerUrl;
    public final String mHmdSerialNumber;
    public final String mSessionId;
    public final Boolean mUseWwwSignaling;

    public CastNotifRequest(String str, String str2, Boolean bool) {
        String str3;
        this.mCastServerUrl = str;
        this.mSessionId = str2;
        this.mUseWwwSignaling = bool;
        try {
            str3 = Build.getSerial();
        } catch (SecurityException unused) {
            str3 = BuildSerialUtil.PERMISSION_DENIED;
        }
        this.mHmdSerialNumber = str3;
    }

    public ImmutableMap<String, String> getParams() {
        ImmutableMap.Builder A0O = C1Gd.A0O();
        A0O.put("client_mutation_id", C1Gc.A0p());
        A0O.put("cast_server_url", this.mCastServerUrl);
        A0O.put("session_id", this.mSessionId);
        A0O.put("use_www_signaling", this.mUseWwwSignaling.booleanValue() ? "1" : "0");
        return C1Gd.A0P(A0O, "hmd_serial_number", this.mHmdSerialNumber);
    }

    public CastNotifRequest(String str, String str2) {
        this(str, str2, C1Gc.A0h());
    }
}
