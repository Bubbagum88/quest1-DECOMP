package com.oculus.panelapp.messenger.fetchers;

import android.util.Log;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.ocauth.UserAppScopedAuthHelper;
import com.oculus.graphql.fb.FacebookGraphQLUtil;
import com.oculus.graphql.oc.GraphQLUtil;
import com.oculus.panelapp.messenger.fetchers.IContactFetcher;
import com.oculus.threadexecutors.UiThreadExecutor;
import java.util.ArrayList;
import kotlin.AnonymousClass001;
import kotlin.C13Q;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.InterfaceC067413f;
import okhttp3.OkHttpClient;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class OCContactFetcher implements IContactFetcher {
    public static final String CONTACT_QUERY_ID = "3341438882644132";
    public static final String TAG = LoggingUtil.tag(OCContactFetcher.class);

    @VisibleForTesting
    public String mAccessToken;
    public final OkHttpClient mOkHttpClient;

    @VisibleForTesting
    public InterfaceC067413f mTokenQuery;

    @Override // com.oculus.panelapp.messenger.fetchers.IContactFetcher
    public void destroy() {
        this.mTokenQuery.dispose();
    }

    /* renamed from: lambda$new$0$com-oculus-panelapp-messenger-fetchers-OCContactFetcher, reason: not valid java name */
    public /* synthetic */ void m387x74f83f95(String str) throws Exception {
        this.mAccessToken = str;
    }

    public OCContactFetcher(OkHttpClient okHttpClient, UserAppScopedAuthHelper userAppScopedAuthHelper) {
        this.mOkHttpClient = okHttpClient;
        this.mTokenQuery = C1Gc.A0g(userAppScopedAuthHelper.queryAccessToken()).A0G(new C13Q() { // from class: com.oculus.panelapp.messenger.fetchers.OCContactFetcher$$ExternalSyntheticLambda0
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                OCContactFetcher.this.mAccessToken = (String) obj;
            }
        }, new C13Q() { // from class: com.oculus.panelapp.messenger.fetchers.OCContactFetcher$$ExternalSyntheticLambda1
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                Log.e(OCContactFetcher.TAG, "Exception thrown while getting access token", (Throwable) obj);
            }
        });
    }

    public static MessengerContact parseContact(JSONObject jSONObject) throws JSONException {
        JSONObject optJSONObject = jSONObject.optJSONObject("profile_photo");
        return new MessengerContact(jSONObject.getString("id"), optJSONObject != null ? optJSONObject.optString("uri") : "", jSONObject.getString("alias"));
    }

    @Override // com.oculus.panelapp.messenger.fetchers.IContactFetcher
    public void queryContacts(String str, final IContactFetcher.ContactQueryCallback contactQueryCallback) {
        JSONObject A11 = C1Gd.A11();
        if (this.mAccessToken == null) {
            Log.e(TAG, "no access token");
            contactQueryCallback.onError();
            return;
        }
        try {
            A11.put("query", str);
            final long currentTimeMillis = System.currentTimeMillis();
            GraphQLUtil.query(this.mOkHttpClient, CONTACT_QUERY_ID, A11.toString(), this.mAccessToken, new GraphQLUtil.Result() { // from class: com.oculus.panelapp.messenger.fetchers.OCContactFetcher.1
                @Override // com.oculus.graphql.oc.GraphQLUtil.Result
                public void onFailure(String str2) {
                    Log.e(OCContactFetcher.TAG, "queryContacts() failed");
                    UiThreadExecutor uiThreadExecutor = UiThreadExecutor.getInstance();
                    final IContactFetcher.ContactQueryCallback contactQueryCallback2 = contactQueryCallback;
                    uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.messenger.fetchers.OCContactFetcher$1$$ExternalSyntheticLambda0
                        @Override // java.lang.Runnable
                        public final void run() {
                            IContactFetcher.ContactQueryCallback.this.onError();
                        }
                    });
                }

                @Override // com.oculus.graphql.oc.GraphQLUtil.Result
                public void onSuccess(JSONObject jSONObject) {
                    System.currentTimeMillis();
                    try {
                        JSONArray optJSONArray = FacebookGraphQLUtil.parseField(FacebookGraphQLUtil.parseField(jSONObject, "data"), "messenger_contacts").optJSONArray("nodes");
                        final ArrayList A0m = AnonymousClass001.A0m();
                        for (int i = 0; i < optJSONArray.length(); i++) {
                            A0m.add(OCContactFetcher.parseContact(optJSONArray.getJSONObject(i)));
                        }
                        UiThreadExecutor uiThreadExecutor = UiThreadExecutor.getInstance();
                        final IContactFetcher.ContactQueryCallback contactQueryCallback2 = contactQueryCallback;
                        uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.messenger.fetchers.OCContactFetcher$1$$ExternalSyntheticLambda2
                            @Override // java.lang.Runnable
                            public final void run() {
                                IContactFetcher.ContactQueryCallback.this.onResult(A0m);
                            }
                        });
                    } catch (JSONException e) {
                        Log.e(OCContactFetcher.TAG, e.toString());
                        UiThreadExecutor uiThreadExecutor2 = UiThreadExecutor.getInstance();
                        final IContactFetcher.ContactQueryCallback contactQueryCallback3 = contactQueryCallback;
                        uiThreadExecutor2.execute(new Runnable() { // from class: com.oculus.panelapp.messenger.fetchers.OCContactFetcher$1$$ExternalSyntheticLambda1
                            @Override // java.lang.Runnable
                            public final void run() {
                                IContactFetcher.ContactQueryCallback.this.onError();
                            }
                        });
                    }
                }
            });
        } catch (JSONException unused) {
            Log.e(TAG, " invalid variable JSON");
            contactQueryCallback.onError();
        }
    }
}
