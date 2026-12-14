package oculus.internal;

import android.accounts.Account;
import android.accounts.AccountManager;
import android.accounts.AccountManagerCallback;
import android.accounts.AuthenticatorException;
import android.accounts.OperationCanceledException;
import android.content.Context;
import android.os.Bundle;
import android.os.Handler;
import com.google.gson.JsonObject;
import com.google.gson.JsonParser;
import com.oculus.graphapi.GraphQLAuthToken;
import com.oculus.graphapi.GraphQLQuery;
import java.io.IOException;
import java.net.InetAddress;
import java.util.HashMap;

/* loaded from: classes.dex */
public class RemoteControlGraphQLHelper {
    private static final String GET_USER_DETAILS_QUERY = "query {  viewer {    is_oculus_developer,    is_oculus_developer_blocked,    user {      is_fb_linked_test_user    }  }}";
    private static final int INTERNET_WAIT_MS = 500;
    private static final int MAX_WAIT_INTERNET_MS = 15000;
    private static final String OCULUS_GRAPHQL_ENDPOINT = "graph.oculus.com";
    private static final String QUERY_NAME = "RCUserQuery";
    private static final String TAG = RemoteControlGraphQLHelper.class.getSimpleName();

    public boolean isTestUserLoggedIn(Account account, Context context) throws AuthenticatorException, OperationCanceledException, IOException {
        return parseIsTestUser(new GraphQLQuery(getGraphQLAccessToken(account, context), null, OCULUS_GRAPHQL_ENDPOINT, false).get(QUERY_NAME, GET_USER_DETAILS_QUERY, new HashMap()));
    }

    public boolean waitForInternetAvailability() {
        for (int i = 0; i < MAX_WAIT_INTERNET_MS; i += INTERNET_WAIT_MS) {
            if (isInternetAvailable()) {
                return true;
            }
            try {
                Thread.sleep(500L);
            } catch (InterruptedException e) {
                return false;
            }
        }
        return false;
    }

    private boolean isInternetAvailable() {
        try {
            return !InetAddress.getByName(OCULUS_GRAPHQL_ENDPOINT).toString().equals("");
        } catch (Exception e) {
            return false;
        }
    }

    private GraphQLAuthToken getGraphQLAccessToken(Account account, Context context) throws AuthenticatorException, OperationCanceledException, IOException {
        return GraphQLAuthToken.create(getAccessToken(account, context));
    }

    private String getAccessToken(Account account, Context context) throws AuthenticatorException, OperationCanceledException, IOException {
        return AccountManager.get(context).getAuthToken(account, "", (Bundle) null, false, (AccountManagerCallback<Bundle>) null, (Handler) null).getResult().getString("authtoken");
    }

    private boolean parseIsTestUser(String str) {
        JsonObject asJsonObject = new JsonParser().parse(str).getAsJsonObject().getAsJsonObject("data").getAsJsonObject("viewer");
        return asJsonObject.getAsJsonObject("user").get("is_fb_linked_test_user").getAsBoolean() && !asJsonObject.get("is_oculus_developer_blocked").getAsBoolean();
    }
}
