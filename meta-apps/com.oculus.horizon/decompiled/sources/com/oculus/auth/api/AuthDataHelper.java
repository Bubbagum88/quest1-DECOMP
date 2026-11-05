package com.oculus.auth.api;

import com.google.common.collect.ImmutableList;
import com.oculus.auth.service.contract.AuthTwoFactorMethod;
import com.oculus.horizon.api.twofac.TwoFactorMethod;
import java.util.List;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public class AuthDataHelper {
    @Nullable
    public static ImmutableList<AuthTwoFactorMethod> convertTwoFactorMethods(@Nullable List<TwoFactorMethod> list) {
        if (list == null) {
            return null;
        }
        ImmutableList.Builder builderA02 = ImmutableList.A02();
        for (TwoFactorMethod twoFactorMethod : list) {
            builderA02.add((ImmutableList.Builder) new AuthTwoFactorMethod(twoFactorMethod.id, twoFactorMethod.label, twoFactorMethod.instructions, twoFactorMethod.send_option.booleanValue(), twoFactorMethod.resend_text, twoFactorMethod.enter_code_option.booleanValue()));
        }
        return builderA02.build();
    }
}
