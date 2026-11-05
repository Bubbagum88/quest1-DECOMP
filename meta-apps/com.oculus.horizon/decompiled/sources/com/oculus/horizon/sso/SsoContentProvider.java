package com.oculus.horizon.sso;

import android.content.ContentValues;
import android.content.Context;
import android.database.Cursor;
import android.database.MatrixCursor;
import android.net.Uri;
import android.os.Binder;
import com.google.common.base.Verify;
import com.oculus.auth.authenticator.facebooksso.FacebookSsoAuthenticator;
import com.oculus.auth.logging.AuthAction;
import com.oculus.auth.logging.AuthLogger;
import com.oculus.common.build.BuildConstants;
import com.oculus.content.OculusFbPermissionsContentProvider;
import com.oculus.horizon.fbconnect.FBConnectTokenProvider;
import com.oculus.horizon.sso.SsoManager;
import com.squareup.okhttp.internal.DiskLruCache;
import java.security.GeneralSecurityException;
import java.util.ArrayList;
import java.util.Iterator;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass062;
import kotlin.AnonymousClass123;
import kotlin.C003303x;
import kotlin.C04330eZ;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.C0UQ;
import kotlin.InterfaceC04230eN;

@Deprecated
/* loaded from: classes2.dex */
public class SsoContentProvider extends OculusFbPermissionsContentProvider {
    public static final String ACTION_QUERY = "SSO_PROVIDER_QUERY";
    public static final String AUTHORITY;
    public static final Uri CONTENT_URI;
    public static final String TAG = "SsoContentProvider";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<SsoManager> mSsoManager = new AnonymousClass062(this, AnonymousClass123.A40);

    @Override // com.oculus.content.OculusFbPermissionsContentProvider
    public void doInitialization() {
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    public String getFbPermission() {
        return "com.oculus.horizon.fbpermission.SSO_CONTENT_PROVIDER";
    }

    static {
        String strA02 = C003303x.A02(BuildConstants.PACKAGE_NAME_HORIZON, ".sso");
        AUTHORITY = strA02;
        CONTENT_URI = C08520qb.A0G(strA02, "/cookies");
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    @Nullable
    public Cursor doQuery(Uri uri, String[] strArr, String str, String[] strArr2, String str2) throws GeneralSecurityException, SsoManager.NoFacebookUserException, SsoManager.ServiceException {
        String str3;
        Uri uri2 = CONTENT_URI;
        if (!uri2.getAuthority().equals(uri.getAuthority()) || !uri2.getPath().equals(uri.getPath())) {
            return null;
        }
        int i = AnonymousClass123.A29;
        Context context = getContext();
        Verify.verifyNotNull(context);
        AuthLogger authLogger = (AuthLogger) C0UQ.A00(context, null, i);
        AuthAction authActionNewAction = authLogger.newAction(ACTION_QUERY, this);
        try {
            String queryParameter = uri.getQueryParameter("fb_app_id");
            SsoManager ssoManager = this.mSsoManager.get();
            String callingPackageName = getCallingPackageName();
            if (!callingPackageName.equals("com.oculus.browser")) {
                throw new GeneralSecurityException(C003303x.A02("this endpoint is limited to Oculus Browser. Package:", callingPackageName));
            }
            FBConnectTokenProvider.Tokens tokensObtainTokens = ((FBConnectTokenProvider) C04330eZ.A00(C08520qb.A0A(ssoManager.mContext), AnonymousClass123.A42)).obtainTokens(FacebookSsoAuthenticator.ACCOUNT_TYPE);
            if (tokensObtainTokens == null) {
                throw new SsoManager.NoFacebookUserException();
            }
            String string = ssoManager.mSharedPreferences.get().getString(SsoManager.MACHINE_ID_KEY, null);
            String strA02 = C003303x.A02("OAuth ", tokensObtainTokens.mAccessToken);
            SsoManager.Methods methods = ssoManager.mMethods;
            String string2 = ssoManager.mSharedPreferences.get().getString(SsoManager.DEVICE_ID_KEY, null);
            if (string2 == null) {
                string2 = C08530qc.A0g();
                C08540qd.A18(ssoManager.mSharedPreferences.get().edit(), SsoManager.DEVICE_ID_KEY, string2);
            }
            GetSessionForAppResponse sessionForApp = methods.getSessionForApp(strA02, queryParameter, string, string2, string == null ? DiskLruCache.VERSION_1 : "0");
            if (string == null && (str3 = sessionForApp.machine_id) != null) {
                C08540qd.A18(ssoManager.mSharedPreferences.get().edit(), SsoManager.MACHINE_ID_KEY, str3);
            }
            String str4 = sessionForApp.error_msg;
            if (str4 != null) {
                throw new SsoManager.ServiceException(str4);
            }
            ArrayList<SessionCookie> arrayList = sessionForApp.session_cookies;
            if (arrayList == null) {
                throw new SsoManager.ServiceException("Server returned null cookie list");
            }
            MatrixCursor matrixCursor = new MatrixCursor(SsoManager.msColumnNames, arrayList.size());
            Iterator<SessionCookie> it = sessionForApp.session_cookies.iterator();
            while (it.hasNext()) {
                SessionCookie next = it.next();
                Object[] objArr = new Object[9];
                objArr[0] = next.domain;
                objArr[1] = next.expires;
                AnonymousClass000.A1G(objArr, next.expires_timestamp, 2);
                objArr[3] = next.name;
                objArr[4] = next.path;
                C08530qc.A1P(objArr, 5, next.httponly);
                C08530qc.A1P(objArr, 6, next.secure);
                objArr[7] = next.value;
                objArr[8] = sessionForApp.uid;
                matrixCursor.addRow(objArr);
            }
            authLogger.reportAction(authActionNewAction, null);
            return matrixCursor;
        } catch (SsoManager.NoFacebookUserException | SsoManager.ServiceException | GeneralSecurityException e) {
            C0Qr.A0I(TAG, "Error getting session", e);
            authLogger.reportAction(authActionNewAction, e);
            return null;
        }
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    public int doDelete(Uri uri, String str, String[] strArr) {
        throw AnonymousClass000.A0h();
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    public String doGetType(Uri uri) {
        throw AnonymousClass000.A0h();
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    public Uri doInsert(Uri uri, ContentValues contentValues) {
        throw AnonymousClass000.A0h();
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    public int doUpdate(Uri uri, ContentValues contentValues, String str, String[] strArr) {
        throw AnonymousClass000.A0h();
    }

    public String getCallingPackageName() {
        return getContext().getPackageManager().getPackagesForUid(Binder.getCallingUid())[0];
    }
}
