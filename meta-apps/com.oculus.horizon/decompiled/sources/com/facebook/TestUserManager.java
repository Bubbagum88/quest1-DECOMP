package com.facebook;

import android.os.Bundle;
import android.text.TextUtils;
import android.util.Log;
import com.facebook.internal.Utility;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C08520qb;
import kotlin.C08540qd;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class TestUserManager {
    public static final /* synthetic */ boolean $assertionsDisabled = false;
    public static final String LOG_TAG = "TestUserManager";
    public Map<String, JSONObject> appTestAccounts;
    public String testApplicationId;
    public String testApplicationSecret;

    public enum Mode {
        PRIVATE,
        SHARED
    }

    private synchronized JSONObject findTestAccountMatchingIdentifier(String str) {
        Iterator itA0s = C08520qb.A0s(this.appTestAccounts);
        while (itA0s.hasNext()) {
            JSONObject jSONObject = (JSONObject) itA0s.next();
            if (jSONObject.optString("name").contains(str)) {
                return jSONObject;
            }
        }
        return null;
    }

    private AccessToken getAccessTokenForUser(List<String> list, Mode mode, String str) {
        List<String> listA0v = list;
        retrieveTestAccountsForAppIfNeeded();
        if (Utility.isNullOrEmpty(list)) {
            String[] strArrA1b = C08540qd.A1b();
            strArrA1b[0] = "email";
            listA0v = C08540qd.A0v("publish_actions", strArrA1b, 1);
        }
        JSONObject jSONObjectCreateTestAccount = mode == Mode.PRIVATE ? createTestAccount(listA0v, mode, str) : findOrCreateSharedTestAccount(listA0v, mode, str);
        return new AccessToken(jSONObjectCreateTestAccount.optString("access_token"), this.testApplicationId, jSONObjectCreateTestAccount.optString("id"), listA0v, null, AccessTokenSource.TEST_USER, null, null);
    }

    private synchronized void populateTestAccounts(JSONArray jSONArray, JSONObject jSONObject) {
        for (int i = 0; i < jSONArray.length(); i++) {
            JSONObject jSONObjectOptJSONObject = jSONArray.optJSONObject(i);
            try {
                jSONObjectOptJSONObject.put("name", jSONObject.optJSONObject(jSONObjectOptJSONObject.optString("id")).optString("name"));
            } catch (JSONException e) {
                Log.e(LOG_TAG, "Could not set name", e);
            }
            storeTestAccount(jSONObjectOptJSONObject);
        }
    }

    private synchronized void retrieveTestAccountsForAppIfNeeded() {
        if (this.appTestAccounts == null) {
            this.appTestAccounts = AnonymousClass000.A0l();
            GraphRequest.defaultBatchApplicationId = this.testApplicationId;
            Bundle bundleA06 = AnonymousClass000.A06();
            bundleA06.putString("access_token", getAppAccessToken());
            GraphRequest graphRequest = new GraphRequest(null, "app/accounts/test-users", bundleA06, null);
            graphRequest.batchEntryName = "testUsers";
            graphRequest.batchEntryOmitResultOnSuccess = false;
            Bundle bundleA062 = AnonymousClass000.A06();
            bundleA062.putString("access_token", getAppAccessToken());
            bundleA062.putString("ids", "{result=testUsers:$.data.*.id}");
            bundleA062.putString("fields", "name");
            GraphRequest graphRequest2 = new GraphRequest(null, "", bundleA062, null);
            graphRequest2.batchEntryDependsOn = "testUsers";
            GraphRequest[] graphRequestArr = new GraphRequest[2];
            boolean zA1X = C08540qd.A1X(graphRequest, graphRequest2, graphRequestArr);
            List<GraphResponse> listExecuteBatchAndWait = GraphRequest.executeBatchAndWait(graphRequestArr);
            if (listExecuteBatchAndWait == null || listExecuteBatchAndWait.size() != 2) {
                throw C08540qd.A0K("Unexpected number of results from TestUsers batch query");
            }
            populateTestAccounts(listExecuteBatchAndWait.get(0).graphObject.optJSONArray("data"), listExecuteBatchAndWait.get(zA1X ? 1 : 0).graphObject);
        }
    }

    private synchronized void storeTestAccount(JSONObject jSONObject) {
        this.appTestAccounts.put(jSONObject.optString("id"), jSONObject);
    }

    public synchronized String getTestApplicationId() {
        return this.testApplicationId;
    }

    public synchronized String getTestApplicationSecret() {
        return this.testApplicationSecret;
    }

    private String getPermissionsString(List<String> list) {
        return TextUtils.join(",", list);
    }

    private String getSharedTestAccountIdentifier(List<String> list, String str) {
        return validNameStringFromInteger((str != null ? str.hashCode() & 4294967295L : 0L) ^ (TextUtils.join(",", list).hashCode() & 4294967295L));
    }

    public AccessToken getAccessTokenForPrivateUser(List<String> list) {
        return getAccessTokenForUser(list, Mode.PRIVATE, null);
    }

    public AccessToken getAccessTokenForSharedUser(List<String> list, String str) {
        return getAccessTokenForUser(list, Mode.SHARED, str);
    }

    public final String getAppAccessToken() {
        return C003303x.A09(this.testApplicationId, "|", this.testApplicationSecret);
    }

    public TestUserManager(String str, String str2) {
        if (Utility.isNullOrEmpty(str2) || Utility.isNullOrEmpty(str)) {
            throw C08540qd.A0K("Must provide app ID and secret");
        }
        this.testApplicationSecret = str;
        this.testApplicationId = str2;
    }

    private JSONObject createTestAccount(List<String> list, Mode mode, String str) throws JSONException {
        Bundle bundleA06 = AnonymousClass000.A06();
        bundleA06.putString("installed", "true");
        bundleA06.putString("permissions", TextUtils.join(",", list));
        bundleA06.putString("access_token", getAppAccessToken());
        Mode mode2 = Mode.SHARED;
        if (mode == mode2) {
            bundleA06.putString("name", String.format("Shared %s Testuser", getSharedTestAccountIdentifier(list, str)));
        }
        GraphResponse graphResponseExecuteAndWait = GraphRequest.executeAndWait(new GraphRequest(null, String.format("%s/accounts/test-users", this.testApplicationId), bundleA06, HttpMethod.POST));
        FacebookRequestError facebookRequestError = graphResponseExecuteAndWait.error;
        JSONObject jSONObject = graphResponseExecuteAndWait.graphObject;
        if (facebookRequestError != null) {
            return null;
        }
        if (mode == mode2) {
            try {
                jSONObject.put("name", bundleA06.getString("name"));
            } catch (JSONException e) {
                Log.e(LOG_TAG, "Could not set name", e);
            }
            storeTestAccount(jSONObject);
        }
        return jSONObject;
    }

    private JSONObject findOrCreateSharedTestAccount(List<String> list, Mode mode, String str) {
        JSONObject jSONObjectFindTestAccountMatchingIdentifier = findTestAccountMatchingIdentifier(getSharedTestAccountIdentifier(list, str));
        return jSONObjectFindTestAccountMatchingIdentifier == null ? createTestAccount(list, mode, str) : jSONObjectFindTestAccountMatchingIdentifier;
    }

    private String validNameStringFromInteger(long j) {
        String string = Long.toString(j);
        StringBuilder sbA0f = AnonymousClass000.A0f("Perm");
        char c = 0;
        for (char c2 : string.toCharArray()) {
            char c3 = c;
            c = c2;
            if (c2 == c3) {
                c = (char) (c2 + '\n');
            }
            sbA0f.append((char) ((c + 'a') - 48));
        }
        return sbA0f.toString();
    }

    public AccessToken getAccessTokenForSharedUser(List<String> list) {
        return getAccessTokenForSharedUser(list, null);
    }
}
