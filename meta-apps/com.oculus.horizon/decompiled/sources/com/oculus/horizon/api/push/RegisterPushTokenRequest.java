package com.oculus.horizon.api.push;

import com.google.common.collect.ImmutableMap;
import com.google.common.collect.RegularImmutableMap;
import com.oculus.appmanager.assets.database.assetcontract.AssetContract;
import com.oculus.http.core.base.ApiRequest;
import java.util.Arrays;
import kotlin.AnonymousClass000;
import kotlin.C04550ex;
import kotlin.C08520qb;
import kotlin.C08530qc;

/* loaded from: classes2.dex */
public class RegisterPushTokenRequest extends ApiRequest<PushTokenResponse> {
    public String app_version;
    public String device_id;
    public String hmd_serial;
    public String os_version;
    public String token;

    public ImmutableMap<String, String> getParams() {
        Object[] objArrCopyOf = new Object[8];
        String strA0f = C08530qc.A0f();
        C04550ex.A01("client_mutation_id", strA0f);
        AnonymousClass000.A1I(objArrCopyOf, "client_mutation_id", strA0f);
        C08520qb.A1X(objArrCopyOf, "token", this.token);
        C08520qb.A1Y(objArrCopyOf, "device_id", this.device_id);
        String str = this.os_version;
        int length = objArrCopyOf.length;
        if (8 > length) {
            int iA00 = C08520qb.A00(length);
            if (iA00 < 8) {
                iA00 = C08520qb.A01(7);
            }
            objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA00);
        }
        C08520qb.A1Z(objArrCopyOf, "os_version", str);
        String str2 = this.app_version;
        int length2 = objArrCopyOf.length;
        if (10 > length2) {
            int iA002 = C08520qb.A00(length2);
            if (iA002 < 10) {
                iA002 = C08520qb.A01(9);
            }
            objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA002);
        }
        C08530qc.A1T(objArrCopyOf, AssetContract.AssetTableColumns.APP_VERSION, str2);
        String str3 = this.hmd_serial;
        int length3 = objArrCopyOf.length;
        if (12 > length3) {
            int iA003 = C08520qb.A00(length3);
            if (iA003 < 12) {
                iA003 = C08520qb.A01(11);
            }
            objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA003);
        }
        C08530qc.A1U(objArrCopyOf, "hmd_serial", str3);
        return RegularImmutableMap.A00(objArrCopyOf, 6);
    }

    public RegisterPushTokenRequest(String str, String str2, String str3, String str4, String str5) {
        this.token = str;
        this.device_id = str2;
        this.os_version = str3;
        this.app_version = str4;
        this.hmd_serial = str5;
    }
}
