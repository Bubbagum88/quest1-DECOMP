package com.oculus.panelapp.people.graphql;

import android.content.Context;
import android.util.Log;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.fb.FacebookGraphQLUtil;
import com.oculus.graphql.model.GraphQLPageInfo;
import com.oculus.horizoncontent.social.FBSocialUser;
import com.oculus.panelapp.people.model.FBViewerSocialParty;
import java.util.HashSet;
import java.util.List;
import java.util.Set;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C17184Xw;
import kotlin.C1Gd;
import okhttp3.OkHttpClient;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class FBFriendListGraphQL {
    public static final int FETCH_FRIEND_COUNT = 20;
    public static final String GRAPHQL_PERSIST_ID = "3853274698053285";
    public static String TAG = LoggingUtil.tag(FBFriendListGraphQL.class);
    public String mAccessToken;
    public Context mContext;
    public GraphQLPageInfo mGraphQLPageInfo;
    public Boolean mHasOculusAccount = null;
    public boolean mIsFetching = false;
    public OkHttpClient mOkHttpClient;
    public String[] mOrderBy;

    public interface SuccessCallback {
        void callback(FBFriendsListResult fBFriendsListResult);
    }

    public void destroy() {
        this.mContext = null;
        this.mOkHttpClient = null;
        this.mAccessToken = null;
        this.mOrderBy = null;
    }

    /* renamed from: lambda$createFailureCallback$1$com-oculus-panelapp-people-graphql-FBFriendListGraphQL, reason: not valid java name */
    public /* synthetic */ void m670x97d69268(FacebookGraphQLUtil.FailureCallback failureCallback, Throwable th) {
        this.mIsFetching = false;
        failureCallback.callback(th);
    }

    /* renamed from: lambda$createSuccessCallback$0$com-oculus-panelapp-people-graphql-FBFriendListGraphQL, reason: not valid java name */
    public /* synthetic */ void m671x6304830(SuccessCallback successCallback, FacebookGraphQLUtil.FailureCallback failureCallback, JSONObject jSONObject) {
        this.mIsFetching = false;
        try {
            JSONObject parseActorFromResult = parseActorFromResult(jSONObject);
            successCallback.callback(new FBFriendsListResult(parseViewerSocialParty(parseActorFromResult), parseFriends(parseActorFromResult, FBGraphQLJSONParseHelper.parseVrFbPresenceSharing(jSONObject.optJSONObject("viewer"))), parseFriendsCount(parseActorFromResult)));
        } catch (JSONException e) {
            Log.e(TAG, "Failed to parse JSON: ", e);
            failureCallback.callback(e);
        }
    }

    private FacebookGraphQLUtil.FailureCallback createFailureCallback(FacebookGraphQLUtil.FailureCallback failureCallback) {
        return new FBFriendListGraphQL$$ExternalSyntheticLambda0(this, failureCallback);
    }

    private List<FBSocialUser> parseFriends(JSONObject jSONObject, boolean z) throws JSONException {
        JSONObject parseField = FBGraphQLJSONParseHelper.parseField(jSONObject, "friends");
        this.mGraphQLPageInfo = FBGraphQLJSONParseHelper.parsePageInfo(parseField.optJSONObject("page_info"));
        return FBGraphQLJSONParseHelper.parseUserNodes(this.mContext, parseField.optJSONArray("nodes"), z, new SimpleClock());
    }

    private int parseFriendsCount(JSONObject jSONObject) {
        return jSONObject.optJSONObject("friends").optInt("count", 0);
    }

    private FBViewerSocialParty parseViewerSocialParty(JSONObject jSONObject) {
        JSONArray optJSONArray;
        JSONArray optJSONArray2;
        FBViewerSocialParty fBViewerSocialParty = new FBViewerSocialParty();
        JSONObject optJSONObject = jSONObject.optJSONObject("vr_data");
        if (optJSONObject != null) {
            JSONObject optJSONObject2 = optJSONObject.optJSONObject("vr_current_party");
            if (optJSONObject2 != null) {
                fBViewerSocialParty.currentPartyId = optJSONObject2.optString("id");
                fBViewerSocialParty.linkSharking = optJSONObject2.optBoolean(C17184Xw.A00(7));
                JSONObject optJSONObject3 = optJSONObject2.optJSONObject(C17184Xw.A00(9));
                if (optJSONObject3 != null && (optJSONArray2 = optJSONObject3.optJSONArray("nodes")) != null) {
                    fBViewerSocialParty.setCurrentPartyInvitedUserIDs(parseNodesID(optJSONArray2));
                }
            }
            JSONObject optJSONObject4 = optJSONObject.optJSONObject(C17184Xw.A00(8));
            if (optJSONObject4 != null && (optJSONArray = optJSONObject4.optJSONArray("nodes")) != null) {
                fBViewerSocialParty.invitedPartyIds = parseNodesID(optJSONArray);
            }
        }
        return fBViewerSocialParty;
    }

    @VisibleForTesting
    public FacebookGraphQLUtil.SuccessCallback createSuccessCallback(SuccessCallback successCallback, FacebookGraphQLUtil.FailureCallback failureCallback) {
        return new FBFriendListGraphQL$$ExternalSyntheticLambda1(this, successCallback, failureCallback);
    }

    public void fetchFriends(SuccessCallback successCallback, FacebookGraphQLUtil.FailureCallback failureCallback) {
        if (this.mIsFetching) {
            return;
        }
        this.mIsFetching = true;
        FacebookGraphQLUtil.queryDocID(this.mOkHttpClient, GRAPHQL_PERSIST_ID, buildGraphQLVariables(false), this.mAccessToken, new FBFriendListGraphQL$$ExternalSyntheticLambda1(this, successCallback, failureCallback), new FBFriendListGraphQL$$ExternalSyntheticLambda0(this, failureCallback));
    }

    public void fetchNext(SuccessCallback successCallback, FacebookGraphQLUtil.FailureCallback failureCallback) {
        if (this.mIsFetching || !hasNextPage()) {
            return;
        }
        this.mIsFetching = true;
        FacebookGraphQLUtil.queryDocID(this.mOkHttpClient, GRAPHQL_PERSIST_ID, buildGraphQLVariables(true), this.mAccessToken, new FBFriendListGraphQL$$ExternalSyntheticLambda1(this, successCallback, failureCallback), new FBFriendListGraphQL$$ExternalSyntheticLambda0(this, failureCallback));
    }

    public boolean hasNextPage() {
        GraphQLPageInfo graphQLPageInfo = this.mGraphQLPageInfo;
        return graphQLPageInfo != null && graphQLPageInfo.mHasNextPage;
    }

    public void setHasOculusAccount(Boolean bool) {
        this.mHasOculusAccount = bool;
    }

    public FBFriendListGraphQL(Context context, OkHttpClient okHttpClient, String[] strArr, String str) {
        this.mContext = context;
        this.mOkHttpClient = okHttpClient;
        this.mAccessToken = str;
        this.mOrderBy = strArr;
    }

    private JSONObject buildGraphQLVariables(boolean z) {
        JSONObject A11 = C1Gd.A11();
        try {
            A11.put("orderby", new JSONArray(this.mOrderBy));
            A11.put("first", 20);
            GraphQLPageInfo graphQLPageInfo = this.mGraphQLPageInfo;
            if (graphQLPageInfo != null && z) {
                A11.put("after", graphQLPageInfo.mEndCursor);
            }
            Boolean bool = this.mHasOculusAccount;
            if (bool != null) {
                A11.put(AnonymousClass000.A00(3), bool);
            }
            return A11;
        } catch (JSONException unused) {
            return null;
        }
    }

    private JSONObject parseActorFromResult(JSONObject jSONObject) throws JSONException {
        return FBGraphQLJSONParseHelper.parseField(FBGraphQLJSONParseHelper.parseField(jSONObject, "viewer"), "actor");
    }

    private Set<String> parseNodesID(JSONArray jSONArray) {
        HashSet A0q = AnonymousClass001.A0q();
        for (int i = 0; i < jSONArray.length(); i++) {
            JSONObject optJSONObject = jSONArray.optJSONObject(i);
            if (optJSONObject != null) {
                A0q.add(optJSONObject.optString("id"));
            }
        }
        return A0q;
    }
}
