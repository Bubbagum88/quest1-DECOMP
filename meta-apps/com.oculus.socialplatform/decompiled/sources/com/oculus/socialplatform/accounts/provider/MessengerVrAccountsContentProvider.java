package com.oculus.socialplatform.accounts.provider;

import android.annotation.TargetApi;
import android.content.ContentValues;
import android.content.Context;
import android.content.SharedPreferences;
import android.content.UriMatcher;
import android.database.Cursor;
import android.database.MatrixCursor;
import android.net.Uri;
import android.os.Binder;
import android.os.Build;
import androidx.annotation.Nullable;
import com.oculus.accountcenter.launcher.AccountsCenterWebtaskURIBuilder;
import com.oculus.content.OculusFbPermissionsContentProvider;
import com.oculus.panelapp.socialsettings.SocialSettingsTabletPanelApp$$ExternalSyntheticBackport0;
import com.oculus.socialplatform.accounts.provider.AccountGraphQLUtil;
import com.oculus.socialplatform.accounts.provider.Constants;
import java.io.IOException;
import java.util.List;
import java.util.Map;
import java.util.Optional;
import java.util.function.Consumer;
import kotlin.AnonymousClass215;
import kotlin.C0P1;
import kotlin.C22W;
import kotlin.C22X;
import okhttp3.HttpUrl;
import okhttp3.Interceptor;
import okhttp3.OkHttpClient;
import okhttp3.Request;
import okhttp3.Response;

@TargetApi(25)
/* loaded from: classes2.dex */
public class MessengerVrAccountsContentProvider extends OculusFbPermissionsContentProvider {
    public static final String AUTHORITY = "com.oculus.socialplatform.messengervraccounts";
    public static final int CONTENT_PATH_V1 = 1;
    public static final String PREFERENCE_FILE = "com.oculus.socialplatform.MESSENGERVRACCOUNTS_PREFERENCE_FILE";
    public static final String TAG = "MessengerVrAccountsContentProvider";
    public static final UriMatcher URI_MATCHER;

    @Nullable
    public OkHttpClient mOkHttpClient;

    static {
        UriMatcher uriMatcher = new UriMatcher(-1);
        URI_MATCHER = uriMatcher;
        uriMatcher.addURI(AUTHORITY, "/v1", 1);
    }

    private void populateUserColumns(Context context, final MatrixCursor matrixCursor, final MatrixCursor.RowBuilder rowBuilder) {
        synchronized (this) {
            if (this.mOkHttpClient == null) {
                OkHttpClient.Builder builder = new OkHttpClient.Builder();
                builder.certificatePinner(C22W.A00(Build.TIME));
                final List<AnonymousClass215> list = C22X.A00;
                builder.addInterceptor(new Interceptor(list) { // from class: X.214
                    public final Map<String, AnonymousClass215> A00 = AnonymousClass001.A0p();

                    {
                        for (AnonymousClass215 anonymousClass215 : list) {
                            this.A00.put(anonymousClass215.A00, anonymousClass215);
                        }
                    }

                    @Override // okhttp3.Interceptor
                    public final Response intercept(Interceptor.Chain chain) throws IOException {
                        Request request = chain.request();
                        HttpUrl httpUrl = request.url;
                        if (!httpUrl.scheme.equals(AccountsCenterWebtaskURIBuilder.AC_URI_SCHEME)) {
                            Object obj = httpUrl.host;
                            String str = obj;
                            if (obj != null) {
                                do {
                                    AnonymousClass215 anonymousClass215 = this.A00.get(str);
                                    if (anonymousClass215 == null || !(str.equals(obj) || anonymousClass215.A02)) {
                                        str = C1Gf.A0I(str.indexOf(46), str);
                                    } else if (anonymousClass215.A01) {
                                        HttpUrl httpUrl2 = request.url;
                                        int i = httpUrl2.port;
                                        if (i == 80) {
                                            i = 443;
                                        }
                                        HttpUrl.Builder newBuilder = httpUrl2.newBuilder();
                                        newBuilder.scheme(AccountsCenterWebtaskURIBuilder.AC_URI_SCHEME);
                                        newBuilder.port(i);
                                        HttpUrl build = newBuilder.build();
                                        Request.Builder builder2 = new Request.Builder(request);
                                        builder2.url(build);
                                        request = builder2.build();
                                    }
                                } while (str.indexOf(46) != -1);
                            }
                        }
                        return chain.proceed(request);
                    }
                });
                this.mOkHttpClient = new OkHttpClient(builder);
            }
        }
        try {
            AccountGraphQLUtil.fetchUserData(this.mOkHttpClient, FbConnectAppScopedAccessTokenHelper.queryAccessToken(context)).ifPresent(new Consumer() { // from class: com.oculus.socialplatform.accounts.provider.MessengerVrAccountsContentProvider$$ExternalSyntheticLambda1
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    MessengerVrAccountsContentProvider.lambda$populateUserColumns$1(matrixCursor, rowBuilder, (AccountGraphQLUtil.Result) obj);
                }
            });
        } catch (IOException e) {
            C0P1.A05(TAG, "Failed fetching user profile picture url", e);
        }
    }

    private synchronized boolean updateFields(ContentValues contentValues) {
        SharedPreferences.Editor edit;
        Context context = getContext();
        SocialSettingsTabletPanelApp$$ExternalSyntheticBackport0.m(context, "getContext() should not return null.");
        edit = context.getSharedPreferences(PREFERENCE_FILE, 0).edit();
        if (contentValues.containsKey("messenger_is_authenticated")) {
            putValueToEditor(contentValues, edit, "messenger_is_authenticated");
        }
        if (contentValues.containsKey("has_seen_new_user_authentication_dialog")) {
            putValueToEditor(contentValues, edit, "has_seen_new_user_authentication_dialog");
        }
        if (contentValues.containsKey("has_checked_has_acknowledged_messenger")) {
            putValueToEditor(contentValues, edit, "has_checked_has_acknowledged_messenger");
        }
        return edit.commit();
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    public int doDelete(Uri uri, @Nullable String str, @Nullable String[] strArr) {
        return 0;
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    @Nullable
    public String doGetType(Uri uri) {
        return null;
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    @Nullable
    public Uri doInsert(Uri uri, @Nullable ContentValues contentValues) {
        return null;
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    public String getFbPermission() {
        return "com.oculus.socialplatform.fbpermission.MESSENGER_VR_ACCOUNTS_CONTENT_PROVIDER_WRITE_ONLY";
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    public String getReadOnlyFbPermission() {
        return "com.oculus.socialplatform.fbpermission.MESSENGER_VR_ACCOUNTS_CONTENT_PROVIDER_READ_ONLY";
    }

    public static synchronized void getValueFromPreferencesToRowBuilder(MatrixCursor.RowBuilder rowBuilder, SharedPreferences sharedPreferences, String str) {
        synchronized (MessengerVrAccountsContentProvider.class) {
            rowBuilder.add(str, Integer.valueOf(sharedPreferences.getBoolean(str, false) ? 1 : 0));
        }
    }

    public static synchronized void putValueToEditor(ContentValues contentValues, SharedPreferences.Editor editor, String str) {
        synchronized (MessengerVrAccountsContentProvider.class) {
            Boolean asBoolean = contentValues.getAsBoolean(str);
            if (asBoolean != null) {
                editor.putBoolean(str, asBoolean.booleanValue());
            }
        }
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    @Nullable
    public Cursor doQuery(Uri uri, @Nullable String[] strArr, @Nullable String str, @Nullable String[] strArr2, @Nullable String str2) {
        if (URI_MATCHER.match(uri) == 1) {
            uri.getPath();
            if (strArr != null && strArr.length != 0) {
                Context context = getContext();
                SocialSettingsTabletPanelApp$$ExternalSyntheticBackport0.m(context, "getContext() should not return null.");
                MatrixCursor matrixCursor = new MatrixCursor(strArr);
                MatrixCursor.RowBuilder newRow = matrixCursor.newRow();
                if (matrixCursor.getColumnIndex("messenger_is_authenticated") >= 0 || matrixCursor.getColumnIndex("has_seen_new_user_authentication_dialog") >= 0 || matrixCursor.getColumnIndex("has_checked_has_acknowledged_messenger") >= 0) {
                    SharedPreferences sharedPreferences = context.getSharedPreferences(PREFERENCE_FILE, 0);
                    if (matrixCursor.getColumnIndex("messenger_is_authenticated") >= 0) {
                        getValueFromPreferencesToRowBuilder(newRow, sharedPreferences, "messenger_is_authenticated");
                    }
                    if (matrixCursor.getColumnIndex("has_seen_new_user_authentication_dialog") >= 0) {
                        getValueFromPreferencesToRowBuilder(newRow, sharedPreferences, "has_seen_new_user_authentication_dialog");
                    }
                    if (matrixCursor.getColumnIndex("has_checked_has_acknowledged_messenger") >= 0) {
                        getValueFromPreferencesToRowBuilder(newRow, sharedPreferences, "has_checked_has_acknowledged_messenger");
                    }
                }
                if (matrixCursor.getColumnIndex("user_id") >= 0) {
                    populateUserIdColumns(context, newRow);
                }
                if (matrixCursor.getColumnIndex("user_name") >= 0 || matrixCursor.getColumnIndex("user_profile_picture_url") >= 0) {
                    populateUserColumns(context, matrixCursor, newRow);
                }
                return matrixCursor;
            }
        } else {
            uri.getPath();
        }
        return null;
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    public int doUpdate(Uri uri, @Nullable ContentValues contentValues, @Nullable String str, @Nullable String[] strArr) {
        if (URI_MATCHER.match(uri) == 1) {
            uri.getPath();
            if (contentValues != null && ((contentValues.containsKey("messenger_is_authenticated") || contentValues.containsKey("has_seen_new_user_authentication_dialog") || contentValues.containsKey("has_checked_has_acknowledged_messenger")) && updateFields(contentValues))) {
                Context context = getContext();
                SocialSettingsTabletPanelApp$$ExternalSyntheticBackport0.m(context, "getContext() should not return null.");
                context.getContentResolver().notifyChange(uri, null);
                return 1;
            }
        }
        return 0;
    }

    public static /* synthetic */ void lambda$populateUserColumns$1(MatrixCursor matrixCursor, final MatrixCursor.RowBuilder rowBuilder, AccountGraphQLUtil.Result result) {
        if (matrixCursor.getColumnIndex("user_name") >= 0) {
            rowBuilder.add("user_name", result.mUserName);
        }
        if (matrixCursor.getColumnIndex("user_profile_picture_url") >= 0) {
            Optional.ofNullable(result.mUserProfilePictureUrl).ifPresent(new Consumer() { // from class: com.oculus.socialplatform.accounts.provider.MessengerVrAccountsContentProvider$$ExternalSyntheticLambda0
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    rowBuilder.add("user_profile_picture_url", (String) obj);
                }
            });
        }
    }

    public static void populateUserIdColumns(Context context, MatrixCursor.RowBuilder rowBuilder) {
        int columnIndex;
        Cursor query = context.getContentResolver().query(Constants.FbConnect.FB_CONNECT_ACCOUNT_CONTENT_PROVIDER_URI, null, null, null, null);
        if (query != null) {
            try {
                if (query.moveToNext() && (columnIndex = query.getColumnIndex("userid")) >= 0) {
                    rowBuilder.add("user_id", query.getString(columnIndex));
                }
                query.close();
            } catch (Throwable th) {
                try {
                    query.close();
                } catch (Throwable unused) {
                }
                throw th;
            }
        }
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    public boolean onCheckPermissions() {
        return Binder.getCallingUid() == 0 || super.onCheckPermissions();
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    public boolean onCheckReadOnlyPermissions() {
        return Binder.getCallingUid() == 0 || super.onCheckReadOnlyPermissions();
    }
}
