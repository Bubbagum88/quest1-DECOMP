package com.oculus.panelapp.messenger.fetchers;

import android.util.Log;
import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oc.GraphQLUtil;
import com.oculus.messengervr.oc.OcUserPictureUrlsQueryHandler;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.function.Consumer;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Gf;
import okhttp3.OkHttpClient;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCParticipantPictureUrlsFetcher implements OcUserPictureUrlsQueryHandler {
    public static final String TAG = "OCParticipantPictureUrlsFetcher";
    public final String mAccessToken;
    public final OkHttpClient mOkHttpClient;

    public static /* synthetic */ void lambda$queryOCUsersNamesAndProfilePics$1(Consumer consumer, Consumer consumer2, JSONObject jSONObject) {
        try {
            JSONObject optJSONObject = jSONObject.optJSONObject("data");
            JSONArray optJSONArray = optJSONObject != null ? optJSONObject.optJSONArray("nodes") : null;
            HashMap A0p = AnonymousClass001.A0p();
            if (optJSONArray != null) {
                for (int i = 0; i < optJSONArray.length(); i++) {
                    JSONObject jSONObject2 = optJSONArray.getJSONObject(i);
                    String string = jSONObject2.getString("id");
                    JSONObject optJSONObject2 = jSONObject2.optJSONObject("profile_photo");
                    A0p.putIfAbsent(string, C1Gf.A09(jSONObject2.getString("display_name"), optJSONObject2 != null ? optJSONObject2.getString("uri") : null));
                }
            }
            consumer.accept(A0p);
        } catch (JSONException e) {
            consumer2.accept(e);
        }
    }

    public static /* synthetic */ void lambda$queryOCUsersProfilePics$0(Consumer consumer, Consumer consumer2, JSONObject jSONObject) {
        try {
            JSONObject optJSONObject = jSONObject.optJSONObject("data");
            JSONArray optJSONArray = optJSONObject != null ? optJSONObject.optJSONArray("nodes") : null;
            HashMap A0p = AnonymousClass001.A0p();
            if (optJSONArray != null) {
                for (int i = 0; i < optJSONArray.length(); i++) {
                    JSONObject jSONObject2 = optJSONArray.getJSONObject(i);
                    String string = jSONObject2.getString("id");
                    JSONObject optJSONObject2 = jSONObject2.optJSONObject("profile_photo");
                    A0p.putIfAbsent(string, optJSONObject2 != null ? optJSONObject2.getString("uri") : null);
                }
            }
            consumer.accept(A0p);
        } catch (JSONException e) {
            consumer2.accept(e);
        }
    }

    @Override // com.oculus.messengervr.oc.OcUserPictureUrlsQueryHandler
    public void queryOCUsersNamesAndProfilePics(List<String> list, final Consumer<Map<String, Pair<String, String>>> consumer, final Consumer<Throwable> consumer2) {
        queryGraphQLForOCUsers(this.mOkHttpClient, OcUserPictureUrlsQueryHandler.FETCH_USERS_NAMES_AND_PROFILES_QUERY_DOC_ID, list, this.mAccessToken, consumer2, new Consumer() { // from class: com.oculus.panelapp.messenger.fetchers.OCParticipantPictureUrlsFetcher$$ExternalSyntheticLambda0
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                OCParticipantPictureUrlsFetcher.lambda$queryOCUsersNamesAndProfilePics$1(consumer, consumer2, (JSONObject) obj);
            }
        });
    }

    @Override // com.oculus.messengervr.oc.OcUserPictureUrlsQueryHandler
    public void queryOCUsersProfilePics(List<String> list, final Consumer<Map<String, String>> consumer, final Consumer<Throwable> consumer2) {
        queryGraphQLForOCUsers(this.mOkHttpClient, OcUserPictureUrlsQueryHandler.FETCH_USERS_PROFILES_QUERY_DOC_ID, list, this.mAccessToken, consumer2, new Consumer() { // from class: com.oculus.panelapp.messenger.fetchers.OCParticipantPictureUrlsFetcher$$ExternalSyntheticLambda1
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                OCParticipantPictureUrlsFetcher.lambda$queryOCUsersProfilePics$0(consumer, consumer2, (JSONObject) obj);
            }
        });
    }

    public OCParticipantPictureUrlsFetcher(String str, OkHttpClient okHttpClient) {
        this.mAccessToken = str;
        this.mOkHttpClient = okHttpClient;
    }

    public static JSONObject getParamsForFetchOCUsersProfilePics(List<String> list) {
        JSONObject A11 = C1Gd.A11();
        try {
            JSONArray jSONArray = new JSONArray();
            for (int i = 0; i < list.size(); i++) {
                jSONArray.put(list.get(i));
            }
            A11.put("user_ids", jSONArray);
            return A11;
        } catch (JSONException e) {
            Log.e(TAG, "Json error on query params", e);
            return A11;
        }
    }

    public static void queryGraphQLForOCUsers(OkHttpClient okHttpClient, String str, List<String> list, String str2, final Consumer<Throwable> consumer, final Consumer<JSONObject> consumer2) {
        GraphQLUtil.query(okHttpClient, str, getParamsForFetchOCUsersProfilePics(list).toString(), str2, new GraphQLUtil.Result() { // from class: com.oculus.panelapp.messenger.fetchers.OCParticipantPictureUrlsFetcher.1
            @Override // com.oculus.graphql.oc.GraphQLUtil.Result
            public void onFailure(String str3) {
                C1Gc.A1T("onFailure: ", str3, OCParticipantPictureUrlsFetcher.TAG);
                C1Gf.A0d(str3, consumer);
            }

            @Override // com.oculus.graphql.oc.GraphQLUtil.Result
            public void onSuccess(JSONObject jSONObject) {
                consumer2.accept(jSONObject);
            }
        });
    }
}
