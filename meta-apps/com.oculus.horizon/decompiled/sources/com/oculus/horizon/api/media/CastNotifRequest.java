package com.oculus.horizon.api.media;

import com.google.common.collect.ImmutableMap;
import com.google.common.collect.RegularImmutableMap;
import com.oculus.common.serial.BuildSerialUtil;
import com.oculus.http.core.base.ApiRequest;
import com.squareup.okhttp.internal.DiskLruCache;
import java.util.Arrays;
import kotlin.AnonymousClass000;
import kotlin.C04550ex;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public class CastNotifRequest extends ApiRequest<CastNotifResponse> {
    public final String mCastServerUrl;
    public final String mHmdSerialNumber;
    public final String mSessionId;
    public final Boolean mUseWwwSignaling;

    public ImmutableMap<String, String> getParams() {
        Object[] objArrCopyOf = new Object[8];
        String strA0f = C08530qc.A0f();
        C04550ex.A01("client_mutation_id", strA0f);
        AnonymousClass000.A1I(objArrCopyOf, "client_mutation_id", strA0f);
        C08520qb.A1X(objArrCopyOf, "cast_server_url", this.mCastServerUrl);
        String str = this.mSessionId;
        C04550ex.A01("session_id", str);
        objArrCopyOf[4] = "session_id";
        objArrCopyOf[5] = str;
        String str2 = this.mUseWwwSignaling.booleanValue() ? DiskLruCache.VERSION_1 : "0";
        int length = objArrCopyOf.length;
        if (8 > length) {
            int iA00 = C08520qb.A00(length);
            if (iA00 < 8) {
                iA00 = C08520qb.A01(7);
            }
            objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA00);
        }
        C08520qb.A1Z(objArrCopyOf, "use_www_signaling", str2);
        String str3 = this.mHmdSerialNumber;
        int length2 = objArrCopyOf.length;
        if (10 > length2) {
            int iA002 = C08520qb.A00(length2);
            if (iA002 < 10) {
                iA002 = C08520qb.A01(9);
            }
            objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA002);
        }
        C08530qc.A1T(objArrCopyOf, "hmd_serial_number", str3);
        return RegularImmutableMap.A00(objArrCopyOf, 5);
    }

    public CastNotifRequest(String str, String str2) {
        this(str, str2, C08540qd.A0f());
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
