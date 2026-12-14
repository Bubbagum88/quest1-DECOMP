package com.oculus.panelapp.messenger.fetchers;

import android.util.Log;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.fbauth.FBAuthManager;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.fb.FacebookGraphQLUtil;
import com.oculus.panelapp.messenger.fetchers.IContactFetcher;
import com.oculus.panelapp.messengercall.util.CallNotificationHelper;
import com.oculus.threadexecutors.UiThreadExecutor;
import java.util.ArrayList;
import kotlin.AnonymousClass001;
import kotlin.C13Q;
import kotlin.C17184Xw;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.InterfaceC067413f;
import okhttp3.OkHttpClient;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class FbContactFetcher implements IContactFetcher {
    public static final String CONTACT_QUERY_ID = "3518037618256805";
    public static final String TAG = LoggingUtil.tag(FbContactFetcher.class);

    @VisibleForTesting
    public String mAccessToken;
    public OkHttpClient mOkHttpClient;

    @VisibleForTesting
    public InterfaceC067413f mTokenDisposable = C1Gc.A0g(FBAuthManager.queryAccessToken()).A0G(new C13Q() { // from class: com.oculus.panelapp.messenger.fetchers.FbContactFetcher$$ExternalSyntheticLambda2
        @Override // kotlin.C13Q
        public final void accept(Object obj) {
            FbContactFetcher.this.mAccessToken = (String) obj;
        }
    }, new C13Q() { // from class: com.oculus.panelapp.messenger.fetchers.FbContactFetcher$$ExternalSyntheticLambda3
        @Override // kotlin.C13Q
        public final void accept(Object obj) {
            Log.e(FbContactFetcher.TAG, "Exception thrown while getting access token");
        }
    });

    public static /* synthetic */ void lambda$fetchContacts$4(final IContactFetcher.ContactQueryCallback contactQueryCallback, JSONObject jSONObject) {
        try {
            JSONArray optJSONArray = FacebookGraphQLUtil.parseField(FacebookGraphQLUtil.parseField(jSONObject, C17184Xw.A00(3)), "results").optJSONArray("nodes");
            final ArrayList A0m = AnonymousClass001.A0m();
            for (int i = 0; i < optJSONArray.length(); i++) {
                A0m.add(parseContact(optJSONArray.optJSONObject(i)));
            }
            UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.messenger.fetchers.FbContactFetcher$$ExternalSyntheticLambda6
                @Override // java.lang.Runnable
                public final void run() {
                    IContactFetcher.ContactQueryCallback.this.onResult(A0m);
                }
            });
        } catch (JSONException e) {
            Log.e(TAG, "Failed to parse JSON: ", e);
            UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.messenger.fetchers.FbContactFetcher$$ExternalSyntheticLambda4
                @Override // java.lang.Runnable
                public final void run() {
                    IContactFetcher.ContactQueryCallback.this.onError();
                }
            });
        }
    }

    private void fetchContacts(JSONObject jSONObject, final IContactFetcher.ContactQueryCallback contactQueryCallback) {
        FacebookGraphQLUtil.queryDocID(this.mOkHttpClient, CONTACT_QUERY_ID, jSONObject, this.mAccessToken, new FacebookGraphQLUtil.SuccessCallback() { // from class: com.oculus.panelapp.messenger.fetchers.FbContactFetcher$$ExternalSyntheticLambda1
            @Override // com.oculus.graphql.fb.FacebookGraphQLUtil.SuccessCallback
            public final void callback(JSONObject jSONObject2) {
                FbContactFetcher.lambda$fetchContacts$4(IContactFetcher.ContactQueryCallback.this, jSONObject2);
            }
        }, new FacebookGraphQLUtil.FailureCallback() { // from class: com.oculus.panelapp.messenger.fetchers.FbContactFetcher$$ExternalSyntheticLambda0
            @Override // com.oculus.graphql.fb.FacebookGraphQLUtil.FailureCallback
            public final void callback(Throwable th) {
                FbContactFetcher.lambda$fetchContacts$6(IContactFetcher.ContactQueryCallback.this, th);
            }
        });
    }

    public static /* synthetic */ void lambda$fetchContacts$6(final IContactFetcher.ContactQueryCallback contactQueryCallback, Throwable th) {
        Log.e(TAG, "Failed to fetch contacts");
        UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.messenger.fetchers.FbContactFetcher$$ExternalSyntheticLambda5
            @Override // java.lang.Runnable
            public final void run() {
                IContactFetcher.ContactQueryCallback.this.onError();
            }
        });
    }

    @Override // com.oculus.panelapp.messenger.fetchers.IContactFetcher
    public void destroy() {
        this.mTokenDisposable.dispose();
    }

    /* renamed from: lambda$new$0$com-oculus-panelapp-messenger-fetchers-FbContactFetcher, reason: not valid java name */
    public /* synthetic */ void m385x6869509d(String str) throws Exception {
        this.mAccessToken = str;
    }

    @Override // com.oculus.panelapp.messenger.fetchers.IContactFetcher
    public void queryContacts(String str, IContactFetcher.ContactQueryCallback contactQueryCallback) {
        if (this.mAccessToken != null) {
            JSONObject A11 = C1Gd.A11();
            try {
                A11.put("query", str);
                fetchContacts(A11, contactQueryCallback);
            } catch (JSONException unused) {
                Log.e(TAG, " invalid variable JSON");
            }
        }
    }

    public FbContactFetcher(OkHttpClient okHttpClient) {
        this.mOkHttpClient = okHttpClient;
    }

    public static MessengerContact parseContact(JSONObject jSONObject) throws JSONException {
        return new MessengerContact(jSONObject.getString("id"), jSONObject.getJSONObject(CallNotificationHelper.NOTIFICATION_EXTRA_PROFILE_PICTURE).getString("uri"), jSONObject.getString("name"));
    }
}
