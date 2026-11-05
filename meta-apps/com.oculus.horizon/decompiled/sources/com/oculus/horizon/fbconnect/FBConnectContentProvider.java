package com.oculus.horizon.fbconnect;

import android.annotation.SuppressLint;
import android.content.ContentProvider;
import android.content.ContentValues;
import android.content.Context;
import android.database.Cursor;
import android.database.MatrixCursor;
import android.net.Uri;
import com.facebook.AccessToken;
import com.facebook.Profile;
import com.facebook.internal.ImageRequest;
import com.google.common.base.Verify;
import com.oculus.auth.authenticator.meta.MetaAccountControl;
import com.oculus.auth.credentials.CredentialsManager;
import com.oculus.content.OculusPublicContentProvider;
import com.oculus.horizon.api.fbconnect.FBConnectAccountData;
import com.oculus.horizon.fbconnect.FBConnectTokenProvider;
import com.oculus.horizon.fbconnect.contract.FBConnectContent;
import com.oculus.horizon.linkedaccounts.provider.verifier.LinkedAccountsCallerVerifier;
import java.util.ArrayList;
import java.util.List;
import java.util.concurrent.Callable;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C003303x;
import kotlin.C02430Pz;
import kotlin.C04330eZ;
import kotlin.C04570f1;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.C1Ik;
import kotlin.C1JF;
import kotlin.InterfaceC04230eN;

@Deprecated
/* loaded from: classes2.dex */
public class FBConnectContentProvider extends OculusPublicContentProvider {
    public static final int DEFAULT_PROFILE_PICTURE_SIZE = 72;
    public static final String TAG = "FBConnectContentProvider";
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public InterfaceC04230eN<CredentialsManager> mCredentialsManager;
    public final InterfaceC04230eN<FBConnectHelper> mFBConnectHelper = C08530qc.A0G(AnonymousClass123.A5V);

    @Nullable
    public InterfaceC04230eN<LinkedAccountsCallerVerifier> mLinkedAccountsCallerVerifier;

    @Nullable
    public InterfaceC04230eN<FBConnectLogger> mLogger;

    @SuppressLint({"Field Not Initialized"})
    public InterfaceC04230eN<FBConnectFacebookMethods> mMethods;

    @Override // kotlin.AbstractC06760md
    @Nullable
    public String doGetType(Uri uri) {
        return null;
    }

    @Override // kotlin.AbstractC06760md
    @Nullable
    @SuppressLint({"CatchGeneralException"})
    public Cursor doQuery(Uri uri, String[] strArr, String str, String[] strArr2, String str2) throws Exception {
        if (uri == null) {
            C0Qr.A0D(TAG, "Got unexpected null URI");
            return null;
        }
        MetaAccountControl metaAccountControl = (MetaAccountControl) C04570f1.A00(AnonymousClass123.A4x);
        final Context context = getContext();
        Verify.verifyNotNull(context);
        try {
            if (FBConnectContent.Account.CONTENT_URI.equals(uri)) {
                final ArrayList arrayListA0j = AnonymousClass000.A0j();
                final ArrayList arrayListA0j2 = AnonymousClass000.A0j();
                if (!metaAccountControl.accountExists()) {
                    if (C08520qb.A0T(this.mCredentialsManager) != null) {
                        AccessToken currentFBAccessToken = C08540qd.A0T(this.mFBConnectHelper).getCurrentFBAccessToken();
                        Profile currentFBProfile = C08540qd.A0T(this.mFBConnectHelper).getCurrentFBProfile();
                        if (currentFBAccessToken != null) {
                            arrayListA0j.add("userid");
                            arrayListA0j2.add(currentFBAccessToken.userId);
                            arrayListA0j.add(FBConnectContent.Account.ACCESS_TOKEN);
                            arrayListA0j2.add(currentFBAccessToken.token);
                            if (currentFBProfile != null) {
                                arrayListA0j.add("user_name");
                                arrayListA0j2.add(currentFBProfile.name);
                                arrayListA0j.add(FBConnectContent.Account.PROFILE_PICTURE);
                                arrayListA0j2.add(ImageRequest.getProfilePictureUri(currentFBProfile.id, 72, 72));
                            } else {
                                Profile.fetchProfileForCurrentAccessToken();
                            }
                        }
                    }
                    C08530qc.A0T(this).reportProviderQuery((ContentProvider) this, false, (String) null);
                    return null;
                }
                C1Ik c1IkA04 = C1Ik.A04(new Callable() { // from class: com.oculus.horizon.fbconnect.-$$Lambda$FBConnectContentProvider$iJtOKAUlyhUHboifrjPVTUQdrjw
                    @Override // java.util.concurrent.Callable
                    public final Object call() {
                        return this.f$0.lambda$doQuery$0$FBConnectContentProvider(context, arrayListA0j, arrayListA0j2);
                    }
                }, C1Ik.A0C);
                c1IkA04.A09();
                if (c1IkA04.A07() != null) {
                    throw c1IkA04.A07();
                }
                if (!AnonymousClass000.A1X(c1IkA04.A08())) {
                    return null;
                }
                MatrixCursor matrixCursorA0C = C08520qb.A0C(arrayListA0j, arrayListA0j2);
                C08530qc.A0T(this).reportProviderQuery((ContentProvider) this, true, (String) null);
                return matrixCursorA0C;
            }
            if (!uri.toString().startsWith(FBConnectContent.AppScopedAccessToken.URI.toString())) {
                C08530qc.A0T(this).reportProviderQuery(this, AnonymousClass000.A0J("Unsupported URI"), (String) null);
                return null;
            }
            final String queryParameter = uri.getQueryParameter(FBConnectContent.AppScopedAccessToken.OVERRIDE_OC_APP_ID);
            String strA02 = C003303x.A02("ocAppId=", queryParameter);
            final ArrayList arrayListA0j3 = AnonymousClass000.A0j();
            final ArrayList arrayListA0j4 = AnonymousClass000.A0j();
            if (metaAccountControl.accountExists()) {
                C1Ik c1IkA042 = C1Ik.A04(new Callable() { // from class: com.oculus.horizon.fbconnect.-$$Lambda$FBConnectContentProvider$fpCq6rTK79tJyskVjiO5Sv2qZa4
                    @Override // java.util.concurrent.Callable
                    public final Object call() {
                        return this.f$0.lambda$doQuery$1$FBConnectContentProvider(context, queryParameter, arrayListA0j3, arrayListA0j4);
                    }
                }, C1Ik.A0C);
                c1IkA042.A09();
                if (c1IkA042.A07() != null) {
                    throw c1IkA042.A07();
                }
                if (!AnonymousClass000.A1X(c1IkA042.A08())) {
                    return null;
                }
            } else {
                C1Ik<AccessToken> c1IkFetchFBTokenAsync = C08540qd.A0T(this.mFBConnectHelper).fetchFBTokenAsync(queryParameter);
                try {
                    c1IkFetchFBTokenAsync.A09();
                    Exception excA07 = c1IkFetchFBTokenAsync.A07();
                    if (excA07 != null) {
                        C08530qc.A0T(this).reportProviderQuery(this, excA07, strA02);
                        return null;
                    }
                    AccessToken accessTokenA08 = c1IkFetchFBTokenAsync.A08();
                    if (accessTokenA08 == null) {
                        C08530qc.A0T(this).reportProviderQuery((ContentProvider) this, false, strA02);
                        return null;
                    }
                    arrayListA0j3.add("access_token");
                    arrayListA0j4.add(accessTokenA08.token);
                    arrayListA0j3.add("fb_app_id");
                    arrayListA0j4.add(accessTokenA08.applicationId);
                    arrayListA0j3.add("userid");
                    arrayListA0j4.add(accessTokenA08.userId);
                } catch (InterruptedException e) {
                    C0Qr.A0I(TAG, "Generate access token fetch task was interrupted.", e);
                    return null;
                }
            }
            MatrixCursor matrixCursorA0C2 = C08520qb.A0C(arrayListA0j3, arrayListA0j4);
            C08530qc.A0T(this).reportProviderQuery((ContentProvider) this, true, strA02);
            return matrixCursorA0C2;
        } catch (Exception e2) {
            C08530qc.A0T(this).reportProviderQuery(this, e2, (String) null);
            return null;
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v0 */
    /* JADX WARN: Type inference failed for: r2v1 */
    /* JADX WARN: Type inference failed for: r2v2, types: [boolean, int] */
    @Override // kotlin.AbstractC06760md
    public int doDelete(Uri uri, String str, String[] strArr) {
        FBConnectLogger fBConnectLoggerA0T;
        ?? r2 = 0;
        if (!FBConnectContent.Account.CONTENT_URI.equals(uri)) {
            C08530qc.A0T(this).reportProviderDelete(this, AnonymousClass000.A0J("Unsupported URI"));
            return 0;
        }
        if (C08520qb.A0T(this.mCredentialsManager) == null) {
            fBConnectLoggerA0T = C08530qc.A0T(this);
        } else {
            C08540qd.A0T(this.mFBConnectHelper).clearCurrentFBAccessToken();
            r2 = 1;
            fBConnectLoggerA0T = C08530qc.A0T(this);
        }
        fBConnectLoggerA0T.reportProviderDelete(this, (boolean) r2);
        return r2;
    }

    @Override // com.oculus.content.OculusPublicContentProvider
    public void doInitialization() {
        this.mCredentialsManager = C08530qc.A0H(getContext(), AnonymousClass123.A1Q);
        this.mLinkedAccountsCallerVerifier = C08530qc.A0H(getContext(), AnonymousClass123.A0f);
        this.mMethods = C08530qc.A0H(getContext(), AnonymousClass123.A0x);
        this.mLogger = C08530qc.A0H(getContext(), AnonymousClass123.A24);
    }

    @Override // kotlin.AbstractC06760md
    @Nullable
    public Uri doInsert(Uri uri, ContentValues contentValues) {
        if (!FBConnectContent.Account.CONTENT_URI.equals(uri)) {
            C08530qc.A0T(this).reportProviderInsert(this, AnonymousClass000.A0H("Unsupported URI"));
            return null;
        }
        if (C08520qb.A0T(this.mCredentialsManager) == null) {
            C08530qc.A0T(this).reportProviderInsert((ContentProvider) this, false);
            return null;
        }
        String asString = contentValues.getAsString("userid");
        String asString2 = contentValues.getAsString(FBConnectContent.Account.ACCESS_TOKEN);
        CharSequence[] charSequenceArr = new CharSequence[2];
        boolean zA1X = C08540qd.A1X(asString, asString2, charSequenceArr);
        if (C02430Pz.A00(charSequenceArr)) {
            IllegalArgumentException illegalArgumentExceptionA0H = AnonymousClass000.A0H("Invalid arguments");
            C08530qc.A0T(this).reportProviderInsert(this, illegalArgumentExceptionA0H);
            throw illegalArgumentExceptionA0H;
        }
        boolean currentFBAccount = C08540qd.A0T(this.mFBConnectHelper).setCurrentFBAccount(asString, asString2);
        FBConnectLogger fBConnectLoggerA0T = C08530qc.A0T(this);
        if (currentFBAccount) {
            fBConnectLoggerA0T.reportProviderInsert(this, zA1X);
            return uri;
        }
        fBConnectLoggerA0T.reportProviderInsert(this, AnonymousClass000.A0J("Unexpected error"));
        return uri;
    }

    public /* synthetic */ Boolean lambda$doQuery$0$FBConnectContentProvider(Context context, List list, List list2) throws Exception {
        boolean z;
        FBConnectTokenProvider.Tokens tokensObtainTokensViaFx = ((FBConnectTokenProvider) C04330eZ.A00(context, AnonymousClass123.A42)).obtainTokensViaFx(null, null);
        if (tokensObtainTokensViaFx == null) {
            z = false;
            C08530qc.A0T(this).reportProviderQuery((ContentProvider) this, false, (String) null);
        } else {
            list.add("userid");
            list2.add(tokensObtainTokensViaFx.mUserId);
            list.add(FBConnectContent.Account.ACCESS_TOKEN);
            list2.add(tokensObtainTokensViaFx.mAccessToken);
            FBConnectAccountData fBConnectAccountDataQueryAccountData = this.mMethods.get().queryAccountData(tokensObtainTokensViaFx.mAccessToken);
            list.add("user_name");
            list2.add(fBConnectAccountDataQueryAccountData.name);
            list.add(FBConnectContent.Account.PROFILE_PICTURE);
            list2.add(fBConnectAccountDataQueryAccountData.profile_picture.uri);
            z = true;
        }
        return Boolean.valueOf(z);
    }

    public /* synthetic */ Boolean lambda$doQuery$1$FBConnectContentProvider(Context context, String str, List list, List list2) throws Exception {
        boolean z;
        FBConnectTokenProvider.Tokens tokensObtainTokensViaFx = ((FBConnectTokenProvider) C04330eZ.A00(context, AnonymousClass123.A42)).obtainTokensViaFx(str, null);
        if (tokensObtainTokensViaFx == null) {
            z = false;
            C08530qc.A0T(this).reportProviderQuery((ContentProvider) this, false, (String) null);
        } else {
            list.add("access_token");
            list2.add(tokensObtainTokensViaFx.mAccessToken);
            list.add("fb_app_id");
            list2.add(tokensObtainTokensViaFx.mAppId);
            list.add("userid");
            list2.add(tokensObtainTokensViaFx.mUserId);
            z = true;
        }
        return Boolean.valueOf(z);
    }

    @Override // com.facebook.secure.content.PublicContentProvider, kotlin.AbstractC06760md
    public final boolean onCheckPermissions() {
        return C1JF.A00(this.mLinkedAccountsCallerVerifier.get().mTrustedReaderVerifier).A03;
    }

    @Override // kotlin.AbstractC06760md
    public int doUpdate(Uri uri, ContentValues contentValues, String str, String[] strArr) {
        throw AnonymousClass000.A0h();
    }
}
