package com.oculus.auth.control;

import android.accounts.Account;
import android.annotation.SuppressLint;
import android.content.ContentValues;
import android.content.Context;
import android.database.Cursor;
import android.net.Uri;
import android.os.Bundle;
import android.text.TextUtils;
import com.facebook.infer.annotation.Initializer;
import com.google.common.base.Verify;
import com.oculus.auth.components.MarshallableError;
import com.oculus.auth.control.AuthControlImpl;
import com.oculus.content.OculusPublicContentProvider;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C0UQ;

@SuppressLint({"BadSuperClassContentProvider.SecureContentProvider"})
/* loaded from: classes.dex */
public final class AuthControlContentProvider extends OculusPublicContentProvider {
    public AuthControlImpl mImpl;

    @Override // kotlin.AbstractC06760md
    public int doDelete(Uri uri, String str, String[] strArr) {
        return 0;
    }

    @Override // kotlin.AbstractC06760md
    @Nullable
    @SuppressLint({"Inconsistent Subclass Return Annotation"})
    public String doGetType(Uri uri) {
        return null;
    }

    @Override // kotlin.AbstractC06760md
    @Nullable
    @SuppressLint({"Inconsistent Subclass Return Annotation"})
    public Uri doInsert(Uri uri, ContentValues contentValues) {
        return null;
    }

    @Override // kotlin.AbstractC06760md
    @Nullable
    @SuppressLint({"Inconsistent Subclass Return Annotation"})
    public Cursor doQuery(Uri uri, String[] strArr, String str, String[] strArr2, String str2) {
        return null;
    }

    @Override // kotlin.AbstractC06760md
    public int doUpdate(Uri uri, ContentValues contentValues, String str, String[] strArr) {
        return 0;
    }

    @Nullable
    public static String extractNullableArgument(@Nullable Bundle bundle, String str) {
        if (bundle != null) {
            return bundle.getString(str);
        }
        return null;
    }

    @Override // com.oculus.content.OculusPublicContentProvider
    @Initializer
    public void doInitialization() {
        Context context = getContext();
        Verify.verifyNotNull(context);
        this.mImpl = (AuthControlImpl) C0UQ.A01(context, AuthControlImpl.class);
    }

    public static String extractArgument(@Nullable Bundle bundle, String str) {
        String strExtractNullableArgument = extractNullableArgument(bundle, str);
        if (TextUtils.isEmpty(strExtractNullableArgument)) {
            throw AnonymousClass000.A0H(AnonymousClass000.A0U(" is missing or empty", AnonymousClass000.A0e(str)));
        }
        return strExtractNullableArgument;
    }

    @Override // kotlin.AbstractC06760md
    @Nullable
    public Bundle doCall(String str, @Nullable String str2, @Nullable Bundle bundle) {
        boolean zEquals;
        char c;
        int iHashCode = str.hashCode();
        boolean z = false;
        try {
            if (iHashCode == -1099188991) {
                zEquals = str.equals("add-account");
                c = 0;
            } else {
                if (iHashCode != -886840616) {
                    if (iHashCode == 745262377) {
                        zEquals = str.equals("update-account");
                        c = 1;
                    }
                    c = 65535;
                    if (c == 0 && c != 1) {
                        if (c != 2) {
                            throw AnonymousClass000.A0H(AnonymousClass000.A0U(str, AnonymousClass000.A0e("Unsupported method: ")));
                        }
                        this.mImpl.syncAccounts();
                        return AnonymousClass000.A06();
                    }
                    String strExtractArgument = extractArgument(bundle, "name");
                    String strExtractArgument2 = extractArgument(bundle, "type");
                    String strExtractArgument3 = extractArgument(bundle, "root_token");
                    String strExtractNullableArgument = extractNullableArgument(bundle, "root_user_id");
                    if (bundle != null && bundle.getBoolean("claim_device")) {
                        z = true;
                    }
                    AuthControlImpl.Extras extras = new AuthControlImpl.Extras(strExtractNullableArgument, z);
                    this.mImpl.addOrUpdateAccount("update-account".equals(str), new Account(strExtractArgument, strExtractArgument2), strExtractArgument3, extras);
                    return AnonymousClass000.A06();
                }
                zEquals = str.equals("sync-accounts");
                c = 2;
            }
            if (c == 0) {
            }
            String strExtractArgument4 = extractArgument(bundle, "name");
            String strExtractArgument22 = extractArgument(bundle, "type");
            String strExtractArgument32 = extractArgument(bundle, "root_token");
            String strExtractNullableArgument2 = extractNullableArgument(bundle, "root_user_id");
            if (bundle != null) {
                z = true;
            }
            AuthControlImpl.Extras extras2 = new AuthControlImpl.Extras(strExtractNullableArgument2, z);
            this.mImpl.addOrUpdateAccount("update-account".equals(str), new Account(strExtractArgument4, strExtractArgument22), strExtractArgument32, extras2);
            return AnonymousClass000.A06();
        } catch (MarshallableError e) {
            return e.marshal();
        }
        if (!zEquals) {
            c = 65535;
        }
    }
}
