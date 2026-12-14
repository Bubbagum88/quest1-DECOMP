package com.oculus.userserver.managerservice;

import android.content.ContentValues;
import android.database.Cursor;
import android.net.Uri;
import android.os.Bundle;
import com.oculus.content.OculusPublicContentProvider;
import com.oculus.userserver.api.OculusUserHelperContract;
import com.oculus.userserver.managerservice.callerverifiers.SignatureVerifier;
import com.oculus.userserver.os.FrameworkWrapper;
import javax.annotation.Nullable;
import kotlin.AnonymousClass00;
import kotlin.AnonymousClass79;
import kotlin.C0228fR;
import kotlin.GK;
import kotlin.Oe;

/* loaded from: classes2.dex */
public class OculusUserHelperProvider extends OculusPublicContentProvider {
    public Oe _UL_mInjectionContext;

    @Nullable
    public GK<SignatureVerifier> mSignatureVerifier;

    @Override // kotlin.AbstractC00050o
    public int doDelete(Uri uri, String str, String[] strArr) {
        return 0;
    }

    @Override // kotlin.AbstractC00050o
    public String doGetType(Uri uri) {
        return null;
    }

    @Override // kotlin.AbstractC00050o
    public Uri doInsert(Uri uri, ContentValues contentValues) {
        return null;
    }

    @Override // kotlin.AbstractC00050o
    public Cursor doQuery(Uri uri, String[] strArr, String str, String[] strArr2, String str2) {
        return null;
    }

    @Override // kotlin.AbstractC00050o
    public int doUpdate(Uri uri, ContentValues contentValues, String str, String[] strArr) {
        return 0;
    }

    private Bundle isUserForeground() {
        Bundle bundle = new Bundle();
        bundle.putBoolean(OculusUserHelperContract.EXTRA_IS_USER_FOREGROUND, FrameworkWrapper.A0A());
        return bundle;
    }

    @Override // kotlin.AbstractC00050o
    @Nullable
    public Bundle doCall(@Nullable String str, @Nullable String str2, @Nullable Bundle bundle) {
        String str3;
        if (str == null) {
            str3 = "Method is null";
        } else {
            if (str.hashCode() == -1797077696 && str.equals(OculusUserHelperContract.METHOD_IS_USER_FOREGROUND)) {
                return isUserForeground();
            }
            str3 = "Unknown method";
        }
        throw AnonymousClass00.A08(str3);
    }

    @Override // com.oculus.content.OculusPublicContentProvider
    public void doInitialization() {
        this.mSignatureVerifier = new AnonymousClass79(getContext(), C0228fR.A0T);
    }

    @Override // com.facebook.secure.content.PublicContentProvider, kotlin.AbstractC00050o
    public boolean onCheckPermissions() {
        this.mSignatureVerifier.get().A01(SignatureVerifier.APP_HOME, SignatureVerifier.APP_HORIZON, SignatureVerifier.APP_OCMS, SignatureVerifier.APP_SHELL, SignatureVerifier.APP_STORE, SignatureVerifier.APP_SYSTEM_UTILITIES, SignatureVerifier.APP_SYSTEMUX);
        return true;
    }
}
