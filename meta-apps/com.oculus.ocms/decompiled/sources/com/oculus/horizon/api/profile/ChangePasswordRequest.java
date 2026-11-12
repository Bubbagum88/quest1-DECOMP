package com.oculus.horizon.api.profile;

import com.google.common.collect.ImmutableMap;
import com.oculus.http.core.base.ApiRequest;
import kotlin.C04780kz;

/* loaded from: classes2.dex */
public class ChangePasswordRequest extends ApiRequest<ChangePasswordResponse> {
    public String newPassword;
    public String password;

    public ChangePasswordRequest(String str, String str2) {
        this.password = str;
        this.newPassword = str2;
    }

    public ImmutableMap<String, String> getParams() {
        ImmutableMap.Builder builderA0O = C04780kz.A0O();
        builderA0O.put("current_password", this.password);
        builderA0O.put("new_password", this.newPassword);
        return C04780kz.A0P(builderA0O, "new_password_confirm", this.newPassword);
    }
}
