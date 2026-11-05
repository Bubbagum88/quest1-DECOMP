package com.oculus.auth.components;

import android.os.Bundle;
import com.google.common.collect.ImmutableList;
import com.oculus.auth.api.AuthDataHelper;
import com.oculus.auth.service.contract.AuthTwoFactorMethod;
import com.oculus.auth.service.contract.ServiceContract;
import com.oculus.horizon.api.twofac.TwoFactorMethod;
import com.oculus.http.core.base.ApiError;
import java.util.ArrayList;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public final class TwoFactorLoginRequiredError extends MarshallableError {

    @Nullable
    public final ImmutableList<AuthTwoFactorMethod> mMethods;
    public final String mNonce;

    /* JADX WARN: Illegal instructions before constructor call */
    public TwoFactorLoginRequiredError(ApiError apiError, String str, @Nullable ArrayList<TwoFactorMethod> arrayList) {
        ApiError.FBApiErrorResponse.Error error;
        String str2 = null;
        ApiError.FBApiErrorResponse fBApiErrorResponse = apiError.fbApiErrorResponse;
        if (fBApiErrorResponse != null && (error = fBApiErrorResponse.error) != null) {
            str2 = error.error_user_title;
        }
        super(-8, str2, apiError.A00());
        this.mNonce = str;
        this.mMethods = AuthDataHelper.convertTwoFactorMethods(arrayList);
    }

    @Override // com.oculus.auth.components.MarshallableError
    public Bundle marshal() {
        Bundle bundleMarshal = super.marshal();
        bundleMarshal.putString("nonce", this.mNonce);
        ImmutableList<AuthTwoFactorMethod> immutableList = this.mMethods;
        if (immutableList != null) {
            bundleMarshal.putByteArray(ServiceContract.EXTRA_TWO_FACTOR_METHODS, AuthTwoFactorMethod.marshallParcelableList(immutableList));
        }
        return bundleMarshal;
    }
}
