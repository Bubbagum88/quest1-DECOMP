package com.facebook;

import com.facebook.internal.Logger;
import com.facebook.internal.Utility;
import java.io.IOException;
import java.io.InputStream;
import java.net.HttpURLConnection;
import java.net.MalformedURLException;
import java.net.URL;
import java.util.ArrayList;
import java.util.List;
import java.util.Locale;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C003303x;
import kotlin.C08540qd;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;
import org.json.JSONTokener;

/* loaded from: classes2.dex */
public class GraphResponse {
    public static final String BODY_KEY = "body";
    public static final String CODE_KEY = "code";
    public static final String NON_JSON_RESPONSE_PROPERTY = "FACEBOOK_NON_JSON_RESULT";
    public static final String RESPONSE_LOG_TAG = "Response";
    public static final String SUCCESS_KEY = "success";
    public final HttpURLConnection connection;
    public final FacebookRequestError error;
    public final JSONObject graphObject;
    public final JSONArray graphObjectArray;
    public final String rawResponse;
    public final GraphRequest request;

    public enum PagingDirection {
        NEXT,
        PREVIOUS
    }

    public GraphResponse(GraphRequest graphRequest, HttpURLConnection httpURLConnection, FacebookRequestError facebookRequestError) {
        this(graphRequest, httpURLConnection, null, null, null, facebookRequestError);
    }

    public static GraphResponse createResponseFromObject(GraphRequest graphRequest, HttpURLConnection httpURLConnection, Object obj, Object obj2) throws JSONException {
        if (obj instanceof JSONObject) {
            JSONObject jSONObject = (JSONObject) obj;
            FacebookRequestError facebookRequestErrorCheckResponseAndCreateError = FacebookRequestError.checkResponseAndCreateError(jSONObject, obj2, httpURLConnection);
            if (facebookRequestErrorCheckResponseAndCreateError != null) {
                if (facebookRequestErrorCheckResponseAndCreateError.errorCode == 190 && Utility.isCurrentAccessToken(graphRequest.accessToken)) {
                    AccessToken.setCurrentAccessToken(null);
                }
                return new GraphResponse(graphRequest, httpURLConnection, facebookRequestErrorCheckResponseAndCreateError);
            }
            Object stringPropertyAsJSON = Utility.getStringPropertyAsJSON(jSONObject, "body", NON_JSON_RESPONSE_PROPERTY);
            if (stringPropertyAsJSON instanceof JSONObject) {
                return new GraphResponse(graphRequest, httpURLConnection, stringPropertyAsJSON.toString(), (JSONObject) stringPropertyAsJSON);
            }
            if (stringPropertyAsJSON instanceof JSONArray) {
                return new GraphResponse(graphRequest, httpURLConnection, stringPropertyAsJSON.toString(), (JSONArray) stringPropertyAsJSON);
            }
            obj = JSONObject.NULL;
        }
        if (obj == JSONObject.NULL) {
            return new GraphResponse(graphRequest, httpURLConnection, obj.toString(), (JSONObject) null);
        }
        throw C08540qd.A0K(C003303x.A02("Got unexpected object type in response, class: ", AnonymousClass000.A0P(obj)));
    }

    public static List<GraphResponse> createResponsesFromString(String str, HttpURLConnection httpURLConnection, GraphRequestBatch graphRequestBatch) throws JSONException, FacebookException, IOException {
        List<GraphResponse> listCreateResponsesFromObject = createResponsesFromObject(httpURLConnection, graphRequestBatch, new JSONTokener(str).nextValue());
        LoggingBehavior loggingBehavior = LoggingBehavior.REQUESTS;
        Object[] objArrA1a = C08540qd.A1a();
        objArrA1a[0] = graphRequestBatch.id;
        AnonymousClass000.A1F(objArrA1a, str.length());
        objArrA1a[2] = listCreateResponsesFromObject;
        Logger.log(loggingBehavior, RESPONSE_LOG_TAG, "Response\n  Id: %s\n  Size: %d\n  Responses:\n%s\n", objArrA1a);
        return listCreateResponsesFromObject;
    }

    public static List<GraphResponse> fromHttpConnection(HttpURLConnection httpURLConnection, GraphRequestBatch graphRequestBatch) {
        List<GraphResponse> listConstructErrorResponses;
        InputStream errorStream = null;
        try {
            try {
                try {
                    try {
                        errorStream = httpURLConnection.getResponseCode() >= 400 ? httpURLConnection.getErrorStream() : httpURLConnection.getInputStream();
                        listConstructErrorResponses = createResponsesFromStream(errorStream, httpURLConnection, graphRequestBatch);
                    } catch (SecurityException e) {
                        Logger.log(LoggingBehavior.REQUESTS, RESPONSE_LOG_TAG, "Response <Error>: %s", e);
                        listConstructErrorResponses = constructErrorResponses(graphRequestBatch, httpURLConnection, new FacebookException(e));
                    }
                } catch (FacebookException e2) {
                    Logger.log(LoggingBehavior.REQUESTS, RESPONSE_LOG_TAG, "Response <Error>: %s", e2);
                    listConstructErrorResponses = constructErrorResponses(graphRequestBatch, httpURLConnection, e2);
                }
            } catch (IOException e3) {
                Logger.log(LoggingBehavior.REQUESTS, RESPONSE_LOG_TAG, "Response <Error>: %s", e3);
                listConstructErrorResponses = constructErrorResponses(graphRequestBatch, httpURLConnection, new FacebookException(e3));
            } catch (JSONException e4) {
                Logger.log(LoggingBehavior.REQUESTS, RESPONSE_LOG_TAG, "Response <Error>: %s", e4);
                listConstructErrorResponses = constructErrorResponses(graphRequestBatch, httpURLConnection, new FacebookException(e4));
            }
            return listConstructErrorResponses;
        } finally {
            Utility.closeQuietly(errorStream);
        }
    }

    public GraphRequest getRequestForPagedResults(PagingDirection pagingDirection) {
        String strOptString;
        JSONObject jSONObjectOptJSONObject;
        JSONObject jSONObject = this.graphObject;
        if (jSONObject == null || (jSONObjectOptJSONObject = jSONObject.optJSONObject("paging")) == null) {
            strOptString = null;
        } else {
            strOptString = jSONObjectOptJSONObject.optString(pagingDirection == PagingDirection.NEXT ? "next" : "previous");
        }
        if (Utility.isNullOrEmpty(strOptString) || (strOptString != null && strOptString.equals(this.request.getUrlForSingleRequest()))) {
            return null;
        }
        try {
            return new GraphRequest(this.request.accessToken, new URL(strOptString));
        } catch (MalformedURLException unused) {
            return null;
        }
    }

    public String toString() {
        String str;
        try {
            Locale locale = Locale.US;
            Object[] objArrA08 = AnonymousClass001.A08();
            HttpURLConnection httpURLConnection = this.connection;
            AnonymousClass000.A1G(objArrA08, httpURLConnection != null ? httpURLConnection.getResponseCode() : 200, 0);
            str = String.format(locale, "%d", objArrA08);
        } catch (IOException unused) {
            str = "unknown";
        }
        StringBuilder sbA0f = AnonymousClass000.A0f("{Response: ");
        sbA0f.append(" responseCode: ");
        sbA0f.append(str);
        sbA0f.append(", graphObject: ");
        sbA0f.append(this.graphObject);
        sbA0f.append(", error: ");
        sbA0f.append(this.error);
        return AnonymousClass000.A0U("}", sbA0f);
    }

    public static List<GraphResponse> constructErrorResponses(List<GraphRequest> list, HttpURLConnection httpURLConnection, FacebookException facebookException) {
        int size = list.size();
        ArrayList arrayListA0k = AnonymousClass000.A0k(size);
        for (int i = 0; i < size; i++) {
            arrayListA0k.add(new GraphResponse(list.get(i), httpURLConnection, new FacebookRequestError(httpURLConnection, facebookException)));
        }
        return arrayListA0k;
    }

    public static List<GraphResponse> createResponsesFromObject(HttpURLConnection httpURLConnection, List<GraphRequest> list, Object obj) throws JSONException, FacebookException {
        Object obj2;
        int size = list.size();
        ArrayList arrayListA0k = AnonymousClass000.A0k(size);
        if (size == 1) {
            GraphRequest graphRequest = list.get(0);
            try {
                JSONObject jSONObjectA05 = AnonymousClass001.A05();
                jSONObjectA05.put("body", obj);
                jSONObjectA05.put("code", httpURLConnection != null ? httpURLConnection.getResponseCode() : 200);
                JSONArray jSONArray = new JSONArray();
                jSONArray.put(jSONObjectA05);
                obj2 = jSONArray;
            } catch (IOException | JSONException e) {
                arrayListA0k.add(new GraphResponse(graphRequest, httpURLConnection, new FacebookRequestError(httpURLConnection, e)));
            }
        } else {
            obj2 = obj;
        }
        if (obj2 instanceof JSONArray) {
            JSONArray jSONArray2 = (JSONArray) obj2;
            if (jSONArray2.length() == size) {
                for (int i = 0; i < jSONArray2.length(); i++) {
                    GraphRequest graphRequest2 = list.get(i);
                    try {
                        arrayListA0k.add(createResponseFromObject(graphRequest2, httpURLConnection, jSONArray2.get(i), obj));
                    } catch (FacebookException | JSONException e2) {
                        arrayListA0k.add(new GraphResponse(graphRequest2, httpURLConnection, new FacebookRequestError(httpURLConnection, e2)));
                    }
                }
                return arrayListA0k;
            }
        }
        throw C08540qd.A0K("Unexpected number of results");
    }

    public static List<GraphResponse> createResponsesFromStream(InputStream inputStream, HttpURLConnection httpURLConnection, GraphRequestBatch graphRequestBatch) throws Throwable {
        String streamToString = Utility.readStreamToString(inputStream);
        LoggingBehavior loggingBehavior = LoggingBehavior.INCLUDE_RAW_RESPONSES;
        Object[] objArrA1Z = AnonymousClass000.A1Z();
        AnonymousClass000.A1I(objArrA1Z, Integer.valueOf(streamToString.length()), streamToString);
        Logger.log(loggingBehavior, RESPONSE_LOG_TAG, "Response (raw)\n  Size: %d\n  Response:\n%s\n", objArrA1Z);
        return createResponsesFromString(streamToString, httpURLConnection, graphRequestBatch);
    }

    public final HttpURLConnection getConnection() {
        return this.connection;
    }

    public final FacebookRequestError getError() {
        return this.error;
    }

    public final JSONArray getJSONArray() {
        return this.graphObjectArray;
    }

    public final JSONObject getJSONObject() {
        return this.graphObject;
    }

    public String getRawResponse() {
        return this.rawResponse;
    }

    public GraphRequest getRequest() {
        return this.request;
    }

    public GraphResponse(GraphRequest graphRequest, HttpURLConnection httpURLConnection, String str, JSONObject jSONObject, JSONArray jSONArray, FacebookRequestError facebookRequestError) {
        this.request = graphRequest;
        this.connection = httpURLConnection;
        this.rawResponse = str;
        this.graphObject = jSONObject;
        this.graphObjectArray = jSONArray;
        this.error = facebookRequestError;
    }

    public GraphResponse(GraphRequest graphRequest, HttpURLConnection httpURLConnection, String str, JSONArray jSONArray) {
        this(graphRequest, httpURLConnection, str, null, jSONArray, null);
    }

    public GraphResponse(GraphRequest graphRequest, HttpURLConnection httpURLConnection, String str, JSONObject jSONObject) {
        this(graphRequest, httpURLConnection, str, jSONObject, null, null);
    }
}
