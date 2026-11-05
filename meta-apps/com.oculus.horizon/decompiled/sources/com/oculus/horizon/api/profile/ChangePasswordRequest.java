package com.oculus.horizon.api.profile;

import com.google.common.collect.ImmutableMap;
import com.google.common.collect.RegularImmutableMap;
import com.oculus.http.core.base.ApiRequest;
import java.util.Arrays;
import kotlin.AnonymousClass000;
import kotlin.C04550ex;
import kotlin.C08520qb;
import kotlin.C08530qc;

/* loaded from: classes2.dex */
public class ChangePasswordRequest extends ApiRequest<ChangePasswordResponse> {
    public String newPassword;
    public String password;

    public ImmutableMap<String, String> getParams() {
        Object[] objArrCopyOf = new Object[8];
        String strA0f = C08530qc.A0f();
        C04550ex.A01("client_mutation_id", strA0f);
        AnonymousClass000.A1I(objArrCopyOf, "client_mutation_id", strA0f);
        C08520qb.A1X(objArrCopyOf, "current_password", this.password);
        C08520qb.A1Y(objArrCopyOf, "new_password", this.newPassword);
        String str = this.newPassword;
        int length = objArrCopyOf.length;
        if (8 > length) {
            int iA00 = C08520qb.A00(length);
            if (iA00 < 8) {
                iA00 = C08520qb.A01(7);
            }
            objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA00);
        }
        C08520qb.A1Z(objArrCopyOf, "new_password_confirm", str);
        return RegularImmutableMap.A00(objArrCopyOf, 4);
    }

    public ChangePasswordRequest(String str, String str2) {
        this.password = str;
        this.newPassword = str2;
    }
}
