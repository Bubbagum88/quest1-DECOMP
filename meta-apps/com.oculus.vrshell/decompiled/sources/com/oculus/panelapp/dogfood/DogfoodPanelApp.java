package com.oculus.panelapp.dogfood;

import android.accounts.Account;
import android.accounts.AccountManager;
import android.accounts.AccountManagerCallback;
import android.accounts.AuthenticatorException;
import android.accounts.OperationCanceledException;
import android.content.Context;
import android.net.Uri;
import android.os.Bundle;
import android.os.Handler;
import android.os.HandlerThread;
import android.text.TextUtils;
import android.util.Log;
import android.util.Pair;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.httpclient.OculusGraphApiRequest;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.os.PreferencesManager;
import com.oculus.os.VrAccountManager;
import com.oculus.vrshell.panels.AndroidPanelApp;
import java.io.IOException;
import java.util.ArrayList;
import java.util.List;
import okhttp3.OkHttpClient;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class DogfoodPanelApp extends AndroidPanelApp {
    static final /* synthetic */ boolean $assertionsDisabled = false;
    private static String TAG = LoggingUtil.tag(DogfoodPanelApp.class);
    private boolean isUserAuthStateValid;
    public String mAccessToken;
    private final Handler mAppBackgroundHandler;
    private final HandlerThread mAppBackgroundThread;
    DogfoodPanelBroadcastReceiver mBroadcastReceiver;
    private final OkHttpClient mClient;
    private long mCurrentGraphQLRequestId;
    DogfoodView mMainView;
    private List<Pair<GraphQLRequester, String>> mPendingGraphQLRequests;
    public final PreferencesManager mPreferencesManager;
    public final Handler mUiThreadHandler;

    private native long nativeCreateInstance(long j, long j2);

    /* JADX WARN: Removed duplicated region for block: B:10:0x00e8  */
    /* JADX WARN: Removed duplicated region for block: B:17:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    DogfoodPanelApp(android.app.Application r9, final android.content.Context r10, android.view.Surface r11, java.util.Map<java.lang.String, android.view.Surface> r12, android.os.Bundle r13) throws android.content.pm.PackageManager.NameNotFoundException {
        /*
            r8 = this;
            r8.<init>(r9, r10, r11, r12, r13)
            java.util.ArrayList r9 = new java.util.ArrayList
            r9.<init>()
            r8.mPendingGraphQLRequests = r9
            r9 = 0
            r8.isUserAuthStateValid = r9
            r11 = 0
            r8.mCurrentGraphQLRequestId = r11
            com.oculus.os.PreferencesManager r11 = new com.oculus.os.PreferencesManager
            r11.<init>()
            r8.mPreferencesManager = r11
            android.os.Handler r11 = new android.os.Handler
            android.os.Looper r12 = r10.getMainLooper()
            r11.<init>(r12)
            r8.mUiThreadHandler = r11
            android.os.HandlerThread r11 = new android.os.HandlerThread
            java.lang.String r12 = "DogfoodPanel_BackgroundWorker"
            r11.<init>(r12)
            r8.mAppBackgroundThread = r11
            android.os.HandlerThread r11 = r8.mAppBackgroundThread
            r11.start()
            android.os.Handler r11 = new android.os.Handler
            android.os.HandlerThread r12 = r8.mAppBackgroundThread
            android.os.Looper r12 = r12.getLooper()
            java.lang.Object r12 = com.facebook.infer.annotation.Assertions.assertNotNull(r12)
            android.os.Looper r12 = (android.os.Looper) r12
            r11.<init>(r12)
            r8.mAppBackgroundHandler = r11
            com.oculus.panelapp.dogfood.DogfoodPanelApp$1 r11 = new com.oculus.panelapp.dogfood.DogfoodPanelApp$1
            r11.<init>()
            com.oculus.vrshell.panels.AndroidPanelLayer$Spec r12 = new com.oculus.vrshell.panels.AndroidPanelLayer$Spec
            com.oculus.vrshell.panels.AndroidPanelLayer$ResizeBehavior r4 = com.oculus.vrshell.panels.AndroidPanelLayer.ResizeBehavior.NONE
            com.oculus.vrshell.panels.AndroidPanelLayer$HitTestingBehavior r5 = com.oculus.vrshell.panels.AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE
            com.oculus.vrshell.panels.AndroidPanelLayer$Shape r6 = com.oculus.vrshell.panels.AndroidPanelLayer.Shape.LandscapeCylinder
            int r7 = com.oculus.common.vrshellutil.R.style.PanelAppTheme
            java.lang.String r1 = "#main"
            r2 = 840(0x348, float:1.177E-42)
            r3 = 500(0x1f4, float:7.0E-43)
            r0 = r12
            r0.<init>(r1, r2, r3, r4, r5, r6, r7)
            java.lang.String r13 = "#main"
            r8.ensurePanelLayer(r13, r12, r11)
            com.oculus.panelapp.dogfood.DogfoodPanelBroadcastReceiver r11 = new com.oculus.panelapp.dogfood.DogfoodPanelBroadcastReceiver
            com.oculus.panelapp.dogfood.DogfoodView r12 = r8.mMainView
            java.lang.Object r12 = com.facebook.infer.annotation.Assertions.assertNotNull(r12)
            com.oculus.panelapp.dogfood.DogfoodView r12 = (com.oculus.panelapp.dogfood.DogfoodView) r12
            r11.<init>(r12)
            r8.mBroadcastReceiver = r11
            android.content.IntentFilter r11 = new android.content.IntentFilter
            java.lang.String r12 = "com.oculus.updater.STATE_NOTIFICATION"
            r11.<init>(r12)
            android.content.Context r12 = r8.getContext()
            com.oculus.panelapp.dogfood.DogfoodPanelBroadcastReceiver r13 = r8.mBroadcastReceiver
            r12.registerReceiver(r13, r11)
            android.content.pm.PackageManager r11 = r10.getPackageManager()     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L98
            java.lang.Object r11 = com.facebook.infer.annotation.Assertions.assertNotNull(r11)     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L98
            android.content.pm.PackageManager r11 = (android.content.pm.PackageManager) r11     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L98
            java.lang.String r12 = r10.getPackageName()     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L98
            android.content.pm.PackageInfo r11 = r11.getPackageInfo(r12, r9)     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L98
            java.lang.String r12 = r11.versionName     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L98
            int r11 = r11.versionCode     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L9a
            goto L9b
        L98:
            java.lang.String r12 = "1.0.0.0"
        L9a:
            r11 = 0
        L9b:
            com.oculus.common.httpclient.VrShellUserAgentInterceptor r13 = new com.oculus.common.httpclient.VrShellUserAgentInterceptor
            java.lang.String r11 = java.lang.String.valueOf(r11)
            android.content.res.Resources r0 = r10.getResources()
            android.content.res.Configuration r0 = r0.getConfiguration()
            android.os.LocaleList r0 = r0.getLocales()
            java.util.Locale r9 = r0.get(r9)
            java.lang.Object r9 = com.facebook.infer.annotation.Assertions.assertNotNull(r9)
            java.util.Locale r9 = (java.util.Locale) r9
            java.lang.String r9 = r9.toString()
            java.lang.String r0 = "com.oculus.vrshell"
            r13.<init>(r12, r11, r0, r9)
            android.content.pm.ApplicationInfo r9 = r10.getApplicationInfo()
            java.lang.String r9 = r9.dataDir
            java.lang.String r11 = "Dogfood"
            java.lang.String r9 = com.oculus.common.httpclient.HttpClient.getOkHttpCacheDir(r9, r11)
            okhttp3.OkHttpClient r9 = com.oculus.common.httpclient.HttpClient.getOkHttpCient(r13, r9)
            r8.mClient = r9
            android.os.Handler r9 = r8.mAppBackgroundHandler
            com.oculus.panelapp.dogfood.-$$Lambda$DogfoodPanelApp$4cBzdnJAlSN2XkS1FQ2j5MSkD68 r11 = new com.oculus.panelapp.dogfood.-$$Lambda$DogfoodPanelApp$4cBzdnJAlSN2XkS1FQ2j5MSkD68
            r11.<init>()
            r9.post(r11)
            java.lang.String r9 = "uri"
            java.lang.String r9 = r8.getEnvironmentArg(r9)
            boolean r11 = android.text.TextUtils.isEmpty(r9)
            if (r11 != 0) goto Lef
            java.lang.String r10 = r10.getPackageName()
            r8.onDeepLink(r10, r9)
        Lef:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.dogfood.DogfoodPanelApp.<init>(android.app.Application, android.content.Context, android.view.Surface, java.util.Map, android.os.Bundle):void");
    }

    public /* synthetic */ void lambda$new$1$DogfoodPanelApp(Context context) throws OperationCanceledException, IOException, AuthenticatorException {
        Account defaultAccount = new VrAccountManager(context).getDefaultAccount("com.oculus");
        final String string = null;
        if (defaultAccount != null) {
            try {
                Bundle result = AccountManager.get(context).getAuthToken(defaultAccount, "dsat", (Bundle) null, false, (AccountManagerCallback<Bundle>) null, (Handler) null).getResult();
                if (result != null) {
                    string = result.getString("authtoken");
                }
            } catch (AuthenticatorException | OperationCanceledException | IOException e) {
                Log.e(TAG, "Error accessing auth-token for user. " + e.getMessage());
            }
        }
        this.mUiThreadHandler.post(new Runnable() { // from class: com.oculus.panelapp.dogfood.-$$Lambda$DogfoodPanelApp$zZXihb_IcmtqQlLp5dLX9N-I3Yw
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$new$0$DogfoodPanelApp(string);
            }
        });
    }

    public final void actionNavigate(String str, String str2) {
        Log.i(TAG, "actionNavigate - App:  " + str + ", Uri:  " + str2);
        getCommandChannel().launch(str, str2, false);
    }

    public final void makeGraphQLRequest(final GraphQLRequester graphQLRequester, String str) {
        if (this.isUserAuthStateValid) {
            String str2 = this.mAccessToken;
            if (str2 == null) {
                graphQLRequester.handleFailedGraphQlResponse("Invalid Auth Token");
                return;
            } else {
                OculusGraphApiRequest.get(this.mClient, str2, str, new OculusGraphApiRequest.GraphResponse() { // from class: com.oculus.panelapp.dogfood.DogfoodPanelApp.2
                    @Override // com.oculus.common.httpclient.OculusGraphApiRequest.GraphResponse
                    public final void onFailure(final String str3) {
                        DogfoodPanelApp.this.mUiThreadHandler.post(new Runnable() { // from class: com.oculus.panelapp.dogfood.DogfoodPanelApp.2.1
                            @Override // java.lang.Runnable
                            public final void run() {
                                graphQLRequester.handleFailedGraphQlResponse(str3);
                            }
                        });
                    }

                    @Override // com.oculus.common.httpclient.OculusGraphApiRequest.GraphResponse
                    public final void onSuccess(final JSONObject jSONObject) {
                        DogfoodPanelApp.this.mUiThreadHandler.post(new Runnable() { // from class: com.oculus.panelapp.dogfood.DogfoodPanelApp.2.2
                            @Override // java.lang.Runnable
                            public final void run() {
                                graphQLRequester.handleGraphQlResponse(jSONObject);
                            }
                        });
                    }
                });
                return;
            }
        }
        this.mPendingGraphQLRequests.add(new Pair<>(graphQLRequester, str));
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public final long createNativeInstance() {
        return nativeCreateInstance(840L, 500L);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public final void onDeepLink(String str, String str2) {
        String queryParameter = Uri.parse(str2).getQueryParameter("tab");
        if (TextUtils.isEmpty(queryParameter)) {
            return;
        }
        Assertions.assertNotNull(this.mMainView);
        this.mMainView.mTabHost.setCurrentTabByTag(queryParameter);
    }

    public /* synthetic */ void lambda$new$0$DogfoodPanelApp(String str) {
        this.isUserAuthStateValid = true;
        this.mAccessToken = str;
        List<Pair<GraphQLRequester, String>> list = this.mPendingGraphQLRequests;
        this.mPendingGraphQLRequests = new ArrayList();
        for (Pair<GraphQLRequester, String> pair : list) {
            makeGraphQLRequest((GraphQLRequester) pair.first, (String) pair.second);
        }
    }
}
