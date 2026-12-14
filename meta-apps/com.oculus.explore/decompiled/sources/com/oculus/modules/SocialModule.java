package com.oculus.modules;

import android.content.ContentResolver;
import android.content.Context;
import android.content.Intent;
import android.database.ContentObserver;
import android.database.Cursor;
import android.net.Uri;
import android.os.Handler;
import android.os.Looper;
import android.util.Pair;
import com.facebook.debug.log.BLog;
import com.google.common.util.concurrent.FutureCallback;
import com.google.gson.Gson;
import com.oculus.common.build.BuildConfig;
import com.oculus.panellib.SystraceBlock;
import com.oculus.panellib.ThreadExecutor;
import com.oculus.panellib.modules.RCTBaseJavaModule;
import java.util.ArrayList;
import java.util.List;
import java.util.concurrent.Callable;
import java.util.concurrent.locks.ReentrantLock;

/* loaded from: classes.dex */
public class SocialModule extends RCTBaseJavaModule {
    private static final String ACTION_UPDATE_CURRENT_FACEBOOK_ACCOUNT = "com.oculus.fbconnect.UPDATE_CURRENT_FACEBOOK_ACCOUNT";
    private static final Gson GSON;
    private static final String HORIZON_ACCESS_TOKEN_KEY = "accesstoken";
    private static final String HORIZON_PROFILE_PICTURE_KEY = "profile_picture";
    private static final String HORIZON_UID_KEY = "userid";
    private static final String HORIZON_USER_NAME_KEY = "user_name";
    private static final String MESSENGER_VR_FB_ID = "581956559359077";
    private static final String MESSENGER_VR_OC_ID = "3534234083363713";
    private static final String SOCIAL_BUNDLE_FB_ID = "461177937822158";
    private static final String SOCIAL_BUNDLE_OC_ID = "3519383184769243";
    private static final String TAG = "SocialModule";
    private static ContentObserver mFBConnectContentObserver;
    private static ContentResolver mFBConnectContentResolver;
    private static SocialModule mInstance;
    private static final ReentrantLock mInstanceLock;
    private Context mContext;
    private int onFacebookConnectSuccessCallbackID;
    private static final String MODULE_NAME = new String("Social");
    private static final Uri HORIZON_CONTENT_URI = Uri.parse("content://com.oculus.horizon.fbconnect/account");

    public static class AppScopedAccessToken {
        public static final String ACCESS_TOKEN = "access_token";
        public static final String AUTHORITY = "com.oculus.horizon.fbconnect";
        public static final String FB_APP_ID = "fb_app_id";
        public static final String OVERRIDE_OC_APP_ID = "override_oc_app_id";
        public static final Uri URI = Uri.parse("content://com.oculus.horizon.fbconnect/app_scoped_access_token");
    }

    static {
        SystraceBlock systraceBlock = new SystraceBlock(TAG, "GSON");
        try {
            GSON = new Gson();
            systraceBlock.close();
            mInstance = null;
            mInstanceLock = new ReentrantLock(true);
        } catch (Throwable th) {
            try {
                systraceBlock.close();
            } catch (Throwable unused) {
            }
            throw th;
        }
    }

    static class FacebookAccount {
        private String accessToken;
        private String name;
        private String profilePicture;
        private String uid;

        public FacebookAccount(String str, String str2, String str3, String str4) {
            this.uid = str;
            this.name = str2;
            this.accessToken = str3;
            this.profilePicture = str4;
        }
    }

    public SocialModule(Context context) {
        this.mContext = null;
        this.mContext = context;
        SystraceBlock systraceBlock = new SystraceBlock(TAG, "getContentResolver");
        try {
            mFBConnectContentResolver = context.getContentResolver();
            systraceBlock.close();
            ReentrantLock reentrantLock = mInstanceLock;
            reentrantLock.lock();
            try {
                mInstance = this;
                reentrantLock.unlock();
            } catch (Throwable th) {
                mInstanceLock.unlock();
                throw th;
            }
        } catch (Throwable th2) {
            try {
                systraceBlock.close();
            } catch (Throwable unused) {
            }
            throw th2;
        }
    }

    public String getModuleName() {
        return MODULE_NAME;
    }

    public static List<Pair<String, String>> describe() {
        ArrayList arrayList = new ArrayList();
        arrayList.add(new Pair("checkFBConnectAccount", BuildConfig.PROVIDER_SUFFIX));
        arrayList.add(new Pair("fetchFBConnectAccount", "i"));
        arrayList.add(new Pair("onFacebookConnectSuccess", "i"));
        arrayList.add(new Pair("fetchSocialBundleAccessToken", "i"));
        arrayList.add(new Pair("fetchMessengerVrAccessToken", "i"));
        return arrayList;
    }

    public void shutdownModule() {
        ReentrantLock reentrantLock = mInstanceLock;
        reentrantLock.lock();
        try {
            mInstance = null;
            reentrantLock.unlock();
        } catch (Throwable th) {
            mInstanceLock.unlock();
            throw th;
        }
    }

    public void checkFBConnectAccount() {
        this.mContext.sendBroadcast(new Intent(ACTION_UPDATE_CURRENT_FACEBOOK_ACCOUNT));
    }

    public void fetchFBConnectAccount(final int i) {
        ThreadExecutor.getInstance().execute(new Callable<String>() { // from class: com.oculus.modules.SocialModule.1
            @Override // java.util.concurrent.Callable
            public String call() {
                String str = "null";
                Cursor cursor = null;
                try {
                    try {
                        Cursor query = SocialModule.mFBConnectContentResolver.query(SocialModule.HORIZON_CONTENT_URI, new String[]{SocialModule.HORIZON_UID_KEY, SocialModule.HORIZON_USER_NAME_KEY, SocialModule.HORIZON_ACCESS_TOKEN_KEY, SocialModule.HORIZON_PROFILE_PICTURE_KEY}, null, null, null);
                        if (query == null) {
                            BLog.e(SocialModule.TAG, "Cursor was null");
                        } else {
                            int columnIndex = query.getColumnIndex(SocialModule.HORIZON_UID_KEY);
                            int columnIndex2 = query.getColumnIndex(SocialModule.HORIZON_USER_NAME_KEY);
                            int columnIndex3 = query.getColumnIndex(SocialModule.HORIZON_ACCESS_TOKEN_KEY);
                            int columnIndex4 = query.getColumnIndex(SocialModule.HORIZON_PROFILE_PICTURE_KEY);
                            if (query.moveToNext()) {
                                String str2 = BuildConfig.PROVIDER_SUFFIX;
                                String string = columnIndex >= 0 ? query.getString(columnIndex) : BuildConfig.PROVIDER_SUFFIX;
                                String string2 = columnIndex2 >= 0 ? query.getString(columnIndex2) : BuildConfig.PROVIDER_SUFFIX;
                                String string3 = columnIndex3 >= 0 ? query.getString(columnIndex3) : BuildConfig.PROVIDER_SUFFIX;
                                if (columnIndex4 >= 0) {
                                    str2 = query.getString(columnIndex4);
                                }
                                str = SocialModule.GSON.toJson(new FacebookAccount(string, string2, string3, str2));
                            }
                        }
                        if (query != null) {
                            query.close();
                        }
                        return str;
                    } catch (Exception e) {
                        BLog.e(SocialModule.TAG, "Failed to query ContentProvider", e);
                        if (0 != 0) {
                            cursor.close();
                        }
                        return "null";
                    }
                } catch (Throwable unused) {
                    if (0 != 0) {
                        cursor.close();
                    }
                    return "null";
                }
            }
        }, new FutureCallback<String>() { // from class: com.oculus.modules.SocialModule.2
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(String str) {
                SocialModule.nativeInvokeCallback(SocialModule.this.RVRCtxTag, i, "[" + str + "]");
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(Throwable th) {
                BLog.e(SocialModule.TAG, "Exception while fetching Facebook Connect account", th);
            }
        });
    }

    public void onFacebookConnectSuccess(int i) {
        registerFBConnectContentObserver();
        this.onFacebookConnectSuccessCallbackID = i;
        this.mContext.sendBroadcast(new Intent(ACTION_UPDATE_CURRENT_FACEBOOK_ACCOUNT));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void unregisterFBConnectContentObserver() {
        ContentObserver contentObserver = mFBConnectContentObserver;
        if (contentObserver == null) {
            return;
        }
        mFBConnectContentResolver.unregisterContentObserver(contentObserver);
        mFBConnectContentObserver = null;
    }

    private void registerFBConnectContentObserver() {
        ContentObserver contentObserver = new ContentObserver(new Handler(Looper.getMainLooper())) { // from class: com.oculus.modules.SocialModule.3
            @Override // android.database.ContentObserver
            public void onChange(boolean z) {
                SocialModule socialModule = SocialModule.this;
                socialModule.fetchFBConnectAccount(socialModule.onFacebookConnectSuccessCallbackID);
                SocialModule.this.unregisterFBConnectContentObserver();
            }
        };
        mFBConnectContentObserver = contentObserver;
        mFBConnectContentResolver.registerContentObserver(HORIZON_CONTENT_URI, false, contentObserver);
    }

    private static void notifyNative(String str) {
        ReentrantLock reentrantLock = mInstanceLock;
        reentrantLock.lock();
        try {
            SocialModule socialModule = mInstance;
            if (socialModule != null && socialModule.IsNativeLoaded()) {
                nativeEmitEvent(mInstance.RVRCtxTag, str);
            }
            reentrantLock.unlock();
        } catch (Throwable th) {
            mInstanceLock.unlock();
            throw th;
        }
    }

    public static void notifyPartyChanged() {
        notifyNative("onPartyChangedEvent");
    }

    public static void notifyFriendsChanged() {
        notifyNative("onFriendsChangedEvent");
    }

    public void fetchSocialBundleAccessToken(int i) {
        fetchAccessToken(SOCIAL_BUNDLE_OC_ID, SOCIAL_BUNDLE_FB_ID, i);
    }

    public void fetchMessengerVrAccessToken(int i) {
        fetchAccessToken(MESSENGER_VR_OC_ID, MESSENGER_VR_FB_ID, i);
    }

    private void fetchAccessToken(final String str, final String str2, final int i) {
        ThreadExecutor.getInstance().execute(new Callable<String>() { // from class: com.oculus.modules.SocialModule.4
            /* JADX WARN: Multi-variable type inference failed */
            /* JADX WARN: Removed duplicated region for block: B:28:0x0084  */
            /* JADX WARN: Removed duplicated region for block: B:7:0x0053  */
            /* JADX WARN: Type inference failed for: r0v1, types: [android.database.Cursor] */
            /* JADX WARN: Type inference failed for: r0v5 */
            /* JADX WARN: Type inference failed for: r0v6 */
            /* JADX WARN: Type inference failed for: r0v9 */
            @Override // java.util.concurrent.Callable
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public java.lang.String call() {
                /*
                    r9 = this;
                    android.net.Uri r0 = com.oculus.modules.SocialModule.AppScopedAccessToken.URI
                    r0.buildUpon()
                    r0 = 0
                    android.net.Uri r1 = com.oculus.modules.SocialModule.AppScopedAccessToken.URI     // Catch: java.lang.Throwable -> L66 java.lang.Exception -> L68
                    android.net.Uri$Builder r1 = r1.buildUpon()     // Catch: java.lang.Throwable -> L66 java.lang.Exception -> L68
                    java.lang.String r2 = "override_oc_app_id"
                    java.lang.String r3 = r2     // Catch: java.lang.Throwable -> L66 java.lang.Exception -> L68
                    android.net.Uri$Builder r1 = r1.appendQueryParameter(r2, r3)     // Catch: java.lang.Throwable -> L66 java.lang.Exception -> L68
                    android.net.Uri r3 = r1.build()     // Catch: java.lang.Throwable -> L66 java.lang.Exception -> L68
                    android.content.ContentResolver r2 = com.oculus.modules.SocialModule.access$100()     // Catch: java.lang.Throwable -> L66 java.lang.Exception -> L68
                    r4 = 0
                    r5 = 0
                    r6 = 0
                    r7 = 0
                    android.database.Cursor r1 = r2.query(r3, r4, r5, r6, r7)     // Catch: java.lang.Throwable -> L66 java.lang.Exception -> L68
                    if (r1 == 0) goto L4f
                    boolean r2 = r1.moveToFirst()     // Catch: java.lang.Exception -> L64 java.lang.Throwable -> L81
                    if (r2 == 0) goto L4f
                    java.lang.String r2 = "access_token"
                    int r2 = r1.getColumnIndexOrThrow(r2)     // Catch: java.lang.Exception -> L64 java.lang.Throwable -> L81
                    java.lang.String r3 = "fb_app_id"
                    int r3 = r1.getColumnIndexOrThrow(r3)     // Catch: java.lang.Exception -> L64 java.lang.Throwable -> L81
                    java.lang.String r3 = r1.getString(r3)     // Catch: java.lang.Exception -> L64 java.lang.Throwable -> L81
                    java.lang.String r4 = r3     // Catch: java.lang.Exception -> L64 java.lang.Throwable -> L81
                    boolean r3 = r3.equals(r4)     // Catch: java.lang.Exception -> L64 java.lang.Throwable -> L81
                    if (r3 == 0) goto L4c
                    java.lang.String r2 = r1.getString(r2)     // Catch: java.lang.Exception -> L64 java.lang.Throwable -> L81
                    r8 = r2
                    r2 = r0
                    r0 = r8
                    goto L51
                L4c:
                    java.lang.String r2 = "Incorrect app scoped access token returned"
                    goto L51
                L4f:
                    java.lang.String r2 = "Cursor for app scoped access token was null"
                L51:
                    if (r1 == 0) goto L56
                    r1.close()
                L56:
                    com.google.gson.Gson r1 = com.oculus.modules.SocialModule.access$200()
                    com.oculus.modules.AppScopedAccessTokenResponse r3 = new com.oculus.modules.AppScopedAccessTokenResponse
                    r3.<init>(r0, r2)
                    java.lang.String r0 = r1.toJson(r3)
                    return r0
                L64:
                    r2 = move-exception
                    goto L6a
                L66:
                    r1 = r0
                    goto L82
                L68:
                    r2 = move-exception
                    r1 = r0
                L6a:
                    java.lang.String r2 = r2.getMessage()     // Catch: java.lang.Throwable -> L81
                    if (r1 == 0) goto L73
                    r1.close()
                L73:
                    com.google.gson.Gson r1 = com.oculus.modules.SocialModule.access$200()
                    com.oculus.modules.AppScopedAccessTokenResponse r3 = new com.oculus.modules.AppScopedAccessTokenResponse
                    r3.<init>(r0, r2)
                    java.lang.String r0 = r1.toJson(r3)
                    return r0
                L81:
                L82:
                    if (r1 == 0) goto L87
                    r1.close()
                L87:
                    com.google.gson.Gson r1 = com.oculus.modules.SocialModule.access$200()
                    com.oculus.modules.AppScopedAccessTokenResponse r2 = new com.oculus.modules.AppScopedAccessTokenResponse
                    r2.<init>(r0, r0)
                    java.lang.String r0 = r1.toJson(r2)
                    return r0
                */
                throw new UnsupportedOperationException("Method not decompiled: com.oculus.modules.SocialModule.AnonymousClass4.call():java.lang.String");
            }
        }, new FutureCallback<String>() { // from class: com.oculus.modules.SocialModule.5
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(String str3) {
                SocialModule.nativeInvokeCallback(SocialModule.this.RVRCtxTag, i, "[" + str3 + "]");
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(Throwable th) {
                BLog.e(SocialModule.TAG, "Exception while fetching access token", th);
                SocialModule.nativeInvokeCallback(SocialModule.this.RVRCtxTag, i, "[]");
            }
        });
    }

    public static void registerPartyChangeListener(Context context) {
        context.getContentResolver().registerContentObserver(Uri.parse("content://com.oculus.horizon.parties"), true, new ContentObserver(new Handler()) { // from class: com.oculus.modules.SocialModule.6
            @Override // android.database.ContentObserver
            public boolean deliverSelfNotifications() {
                return false;
            }

            @Override // android.database.ContentObserver
            public void onChange(boolean z) {
                onChange(z, null);
            }

            @Override // android.database.ContentObserver
            public void onChange(boolean z, Uri uri) {
                SocialModule.notifyPartyChanged();
            }
        });
    }

    public static void registerFriendsChangeListener(Context context) {
        context.getContentResolver().registerContentObserver(Uri.parse("content://com.oculus.horizon.social"), true, new ContentObserver(new Handler()) { // from class: com.oculus.modules.SocialModule.7
            @Override // android.database.ContentObserver
            public boolean deliverSelfNotifications() {
                return false;
            }

            @Override // android.database.ContentObserver
            public void onChange(boolean z) {
                onChange(z, null);
            }

            @Override // android.database.ContentObserver
            public void onChange(boolean z, Uri uri) {
                SocialModule.notifyFriendsChanged();
            }
        });
    }
}
