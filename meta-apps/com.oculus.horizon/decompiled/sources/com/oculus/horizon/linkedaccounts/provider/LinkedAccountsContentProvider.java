package com.oculus.horizon.linkedaccounts.provider;

import android.annotation.SuppressLint;
import android.content.ContentUris;
import android.content.ContentValues;
import android.content.Intent;
import android.database.Cursor;
import android.database.MatrixCursor;
import android.net.Uri;
import com.google.common.base.Joiner;
import com.google.common.base.Platform;
import com.google.common.collect.ImmutableMap;
import com.oculus.auth.logging.AuthAction;
import com.oculus.auth.logging.AuthLogger;
import com.oculus.content.OculusPublicContentProvider;
import com.oculus.horizon.accountlinking.dropbox.DropboxAPIHelper;
import com.oculus.horizon.accountlinking.google.GoogleAPIHelper;
import com.oculus.horizon.accountlinking.google.GoogleAPIMethods;
import com.oculus.horizon.api.accountlinking.RefreshAccessTokenResponse;
import com.oculus.horizon.fbconnect.FBConnectTokenProvider;
import com.oculus.horizon.linkedaccounts.LinkedAccountsManager;
import com.oculus.horizon.linkedaccounts.database.LinkedAccountsSQLiteHelper;
import com.oculus.horizon.linkedaccounts.model.LinkedAccount;
import com.oculus.horizon.linkedaccounts.model.ServiceProvider;
import com.oculus.horizon.linkedaccounts.provider.verifier.LinkedAccountsCallerVerifier;
import com.oculus.http.core.base.ApiCallback;
import com.oculus.http.core.base.ApiError;
import java.lang.reflect.Array;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collection;
import java.util.Collections;
import java.util.EnumSet;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.Callable;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C04330eZ;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C08661In;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.C0YR;
import kotlin.C1Ik;
import kotlin.C1Iu;
import kotlin.C1JF;
import kotlin.InterfaceC04230eN;

@SuppressLint({"CatchGeneralException"})
@Deprecated
/* loaded from: classes2.dex */
public class LinkedAccountsContentProvider extends OculusPublicContentProvider {
    public static final String TAG = "LinkedAccountsContentProvider";
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public InterfaceC04230eN<LinkedAccountsCallerVerifier> mLinkedAccountsCallerVerifier;
    public final InterfaceC04230eN<LinkedAccountsManager> mLinkedAccountsManager = C08530qc.A0G(AnonymousClass123.A4r);

    @Nullable
    public InterfaceC04230eN<LinkedAccountsContentProviderLogger> mLogger;

    public static Enum[] A00(Enum r11, String[] strArr) {
        int iA00;
        Enum r1;
        int i;
        List listAsList = Arrays.asList(strArr);
        if (listAsList instanceof Collection) {
            iA00 = listAsList.size();
        } else {
            Iterator it = listAsList.iterator();
            long j = 0;
            while (it.hasNext()) {
                it.next();
                j++;
            }
            iA00 = C0YR.A00(j);
        }
        Enum[] enumArr = (Enum[]) Array.newInstance((Class<?>) ServiceProvider.class, iA00);
        Iterator it2 = listAsList.iterator();
        int i2 = 0;
        while (it2.hasNext()) {
            String strA0Z = AnonymousClass000.A0Z(it2);
            int i3 = i2 + 1;
            Enum[] enumArr2 = (Enum[]) ServiceProvider.class.getEnumConstants();
            if (enumArr2 != null) {
                int length = enumArr2.length;
                while (i < length) {
                    r1 = enumArr2[i];
                    i = r1.name().equalsIgnoreCase(strA0Z) ? 0 : i + 1;
                }
                r1 = r11;
            } else {
                r1 = r11;
            }
            enumArr[i2] = r1;
            i2 = i3;
        }
        return enumArr;
    }

    private void assertCallerCanRead() {
        if (!C1JF.A00(this.mLinkedAccountsCallerVerifier.get().mTrustedReaderVerifier).A03) {
            throw new SecurityException("Access denied: no read permission");
        }
    }

    private void assertCallerCanWrite() {
        if (!this.mLinkedAccountsCallerVerifier.get().A00(getCallingPackage())) {
            throw new SecurityException("Access denied: no write permission");
        }
    }

    public static void assertIsContentURI(Uri uri) {
        if (!LinkedAccountsContentProviderContract.CONTENT_URI.equals(uri)) {
            throw new UnsupportedOperationException("Unsupported URI");
        }
    }

    @Override // com.oculus.content.OculusPublicContentProvider
    public void doInitialization() {
        this.mLinkedAccountsCallerVerifier = C08530qc.A0H(getContext(), AnonymousClass123.A0f);
        this.mLogger = C08530qc.A0H(getContext(), AnonymousClass123.A0Y);
    }

    @Override // kotlin.AbstractC06760md
    public Cursor doQuery(Uri uri, @Nullable String[] strArr, @Nullable String str, @Nullable String[] strArr2, @Nullable String str2) {
        List<LinkedAccount> listEmptyList;
        FBConnectTokenProvider.Tokens tokensObtainTokens;
        assertCallerCanRead();
        assertIsContentURI(uri);
        String[] strArr3 = {"user_id", "access_token", "service_provider"};
        Object[] objArrA00 = strArr2 != null ? A00(ServiceProvider.UNKNOWN, strArr2) : new ServiceProvider[0];
        try {
            LinkedAccountsManager linkedAccountsManager = this.mLinkedAccountsManager.get();
            if (C08520qb.A0T(linkedAccountsManager.mCredentialsManager) == null) {
                listEmptyList = AnonymousClass000.A0j();
            } else {
                EnumSet enumSetCopyOf = EnumSet.copyOf((Collection) Arrays.asList(objArrA00));
                ServiceProvider serviceProvider = ServiceProvider.FACEBOOK;
                boolean zRemove = enumSetCopyOf.remove(serviceProvider);
                ServiceProvider[] serviceProviderArr = (ServiceProvider[]) enumSetCopyOf.toArray(new ServiceProvider[0]);
                listEmptyList = AnonymousClass000.A0j();
                if (serviceProviderArr.length > 0) {
                    for (ContentValues contentValues : linkedAccountsManager.mLinkedAccountsSQLiteHelper.get().A01(serviceProviderArr)) {
                        String asString = contentValues.getAsString("token");
                        String asString2 = contentValues.getAsString("user_id");
                        ServiceProvider serviceProviderFromString = ServiceProvider.fromString(contentValues.getAsString("service_provider"));
                        if (serviceProviderFromString == ServiceProvider.GOOGLE && !Platform.stringIsNullOrEmpty(asString)) {
                            GoogleAPIHelper googleAPIHelper = linkedAccountsManager.mGoogleAPIHelper.get();
                            C08661In c08661InA01 = C08661In.A01();
                            googleAPIHelper.mGoogleAPIMethods.get().mAPIMethods.refreshAccessToken(GoogleAPIMethods.CLIENT_ID, asString, GoogleAPIMethods.GRANT_TYPE, new ApiCallback<RefreshAccessTokenResponse>() { // from class: com.oculus.horizon.accountlinking.google.GoogleAPIHelper.1
                                public final /* synthetic */ GoogleAPIHelper this$0;
                                public final /* synthetic */ C08661In val$tcs;

                                public AnonymousClass1(C08661In c08661InA012, GoogleAPIHelper googleAPIHelper2) {
                                    googleAPIHelper = googleAPIHelper2;
                                    c08661In = c08661InA012;
                                }

                                @Override // com.oculus.http.core.base.ApiCallback
                                public final void onError(ApiError apiError) {
                                    C08530qc.A0R(googleAPIHelper.mErrorReporter).A82(GoogleAPIHelper.TAG, "refreshAccessTokenAsync failed with error", apiError);
                                    c08661In.A03(apiError);
                                }

                                @Override // com.oculus.http.core.base.ApiCallback
                                public final /* bridge */ /* synthetic */ void onResponse(RefreshAccessTokenResponse refreshAccessTokenResponse) {
                                    c08661In.A04(refreshAccessTokenResponse.access_token);
                                }
                            });
                            C1Ik<TResult> c1Ik = c08661InA012.A00;
                            try {
                                c1Ik.A09();
                            } catch (InterruptedException e) {
                                C0Qr.A0I(LinkedAccountsManager.TAG, "Interrupted while waiting on refreshAccessTokenAsync", e);
                            }
                            asString = (String) c1Ik.A08();
                        }
                        listEmptyList.add(new LinkedAccount(serviceProviderFromString, asString2, asString));
                    }
                }
                if (zRemove && (tokensObtainTokens = ((FBConnectTokenProvider) C04330eZ.A00(C08520qb.A0A(linkedAccountsManager.mContext), AnonymousClass123.A42)).obtainTokens(null)) != null) {
                    listEmptyList.add(new LinkedAccount(serviceProvider, tokensObtainTokens.mUserId, tokensObtainTokens.mAccessToken));
                }
            }
        } catch (Exception unused) {
            listEmptyList = Collections.emptyList();
        }
        MatrixCursor matrixCursor = new MatrixCursor(strArr3, listEmptyList.size());
        for (LinkedAccount linkedAccount : listEmptyList) {
            matrixCursor.addRow(new Object[]{linkedAccount.mUserID, linkedAccount.mAccessToken, linkedAccount.mServiceProvider.toString()});
        }
        AuthLogger authLogger = this.mLogger.get().mLogger;
        AuthAction authActionNewAction = authLogger.newAction(LinkedAccountsContentProviderLogger.ACTION_QUERY, this);
        ArrayList arrayListA0p = C08530qc.A0p(listEmptyList);
        Iterator it = listEmptyList.iterator();
        while (it.hasNext()) {
            arrayListA0p.add(((LinkedAccount) it.next()).mServiceProvider.toString());
        }
        authLogger.reportAction(authActionNewAction, null, ImmutableMap.A01(AuthLogger.EXTRA_OUTCOME, new Joiner(",").join(arrayListA0p)));
        return matrixCursor;
    }

    @Override // com.facebook.secure.content.PublicContentProvider, kotlin.AbstractC06760md
    public final boolean onCheckPermissions() {
        return C1JF.A00(this.mLinkedAccountsCallerVerifier.get().mTrustedReaderVerifier).A03 || this.mLinkedAccountsCallerVerifier.get().A00(getCallingPackage());
    }

    @Override // kotlin.AbstractC06760md
    public int doDelete(Uri uri, @Nullable String str, @Nullable String[] strArr) {
        assertCallerCanWrite();
        assertIsContentURI(uri);
        ServiceProvider[] serviceProviderArr = strArr != null ? (ServiceProvider[]) A00(ServiceProvider.UNKNOWN, strArr) : new ServiceProvider[0];
        C1Ik c1IkA04 = C1Ik.A04(new Callable<Integer>() { // from class: com.oculus.horizon.linkedaccounts.LinkedAccountsManager.2
            public final /* synthetic */ ServiceProvider[] val$serviceProviders;

            public AnonymousClass2(ServiceProvider[] serviceProviderArr2) {
                serviceProviderArr = serviceProviderArr2;
            }

            @Override // java.util.concurrent.Callable
            public final /* bridge */ /* synthetic */ Integer call() throws Exception {
                C08661In c08661InA01;
                if (C08520qb.A0T(LinkedAccountsManager.this.mCredentialsManager) == null) {
                    throw AnonymousClass000.A0J("Deleting linked accounts requires a logged in context.");
                }
                ArrayList<C1Ik> arrayListA0j = AnonymousClass000.A0j();
                for (ContentValues contentValues : LinkedAccountsManager.this.mLinkedAccountsSQLiteHelper.get().A01(serviceProviderArr)) {
                    String asString = contentValues.getAsString("token");
                    ServiceProvider serviceProviderFromString = ServiceProvider.fromString(contentValues.getAsString("service_provider"));
                    LinkedAccountsManager linkedAccountsManager = LinkedAccountsManager.this;
                    C1Ik c1IkA01 = C1Ik.A07;
                    switch (serviceProviderFromString) {
                        case DROPBOX:
                            DropboxAPIHelper dropboxAPIHelper = linkedAccountsManager.mDropboxAPIHelper.get();
                            c08661InA01 = C08661In.A01();
                            dropboxAPIHelper.mDropboxAPIMethods.get().mMethods.revokeAccessToken("", new ApiCallback<Object>() { // from class: com.oculus.horizon.accountlinking.dropbox.DropboxAPIHelper.1
                                public final /* synthetic */ DropboxAPIHelper this$0;
                                public final /* synthetic */ C08661In val$tcs;

                                public AnonymousClass1(C08661In c08661InA012, DropboxAPIHelper dropboxAPIHelper2) {
                                    dropboxAPIHelper = dropboxAPIHelper2;
                                    c08661In = c08661InA012;
                                }

                                @Override // com.oculus.http.core.base.ApiCallback
                                public final void onError(ApiError apiError) {
                                    C08530qc.A0R(dropboxAPIHelper.mErrorReporter).A82(DropboxAPIHelper.TAG, "revokeAccessTokenAsync failed with error", apiError);
                                    c08661In.A03(apiError);
                                }

                                @Override // com.oculus.http.core.base.ApiCallback
                                public final void onResponse(Object obj) {
                                    c08661In.A04(null);
                                }
                            });
                            break;
                        case FACEBOOK:
                            UnsupportedOperationException unsupportedOperationExceptionA0h = AnonymousClass000.A0h();
                            c08661InA012 = C08661In.A01();
                            c08661InA012.A03(unsupportedOperationExceptionA0h);
                            break;
                        case GOOGLE:
                            GoogleAPIHelper googleAPIHelper = linkedAccountsManager.mGoogleAPIHelper.get();
                            C08661In c08661InA012 = C08661In.A01();
                            googleAPIHelper.mGoogleAPIMethods.get().mOAuthMethods.revokeToken(asString, new ApiCallback<Object>() { // from class: com.oculus.horizon.accountlinking.google.GoogleAPIHelper.2
                                public final /* synthetic */ GoogleAPIHelper this$0;
                                public final /* synthetic */ C08661In val$tcs;

                                public AnonymousClass2(C08661In c08661InA0122, GoogleAPIHelper googleAPIHelper2) {
                                    googleAPIHelper = googleAPIHelper2;
                                    c08661In = c08661InA0122;
                                }

                                @Override // com.oculus.http.core.base.ApiCallback
                                public final void onError(ApiError apiError) {
                                    C08530qc.A0R(googleAPIHelper.mErrorReporter).A82(GoogleAPIHelper.TAG, "revokeTokenAsync failed with error", apiError);
                                    c08661In.A03(apiError);
                                }

                                @Override // com.oculus.http.core.base.ApiCallback
                                public final void onResponse(Object obj) {
                                    c08661In.A04(null);
                                }
                            });
                            final C1Ik<TResult> c1Ik = c08661InA0122.A00;
                            c1IkA01 = C1Ik.A01(new C1Iu<TResult, C1Ik<Void>>() { // from class: X.17l
                                @Override // kotlin.C1Iu
                                public final /* bridge */ /* synthetic */ C1Ik<Void> then(C1Ik c1Ik2) throws Exception {
                                    return c1Ik2.A0A() ? C1Ik.A06 : c1Ik2.A0C() ? C08661In.A00(c1Ik2.A07()) : C1Ik.A07;
                                }
                            }, c1Ik, C1Ik.A0A);
                            continue;
                            arrayListA0j.add(c1IkA01.A06(new C1Iu<Void, ServiceProvider>() { // from class: com.oculus.horizon.linkedaccounts.LinkedAccountsManager.3
                                public final /* synthetic */ ServiceProvider val$serviceProvider;

                                public AnonymousClass3(ServiceProvider serviceProviderFromString2) {
                                    serviceProvider = serviceProviderFromString2;
                                }

                                @Override // kotlin.C1Iu
                                public final /* bridge */ /* synthetic */ ServiceProvider then(C1Ik<Void> c1Ik2) throws Exception {
                                    return serviceProvider;
                                }
                            }));
                        default:
                            arrayListA0j.add(c1IkA01.A06(new C1Iu<Void, ServiceProvider>() { // from class: com.oculus.horizon.linkedaccounts.LinkedAccountsManager.3
                                public final /* synthetic */ ServiceProvider val$serviceProvider;

                                public AnonymousClass3(ServiceProvider serviceProviderFromString2) {
                                    serviceProvider = serviceProviderFromString2;
                                }

                                @Override // kotlin.C1Iu
                                public final /* bridge */ /* synthetic */ ServiceProvider then(C1Ik<Void> c1Ik2) throws Exception {
                                    return serviceProvider;
                                }
                            }));
                    }
                    c1IkA01 = c08661InA012.A00;
                    arrayListA0j.add(c1IkA01.A06(new C1Iu<Void, ServiceProvider>() { // from class: com.oculus.horizon.linkedaccounts.LinkedAccountsManager.3
                        public final /* synthetic */ ServiceProvider val$serviceProvider;

                        public AnonymousClass3(ServiceProvider serviceProviderFromString2) {
                            serviceProvider = serviceProviderFromString2;
                        }

                        @Override // kotlin.C1Iu
                        public final /* bridge */ /* synthetic */ ServiceProvider then(C1Ik<Void> c1Ik2) throws Exception {
                            return serviceProvider;
                        }
                    }));
                }
                try {
                    C1Ik.A03(arrayListA0j).A09();
                } catch (InterruptedException e) {
                    C0Qr.A0I(LinkedAccountsManager.TAG, "Interrupted while waiting on revokeTokenAsyncTasks", e);
                }
                ArrayList arrayListA0j2 = AnonymousClass000.A0j();
                for (C1Ik c1Ik2 : arrayListA0j) {
                    if (c1Ik2.A0B() && !c1Ik2.A0C()) {
                        arrayListA0j2.add(c1Ik2.A08());
                    }
                }
                return Integer.valueOf(LinkedAccountsManager.this.mLinkedAccountsSQLiteHelper.get().A00((ServiceProvider[]) arrayListA0j2.toArray(new ServiceProvider[arrayListA0j2.size()])));
            }
        }, C1Ik.A0C);
        try {
            c1IkA04.A09();
        } catch (InterruptedException unused) {
        }
        int iA01 = c1IkA04.A0C() ? 0 : C08530qc.A01(c1IkA04.A08());
        AuthLogger authLogger = this.mLogger.get().mLogger;
        authLogger.reportAction(authLogger.newAction(LinkedAccountsContentProviderLogger.ACTION_DELETE, this), null, ImmutableMap.A02(AuthLogger.EXTRA_OPTIONS, new Joiner(",").join(Arrays.asList(serviceProviderArr2)), AuthLogger.EXTRA_OUTCOME, Integer.valueOf(iA01)));
        return iA01;
    }

    @Override // kotlin.AbstractC06760md
    public String doGetType(Uri uri) {
        throw AnonymousClass000.A0h();
    }

    @Override // kotlin.AbstractC06760md
    public Uri doInsert(Uri uri, ContentValues contentValues) {
        assertCallerCanWrite();
        assertIsContentURI(uri);
        String asString = contentValues.getAsString("user_id");
        String asString2 = contentValues.getAsString("token");
        ServiceProvider serviceProviderFromString = ServiceProvider.fromString(contentValues.getAsString("service_provider"));
        C1Ik c1IkA04 = C1Ik.A04(new Callable<Long>() { // from class: com.oculus.horizon.linkedaccounts.LinkedAccountsManager.1
            public final /* synthetic */ ServiceProvider val$serviceProvider;
            public final /* synthetic */ String val$token;
            public final /* synthetic */ String val$userID;

            public AnonymousClass1(ServiceProvider serviceProviderFromString2, String asString3, String asString22) {
                str = asString3;
                str = asString22;
                serviceProvider = serviceProviderFromString2;
            }

            @Override // java.util.concurrent.Callable
            public final /* bridge */ /* synthetic */ Long call() throws Exception {
                String str;
                if (C08520qb.A0T(LinkedAccountsManager.this.mCredentialsManager) == null) {
                    throw AnonymousClass000.A0J("Inserting a linked account requires a logged in context.");
                }
                LinkedAccountsSQLiteHelper linkedAccountsSQLiteHelper = LinkedAccountsManager.this.mLinkedAccountsSQLiteHelper.get();
                String str2 = str;
                String str3 = str;
                ServiceProvider serviceProvider = serviceProvider;
                C08520qb.A14(linkedAccountsSQLiteHelper.mThreadUtils);
                if (Platform.stringIsNullOrEmpty(str2)) {
                    str = "Invalid user ID";
                } else {
                    if (serviceProvider != null && serviceProvider != ServiceProvider.UNKNOWN) {
                        ContentValues contentValues2 = new ContentValues();
                        contentValues2.put("user_id", str2);
                        contentValues2.put("token", str3);
                        contentValues2.put("service_provider", serviceProvider.toString());
                        long jInsertWithOnConflict = linkedAccountsSQLiteHelper.getWritableDatabase().insertWithOnConflict("accounts", null, contentValues2, 5);
                        if (jInsertWithOnConflict != -1) {
                            LinkedAccountsManager linkedAccountsManager = LinkedAccountsManager.this;
                            ServiceProvider serviceProvider2 = serviceProvider;
                            Intent intentA07 = C08530qc.A07(LinkedAccountsManager.ACTION_COMPLETE_ACCOUNT_LINKING);
                            intentA07.putExtra("service_provider", serviceProvider2.toString());
                            C08520qb.A0A(linkedAccountsManager.mContext).sendBroadcast(intentA07);
                        }
                        return Long.valueOf(jInsertWithOnConflict);
                    }
                    str = "Invalid service provider";
                }
                throw AnonymousClass000.A0H(str);
            }
        }, C1Ik.A0C);
        try {
            c1IkA04.A09();
        } catch (InterruptedException unused) {
        }
        long jA0A = c1IkA04.A0C() ? -1L : C08540qd.A0A(c1IkA04.A08());
        AuthLogger authLogger = this.mLogger.get().mLogger;
        authLogger.reportAction(authLogger.newAction(LinkedAccountsContentProviderLogger.ACTION_INSERT, this), null, ImmutableMap.A02(AuthLogger.EXTRA_OPTIONS, serviceProviderFromString2.toString(), AuthLogger.EXTRA_OUTCOME, Long.valueOf(jA0A)));
        return ContentUris.withAppendedId(uri, jA0A);
    }

    @Override // kotlin.AbstractC06760md
    public int doUpdate(Uri uri, ContentValues contentValues, @Nullable String str, @Nullable String[] strArr) {
        throw AnonymousClass000.A0h();
    }
}
