package com.facebook;

import android.content.Context;
import android.graphics.Bitmap;
import android.location.Location;
import android.net.Uri;
import android.os.Bundle;
import android.os.Handler;
import android.os.Parcel;
import android.os.ParcelFileDescriptor;
import android.os.Parcelable;
import android.text.TextUtils;
import android.util.Pair;
import androidx.annotation.Nullable;
import com.facebook.GraphRequestBatch;
import com.facebook.acra.util.HttpRequest;
import com.facebook.acra.util.HttpRequestMultipart;
import com.facebook.internal.AttributionIdentifiers;
import com.facebook.internal.InternalSettings;
import com.facebook.internal.Logger;
import com.facebook.internal.ServerProtocol;
import com.facebook.internal.Utility;
import com.facebook.internal.Validate;
import com.facebook.share.model.ShareOpenGraphObject;
import com.facebook.share.model.ShareOpenGraphValueContainer;
import com.facebook.share.model.SharePhoto;
import com.oculus.auth.e2etestharness.Constants;
import com.oculus.http.common.graphql.GraphQLQueryConstants;
import com.oculus.ocms.net_nodi.OculusUserAgent;
import com.squareup.okhttp.internal.DiskLruCache;
import java.io.BufferedOutputStream;
import java.io.Closeable;
import java.io.File;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.net.HttpURLConnection;
import java.net.MalformedURLException;
import java.net.URL;
import java.net.URLEncoder;
import java.text.SimpleDateFormat;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collection;
import java.util.Date;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
import java.util.zip.GZIPOutputStream;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C003303x;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C1Zy;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class GraphRequest {
    public static final String ACCEPT_LANGUAGE_HEADER = "Accept-Language";
    public static final String ACCESS_TOKEN_PARAM = "access_token";
    public static final String ATTACHED_FILES_PARAM = "attached_files";
    public static final String ATTACHMENT_FILENAME_PREFIX = "file";
    public static final String BATCH_APP_ID_PARAM = "batch_app_id";
    public static final String BATCH_BODY_PARAM = "body";
    public static final String BATCH_ENTRY_DEPENDS_ON_PARAM = "depends_on";
    public static final String BATCH_ENTRY_NAME_PARAM = "name";
    public static final String BATCH_ENTRY_OMIT_RESPONSE_ON_SUCCESS_PARAM = "omit_response_on_success";
    public static final String BATCH_METHOD_PARAM = "method";
    public static final String BATCH_PARAM = "batch";
    public static final String BATCH_RELATIVE_URL_PARAM = "relative_url";
    public static final String CAPTION_PARAM = "caption";
    public static final String CONTENT_ENCODING_HEADER = "Content-Encoding";
    public static final String CONTENT_TYPE_HEADER = "Content-Type";
    public static final String DEBUG_KEY = "__debug__";
    public static final String DEBUG_MESSAGES_KEY = "messages";
    public static final String DEBUG_MESSAGE_KEY = "message";
    public static final String DEBUG_MESSAGE_LINK_KEY = "link";
    public static final String DEBUG_MESSAGE_TYPE_KEY = "type";
    public static final String DEBUG_PARAM = "debug";
    public static final String DEBUG_SEVERITY_INFO = "info";
    public static final String DEBUG_SEVERITY_WARNING = "warning";
    public static final String FIELDS_PARAM = "fields";
    public static final String FORMAT_JSON = "json";
    public static final String FORMAT_PARAM = "format";
    public static final String GRAPH_PATH_FORMAT = "%s/%s";
    public static final String ISO_8601_FORMAT_STRING = "yyyy-MM-dd'T'HH:mm:ssZ";
    public static final int MAXIMUM_BATCH_SIZE = 50;
    public static final String ME = "me";
    public static final String MIME_BOUNDARY = "3i2ndDfv2rTHiSisAbouNdArYfORhtTPEefj3q2f";
    public static final String MY_FRIENDS = "me/friends";
    public static final String MY_PHOTOS = "me/photos";
    public static final String PICTURE_PARAM = "picture";
    public static final String SDK_ANDROID = "android";
    public static final String SDK_PARAM = "sdk";
    public static final String SEARCH = "search";
    public static final String TAG = "GraphRequest";
    public static final String USER_AGENT_BASE = "FBAndroidSDK";
    public static final String USER_AGENT_HEADER = "User-Agent";
    public static final String VIDEOS_SUFFIX = "/videos";
    public static String defaultBatchApplicationId;
    public static volatile String userAgent;
    public static Pattern versionPattern = Pattern.compile("^/?v\\d+\\.\\d+/(.*)");
    public AccessToken accessToken;
    public String batchEntryDependsOn;
    public String batchEntryName;
    public boolean batchEntryOmitResultOnSuccess;
    public Callback callback;
    public JSONObject graphObject;
    public String graphPath;
    public HttpMethod httpMethod;
    public String overriddenURL;
    public Bundle parameters;
    public boolean skipClientToken;
    public Object tag;
    public String version;

    /* renamed from: com.facebook.GraphRequest$7, reason: invalid class name */
    public class AnonymousClass7 {
        public JSONObject toJSONObject(SharePhoto sharePhoto) throws JSONException {
            Uri uri = sharePhoto.A00;
            JSONObject jSONObjectA05 = AnonymousClass001.A05();
            try {
                jSONObjectA05.put("url", uri.toString());
                return jSONObjectA05;
            } catch (Exception e) {
                throw new FacebookException("Unable to attach images", e);
            }
        }
    }

    public interface Callback {
        void onCompleted(GraphResponse graphResponse);
    }

    public interface GraphJSONArrayCallback {
        void onCompleted(JSONArray jSONArray, GraphResponse graphResponse);
    }

    public interface GraphJSONObjectCallback {
        void onCompleted(JSONObject jSONObject, GraphResponse graphResponse);
    }

    public interface KeyValueSerializer {
        void writeString(String str, String str2) throws IOException;
    }

    public interface OnProgressCallback extends Callback {
        void onProgress(long j, long j2);
    }

    public static class ParcelableResourceWithMimeType<RESOURCE extends Parcelable> implements Parcelable {
        public static final Parcelable.Creator<ParcelableResourceWithMimeType> CREATOR = new Parcelable.Creator<ParcelableResourceWithMimeType>() { // from class: com.facebook.GraphRequest.ParcelableResourceWithMimeType.1
            /* JADX WARN: Can't rename method to resolve collision */
            @Override // android.os.Parcelable.Creator
            public ParcelableResourceWithMimeType createFromParcel(Parcel parcel) {
                return new ParcelableResourceWithMimeType(parcel);
            }

            /* JADX WARN: Can't rename method to resolve collision */
            @Override // android.os.Parcelable.Creator
            public ParcelableResourceWithMimeType[] newArray(int i) {
                return new ParcelableResourceWithMimeType[i];
            }

            @Override // android.os.Parcelable.Creator
            public /* bridge */ /* synthetic */ ParcelableResourceWithMimeType createFromParcel(Parcel parcel) {
                return new ParcelableResourceWithMimeType(parcel);
            }

            @Override // android.os.Parcelable.Creator
            public /* bridge */ /* synthetic */ ParcelableResourceWithMimeType[] newArray(int i) {
                return new ParcelableResourceWithMimeType[i];
            }
        };
        public final String mimeType;
        public final RESOURCE resource;

        @Override // android.os.Parcelable
        public int describeContents() {
            return 1;
        }

        @Override // android.os.Parcelable
        public void writeToParcel(Parcel parcel, int i) {
            parcel.writeString(this.mimeType);
            parcel.writeParcelable(this.resource, i);
        }

        public ParcelableResourceWithMimeType(RESOURCE resource, String str) {
            this.mimeType = str;
            this.resource = resource;
        }

        public String getMimeType() {
            return this.mimeType;
        }

        public RESOURCE getResource() {
            return this.resource;
        }

        public ParcelableResourceWithMimeType(Parcel parcel) {
            this.mimeType = parcel.readString();
            this.resource = (RESOURCE) parcel.readParcelable(C08530qc.A05().getClassLoader());
        }
    }

    public static class Serializer implements KeyValueSerializer {
        public boolean firstWrite = true;
        public final Logger logger;
        public final OutputStream outputStream;
        public boolean useUrlEncode;

        @Override // com.facebook.GraphRequest.KeyValueSerializer
        public void writeString(String str, String str2) throws IOException {
            writeContentDisposition(str, null, null);
            writeLine("%s", AnonymousClass000.A1a(str2));
            writeRecordBoundary();
            Logger logger = this.logger;
            if (logger != null) {
                logger.appendKeyValue(C003303x.A02("    ", str), str2);
            }
        }

        private RuntimeException getInvalidTypeError() {
            return AnonymousClass000.A0H("value is not a supported type.");
        }

        public void write(String str, Object... objArr) throws IOException {
            OutputStream outputStream;
            String strEncode;
            if (this.useUrlEncode) {
                outputStream = this.outputStream;
                strEncode = URLEncoder.encode(String.format(Locale.US, str, objArr), "UTF-8");
            } else {
                if (this.firstWrite) {
                    C08540qd.A1F(this.outputStream, "--");
                    C08540qd.A1F(this.outputStream, GraphRequest.MIME_BOUNDARY);
                    C08540qd.A1F(this.outputStream, HttpRequestMultipart.LINE_FEED);
                    this.firstWrite = false;
                }
                outputStream = this.outputStream;
                strEncode = String.format(str, objArr);
            }
            C08540qd.A1F(outputStream, strEncode);
        }

        public void writeBitmap(String str, Bitmap bitmap) throws IOException {
            writeContentDisposition(str, str, "image/png");
            bitmap.compress(Bitmap.CompressFormat.PNG, 100, this.outputStream);
            writeLine("", C08540qd.A1Z());
            writeRecordBoundary();
            Logger logger = this.logger;
            if (logger != null) {
                logger.appendKeyValue(C003303x.A02("    ", str), "<Image>");
            }
        }

        public void writeBytes(String str, byte[] bArr) throws IOException {
            writeContentDisposition(str, str, "content/unknown");
            this.outputStream.write(bArr);
            writeLine("", new Object[0]);
            writeRecordBoundary();
            Logger logger = this.logger;
            if (logger != null) {
                String strA02 = C003303x.A02("    ", str);
                Locale locale = Locale.ROOT;
                Object[] objArrA08 = AnonymousClass001.A08();
                AnonymousClass000.A1G(objArrA08, bArr.length, 0);
                logger.appendKeyValue(strA02, String.format(locale, "<Data: %d>", objArrA08));
            }
        }

        public void writeContentDisposition(String str, String str2, String str3) throws IOException {
            if (this.useUrlEncode) {
                C08540qd.A1F(this.outputStream, String.format("%s=", str));
                return;
            }
            write("Content-Disposition: form-data; name=\"%s\"", str);
            if (str2 != null) {
                write("; filename=\"%s\"", str2);
            }
            writeLine("", new Object[0]);
            if (str3 != null) {
                Object[] objArrA1Z = AnonymousClass000.A1Z();
                objArrA1Z[0] = "Content-Type";
                objArrA1Z[1] = str3;
                writeLine("%s: %s", objArrA1Z);
            }
            writeLine("", new Object[0]);
        }

        public void writeContentUri(String str, Uri uri, String str2) throws Throwable {
            int iCopyAndCloseInputStream;
            if (str2 == null) {
                str2 = "content/unknown";
            }
            writeContentDisposition(str, str, str2);
            InputStream inputStreamOpenInputStream = C08530qc.A05().getContentResolver().openInputStream(uri);
            OutputStream outputStream = this.outputStream;
            if (outputStream instanceof ProgressNoopOutputStream) {
                ((ProgressNoopOutputStream) this.outputStream).addProgress(Utility.getContentSize(uri));
                iCopyAndCloseInputStream = 0;
            } else {
                iCopyAndCloseInputStream = Utility.copyAndCloseInputStream(inputStreamOpenInputStream, outputStream);
            }
            writeLine("", new Object[0]);
            writeRecordBoundary();
            Logger logger = this.logger;
            if (logger != null) {
                String strA02 = C003303x.A02("    ", str);
                Locale locale = Locale.ROOT;
                Object[] objArrA08 = AnonymousClass001.A08();
                AnonymousClass000.A1G(objArrA08, iCopyAndCloseInputStream, 0);
                logger.appendKeyValue(strA02, String.format(locale, "<Data: %d>", objArrA08));
            }
        }

        public void writeFile(String str, ParcelFileDescriptor parcelFileDescriptor, String str2) throws Throwable {
            int iCopyAndCloseInputStream;
            if (str2 == null) {
                str2 = "content/unknown";
            }
            writeContentDisposition(str, str, str2);
            OutputStream outputStream = this.outputStream;
            if (outputStream instanceof ProgressNoopOutputStream) {
                ((ProgressNoopOutputStream) outputStream).addProgress(parcelFileDescriptor.getStatSize());
                iCopyAndCloseInputStream = 0;
            } else {
                iCopyAndCloseInputStream = Utility.copyAndCloseInputStream(new ParcelFileDescriptor.AutoCloseInputStream(parcelFileDescriptor), this.outputStream);
            }
            writeLine("", new Object[0]);
            writeRecordBoundary();
            Logger logger = this.logger;
            if (logger != null) {
                String strA02 = C003303x.A02("    ", str);
                Locale locale = Locale.ROOT;
                Object[] objArrA08 = AnonymousClass001.A08();
                AnonymousClass000.A1G(objArrA08, iCopyAndCloseInputStream, 0);
                logger.appendKeyValue(strA02, String.format(locale, "<Data: %d>", objArrA08));
            }
        }

        public void writeObject(String str, Object obj, GraphRequest graphRequest) throws Throwable {
            Closeable closeable = this.outputStream;
            if (closeable instanceof RequestOutputStream) {
                ((RequestOutputStream) closeable).setCurrentRequest(graphRequest);
            }
            if (GraphRequest.isSupportedParameterType(obj)) {
                writeString(str, GraphRequest.parameterToString(obj));
                return;
            }
            if (obj instanceof Bitmap) {
                writeBitmap(str, (Bitmap) obj);
                return;
            }
            if (obj instanceof byte[]) {
                writeBytes(str, (byte[]) obj);
                return;
            }
            if (obj instanceof Uri) {
                writeContentUri(str, (Uri) obj, null);
                return;
            }
            if (obj instanceof ParcelFileDescriptor) {
                writeFile(str, (ParcelFileDescriptor) obj, null);
                return;
            }
            if (obj instanceof ParcelableResourceWithMimeType) {
                ParcelableResourceWithMimeType parcelableResourceWithMimeType = (ParcelableResourceWithMimeType) obj;
                RESOURCE resource = parcelableResourceWithMimeType.resource;
                String str2 = parcelableResourceWithMimeType.mimeType;
                if (resource instanceof ParcelFileDescriptor) {
                    writeFile(str, (ParcelFileDescriptor) resource, str2);
                    return;
                } else if (resource instanceof Uri) {
                    writeContentUri(str, (Uri) resource, str2);
                    return;
                }
            }
            throw AnonymousClass000.A0H("value is not a supported type.");
        }

        public void writeRecordBoundary() throws IOException {
            if (this.useUrlEncode) {
                C08540qd.A1F(this.outputStream, "&");
                return;
            }
            Object[] objArrA08 = AnonymousClass001.A08();
            objArrA08[0] = GraphRequest.MIME_BOUNDARY;
            writeLine("--%s", objArrA08);
        }

        public void writeRequestsAsJson(String str, JSONArray jSONArray, Collection<GraphRequest> collection) throws JSONException, IOException {
            Closeable closeable = this.outputStream;
            if (!(closeable instanceof RequestOutputStream)) {
                writeString(str, jSONArray.toString());
                return;
            }
            RequestOutputStream requestOutputStream = (RequestOutputStream) closeable;
            writeContentDisposition(str, null, null);
            write("[", new Object[0]);
            int i = 0;
            for (GraphRequest graphRequest : collection) {
                JSONObject jSONObject = jSONArray.getJSONObject(i);
                requestOutputStream.setCurrentRequest(graphRequest);
                Object[] objArrA08 = AnonymousClass001.A08();
                objArrA08[0] = jSONObject.toString();
                write(i > 0 ? ",%s" : "%s", objArrA08);
                i++;
            }
            write("]", new Object[0]);
            Logger logger = this.logger;
            if (logger != null) {
                logger.appendKeyValue(C003303x.A02("    ", str), jSONArray.toString());
            }
        }

        public Serializer(OutputStream outputStream, Logger logger, boolean z) {
            this.useUrlEncode = false;
            this.outputStream = outputStream;
            this.logger = logger;
            this.useUrlEncode = z;
        }

        public void writeLine(String str, Object... objArr) throws IOException {
            write(str, objArr);
            if (this.useUrlEncode) {
                return;
            }
            write(HttpRequestMultipart.LINE_FEED, C08540qd.A1Z());
        }
    }

    public static GraphResponse executeAndWait(GraphRequest graphRequest) {
        List<GraphResponse> listExecuteBatchAndWait = executeBatchAndWait(graphRequest);
        if (listExecuteBatchAndWait == null || listExecuteBatchAndWait.size() != 1) {
            throw C08540qd.A0K("invalid state: expected a single response");
        }
        return listExecuteBatchAndWait.get(0);
    }

    public static GraphRequestAsyncTask executeConnectionAsync(HttpURLConnection httpURLConnection, GraphRequestBatch graphRequestBatch) {
        return executeConnectionAsync(null, httpURLConnection, graphRequestBatch);
    }

    public static String getDefaultPhotoPathIfNull(String str) {
        return str == null ? MY_PHOTOS : str;
    }

    public static GraphRequest newCustomAudienceThirdPartyIdRequest(AccessToken accessToken, Context context, Callback callback) {
        return newCustomAudienceThirdPartyIdRequest(accessToken, context, null, callback);
    }

    public static GraphRequest newGraphPathRequest(AccessToken accessToken, String str, Callback callback) {
        return new GraphRequest(accessToken, str, null, null, callback);
    }

    public static GraphRequest newUploadPhotoRequest(AccessToken accessToken, String str, Uri uri, String str2, Bundle bundle, Callback callback) throws FileNotFoundException {
        String str3 = str;
        if (str == null) {
            str3 = MY_PHOTOS;
        }
        if (Utility.isFileUri(uri)) {
            return newUploadPhotoRequest(accessToken, str3, AnonymousClass000.A0D(uri.getPath()), str2, bundle, callback);
        }
        if (!Utility.isContentUri(uri)) {
            throw C08540qd.A0K("The photo Uri must be either a file:// or content:// Uri");
        }
        Bundle bundleA06 = AnonymousClass000.A06();
        if (bundle != null) {
            bundleA06.putAll(bundle);
        }
        bundleA06.putParcelable(PICTURE_PARAM, uri);
        return new GraphRequest(accessToken, str3, bundleA06, HttpMethod.POST, callback);
    }

    public final GraphRequestAsyncTask executeAsync() {
        return executeBatchAsync(this);
    }

    public static class Attachment {
        public final GraphRequest request;
        public final Object value;

        public Attachment(GraphRequest graphRequest, Object obj) {
            this.request = graphRequest;
            this.value = obj;
        }

        public GraphRequest getRequest() {
            return this.request;
        }

        public Object getValue() {
            return this.value;
        }
    }

    public static Object A00(@Nullable AnonymousClass7 anonymousClass7, Object obj) throws JSONException {
        if (obj == null) {
            return JSONObject.NULL;
        }
        if ((obj instanceof String) || (obj instanceof Boolean) || (obj instanceof Double) || (obj instanceof Float) || (obj instanceof Integer) || (obj instanceof Long)) {
            return obj;
        }
        if (obj instanceof SharePhoto) {
            return anonymousClass7.toJSONObject((SharePhoto) obj);
        }
        if (obj instanceof ShareOpenGraphObject) {
            JSONObject jSONObjectA05 = AnonymousClass001.A05();
            Bundle bundle = ((ShareOpenGraphValueContainer) obj).A00;
            Iterator<String> it = bundle.keySet().iterator();
            while (it.hasNext()) {
                String strA0Z = AnonymousClass000.A0Z(it);
                jSONObjectA05.put(strA0Z, A00(anonymousClass7, bundle.get(strA0Z)));
            }
            return jSONObjectA05;
        }
        if (!(obj instanceof List)) {
            throw AnonymousClass000.A0H(C003303x.A02("Invalid object found for JSON serialization: ", obj.toString()));
        }
        JSONArray jSONArray = new JSONArray();
        Iterator it2 = ((List) obj).iterator();
        while (it2.hasNext()) {
            jSONArray.put(A00(anonymousClass7, it2.next()));
        }
        return jSONArray;
    }

    private void addCommonParameters() {
        String strA09;
        Bundle bundle;
        String str;
        if (this.accessToken != null) {
            if (!this.parameters.containsKey("access_token")) {
                strA09 = this.accessToken.token;
                Logger.registerAccessToken(strA09);
                this.parameters.putString("access_token", strA09);
            }
        } else if (!this.skipClientToken && !this.parameters.containsKey("access_token")) {
            String strA0k = C08540qd.A0k();
            Validate.sdkInitialized();
            String str2 = FacebookSdk.appClientToken;
            if (!Utility.isNullOrEmpty(strA0k) && !Utility.isNullOrEmpty(str2)) {
                strA09 = C003303x.A09(strA0k, "|", str2);
                this.parameters.putString("access_token", strA09);
            }
        }
        this.parameters.putString("sdk", SDK_ANDROID);
        this.parameters.putString("format", "json");
        this.parameters.putString("locale", Locale.getDefault().toString());
        if (FacebookSdk.isLoggingBehaviorEnabled(LoggingBehavior.GRAPH_API_DEBUG_INFO)) {
            bundle = this.parameters;
            str = "info";
        } else {
            if (!FacebookSdk.isLoggingBehaviorEnabled(LoggingBehavior.GRAPH_API_DEBUG_WARNING)) {
                return;
            }
            bundle = this.parameters;
            str = DEBUG_SEVERITY_WARNING;
        }
        bundle.putString("debug", str);
    }

    private String appendParametersToBaseUrl(String str) {
        Uri.Builder builderEncodedPath = new Uri.Builder().encodedPath(str);
        Iterator<String> it = this.parameters.keySet().iterator();
        while (it.hasNext()) {
            String strA0Z = AnonymousClass000.A0Z(it);
            Object obj = this.parameters.get(strA0Z);
            if (obj == null) {
                obj = "";
            }
            if (isSupportedParameterType(obj)) {
                builderEncodedPath.appendQueryParameter(strA0Z, parameterToString(obj).toString());
            } else if (this.httpMethod == HttpMethod.GET) {
                Locale locale = Locale.US;
                Object[] objArrA08 = AnonymousClass001.A08();
                objArrA08[0] = AnonymousClass000.A0P(obj);
                throw AnonymousClass000.A0H(String.format(locale, "Unsupported parameter type for GET request: %s", objArrA08));
            }
        }
        return builderEncodedPath.toString();
    }

    public static GraphRequest createOpenGraphObject(ShareOpenGraphObject shareOpenGraphObject) throws FacebookException {
        Bundle bundle = shareOpenGraphObject.A00;
        String string = bundle.getString("type");
        if (string == null && (string = bundle.getString("og:type")) == null) {
            throw C08540qd.A0K("Open graph object type cannot be null");
        }
        try {
            JSONObject jSONObject = (JSONObject) A00(new AnonymousClass7(), shareOpenGraphObject);
            Bundle bundleA06 = AnonymousClass000.A06();
            bundleA06.putString("object", jSONObject.toString());
            Locale locale = Locale.ROOT;
            Object[] objArrA1Z = AnonymousClass000.A1Z();
            objArrA1Z[0] = "me";
            objArrA1Z[1] = C003303x.A02("objects/", string);
            return new GraphRequest(C08540qd.A0J(), String.format(locale, GRAPH_PATH_FORMAT, objArrA1Z), bundleA06, HttpMethod.POST);
        } catch (JSONException e) {
            throw C08540qd.A0K(e.getMessage());
        }
    }

    public static List<GraphResponse> executeBatchAndWait(GraphRequestBatch graphRequestBatch) {
        Validate.notEmptyAndContainsNoNulls(graphRequestBatch, "requests");
        try {
            try {
                HttpURLConnection httpConnection = toHttpConnection(graphRequestBatch);
                List<GraphResponse> listExecuteConnectionAndWait = executeConnectionAndWait(httpConnection, graphRequestBatch);
                Utility.disconnectQuietly(httpConnection);
                return listExecuteConnectionAndWait;
            } catch (Exception e) {
                List<GraphResponse> listConstructErrorResponses = GraphResponse.constructErrorResponses(graphRequestBatch.requests, null, new FacebookException(e));
                runCallbacks(graphRequestBatch, listConstructErrorResponses);
                return listConstructErrorResponses;
            }
        } catch (Throwable th) {
            Utility.disconnectQuietly(null);
            throw th;
        }
    }

    public static GraphRequestAsyncTask executeBatchAsync(GraphRequestBatch graphRequestBatch) {
        Validate.notEmptyAndContainsNoNulls(graphRequestBatch, "requests");
        GraphRequestAsyncTask graphRequestAsyncTask = new GraphRequestAsyncTask((HttpURLConnection) null, graphRequestBatch);
        graphRequestAsyncTask.executeOnExecutor(FacebookSdk.getExecutor(), null);
        return graphRequestAsyncTask;
    }

    public static String getBatchAppId(GraphRequestBatch graphRequestBatch) {
        String str;
        String str2 = graphRequestBatch.batchApplicationId;
        if (!Utility.isNullOrEmpty(str2)) {
            return str2;
        }
        Iterator<GraphRequest> it = graphRequestBatch.iterator();
        while (it.hasNext()) {
            AccessToken accessToken = it.next().accessToken;
            if (accessToken != null && (str = accessToken.applicationId) != null) {
                return str;
            }
        }
        String str3 = defaultBatchApplicationId;
        return Utility.isNullOrEmpty(str3) ? C08540qd.A0k() : str3;
    }

    private String getGraphPathWithVersion() {
        if (C08540qd.A1U(this.graphPath, versionPattern)) {
            return this.graphPath;
        }
        Object[] objArrA1Z = AnonymousClass000.A1Z();
        objArrA1Z[0] = this.version;
        objArrA1Z[1] = this.graphPath;
        return String.format(GRAPH_PATH_FORMAT, objArrA1Z);
    }

    public static String getUserAgent() {
        if (userAgent == null) {
            userAgent = String.format("%s.%s", USER_AGENT_BASE, FacebookSdkVersion.BUILD);
            String str = InternalSettings.mCustomUserAgent;
            if (!Utility.isNullOrEmpty(str)) {
                userAgent = String.format(Locale.ROOT, GRAPH_PATH_FORMAT, userAgent, str);
            }
        }
        return userAgent;
    }

    public static boolean hasOnProgressCallbacks(GraphRequestBatch graphRequestBatch) {
        Iterator<GraphRequestBatch.Callback> it = graphRequestBatch.callbacks.iterator();
        while (it.hasNext()) {
            if (it.next() instanceof GraphRequestBatch.OnProgressCallback) {
                return true;
            }
        }
        Iterator<GraphRequest> it2 = graphRequestBatch.iterator();
        while (it2.hasNext()) {
            if (it2.next().callback instanceof OnProgressCallback) {
                return true;
            }
        }
        return false;
    }

    public static boolean isMeRequest(String str) {
        Matcher matcher = versionPattern.matcher(str);
        if (matcher.matches()) {
            str = matcher.group(1);
        }
        return str.startsWith("me/") || str.startsWith("/me/");
    }

    public static boolean isSupportedAttachmentType(Object obj) {
        return (obj instanceof Bitmap) || (obj instanceof byte[]) || (obj instanceof Uri) || (obj instanceof ParcelFileDescriptor) || (obj instanceof ParcelableResourceWithMimeType);
    }

    public static boolean isSupportedParameterType(Object obj) {
        return (obj instanceof String) || (obj instanceof Boolean) || (obj instanceof Number) || (obj instanceof Date);
    }

    public static GraphRequest newDeleteObjectRequest(AccessToken accessToken, String str, Callback callback) {
        return new GraphRequest(accessToken, str, null, HttpMethod.DELETE, callback);
    }

    public static GraphRequest newMeRequest(AccessToken accessToken, final GraphJSONObjectCallback graphJSONObjectCallback) {
        return new GraphRequest(accessToken, "me", null, null, new Callback() { // from class: com.facebook.GraphRequest.1
            @Override // com.facebook.GraphRequest.Callback
            public void onCompleted(GraphResponse graphResponse) {
                GraphJSONObjectCallback graphJSONObjectCallback2 = graphJSONObjectCallback;
                if (graphJSONObjectCallback2 != null) {
                    graphJSONObjectCallback2.onCompleted(graphResponse.graphObject, graphResponse);
                }
            }
        });
    }

    public static GraphRequest newMyFriendsRequest(AccessToken accessToken, final GraphJSONArrayCallback graphJSONArrayCallback) {
        return new GraphRequest(accessToken, MY_FRIENDS, null, null, new Callback() { // from class: com.facebook.GraphRequest.2
            @Override // com.facebook.GraphRequest.Callback
            public void onCompleted(GraphResponse graphResponse) {
                if (graphJSONArrayCallback != null) {
                    JSONObject jSONObject = graphResponse.graphObject;
                    graphJSONArrayCallback.onCompleted(jSONObject != null ? jSONObject.optJSONArray("data") : null, graphResponse);
                }
            }
        });
    }

    public static GraphRequest newPlacesSearchRequest(AccessToken accessToken, Location location, int i, int i2, String str, final GraphJSONArrayCallback graphJSONArrayCallback) {
        if (location == null && Utility.isNullOrEmpty(str)) {
            throw C08540qd.A0K("Either location or searchText must be specified.");
        }
        Bundle bundle = new Bundle(5);
        bundle.putString("type", "place");
        bundle.putInt("limit", i2);
        if (location != null) {
            Locale locale = Locale.US;
            Object[] objArrA1Z = AnonymousClass000.A1Z();
            objArrA1Z[0] = Double.valueOf(location.getLatitude());
            objArrA1Z[1] = Double.valueOf(location.getLongitude());
            bundle.putString("center", String.format(locale, "%f,%f", objArrA1Z));
            bundle.putInt("distance", i);
        }
        if (!Utility.isNullOrEmpty(str)) {
            bundle.putString(GraphQLQueryConstants.GRAPHQL_QUERY_KEY, str);
        }
        return new GraphRequest(accessToken, SEARCH, bundle, HttpMethod.GET, new Callback() { // from class: com.facebook.GraphRequest.3
            @Override // com.facebook.GraphRequest.Callback
            public void onCompleted(GraphResponse graphResponse) {
                if (graphJSONArrayCallback != null) {
                    JSONObject jSONObject = graphResponse.graphObject;
                    graphJSONArrayCallback.onCompleted(jSONObject != null ? jSONObject.optJSONArray("data") : null, graphResponse);
                }
            }
        });
    }

    public static GraphRequest newPostRequest(AccessToken accessToken, String str, JSONObject jSONObject, Callback callback) {
        GraphRequest graphRequest = new GraphRequest(accessToken, str, null, HttpMethod.POST, callback);
        graphRequest.graphObject = jSONObject;
        return graphRequest;
    }

    public static String parameterToString(Object obj) {
        if (obj instanceof String) {
            return (String) obj;
        }
        if ((obj instanceof Boolean) || (obj instanceof Number)) {
            return obj.toString();
        }
        if (obj instanceof Date) {
            return new SimpleDateFormat(ISO_8601_FORMAT_STRING, Locale.US).format(obj);
        }
        throw AnonymousClass000.A0H("Unsupported parameter type.");
    }

    public static void processRequest(GraphRequestBatch graphRequestBatch, Logger logger, int i, URL url, OutputStream outputStream, boolean z) throws Throwable {
        Serializer serializer = new Serializer(outputStream, logger, z);
        if (i != 1) {
            String batchAppId = getBatchAppId(graphRequestBatch);
            if (Utility.isNullOrEmpty(batchAppId)) {
                throw C08540qd.A0K("App ID was not specified at the request or Settings.");
            }
            serializer.writeString(BATCH_APP_ID_PARAM, batchAppId);
            HashMap mapA0l = AnonymousClass000.A0l();
            serializeRequestsAsJSON(serializer, graphRequestBatch, mapA0l);
            if (logger != null) {
                logger.append("  Attachments:\n");
            }
            serializeAttachments(mapA0l, serializer);
            return;
        }
        GraphRequest graphRequest = graphRequestBatch.get(0);
        HashMap mapA0l2 = AnonymousClass000.A0l();
        Iterator<String> it = graphRequest.parameters.keySet().iterator();
        while (it.hasNext()) {
            String strA0Z = AnonymousClass000.A0Z(it);
            Object obj = graphRequest.parameters.get(strA0Z);
            if (isSupportedAttachmentType(obj)) {
                mapA0l2.put(strA0Z, new Attachment(graphRequest, obj));
            }
        }
        if (logger != null) {
            logger.append("  Parameters:\n");
        }
        serializeParameters(graphRequest.parameters, serializer, graphRequest);
        if (logger != null) {
            logger.append("  Attachments:\n");
        }
        serializeAttachments(mapA0l2, serializer);
        JSONObject jSONObject = graphRequest.graphObject;
        if (jSONObject != null) {
            processGraphObject(jSONObject, url.getPath(), serializer);
        }
    }

    public static void serializeRequestsAsJSON(Serializer serializer, Collection<GraphRequest> collection, Map<String, Attachment> map) throws JSONException, IOException {
        JSONArray jSONArray = new JSONArray();
        Iterator<GraphRequest> it = collection.iterator();
        while (it.hasNext()) {
            it.next().serializeToBatch(jSONArray, map);
        }
        serializer.writeRequestsAsJson(BATCH_PARAM, jSONArray, collection);
    }

    public static final void serializeToUrlConnection(GraphRequestBatch graphRequestBatch, HttpURLConnection httpURLConnection) throws Throwable {
        OutputStream gZIPOutputStream;
        Logger logger = new Logger(LoggingBehavior.REQUESTS, "Request");
        int size = graphRequestBatch.size();
        boolean zIsGzipCompressible = isGzipCompressible(graphRequestBatch);
        HttpMethod httpMethod = size == 1 ? graphRequestBatch.get(0).httpMethod : HttpMethod.POST;
        httpURLConnection.setRequestMethod(httpMethod.name());
        setConnectionContentType(httpURLConnection, zIsGzipCompressible);
        URL url = httpURLConnection.getURL();
        logger.append("Request:\n");
        logger.appendKeyValue("Id", graphRequestBatch.id);
        logger.appendKeyValue("URL", url);
        logger.appendKeyValue(Constants.EXTRA_KEY_METHOD, httpURLConnection.getRequestMethod());
        logger.appendKeyValue("User-Agent", httpURLConnection.getRequestProperty("User-Agent"));
        logger.appendKeyValue("Content-Type", httpURLConnection.getRequestProperty("Content-Type"));
        httpURLConnection.setConnectTimeout(graphRequestBatch.timeoutInMilliseconds);
        httpURLConnection.setReadTimeout(graphRequestBatch.timeoutInMilliseconds);
        if (httpMethod == HttpMethod.POST) {
            httpURLConnection.setDoOutput(true);
            BufferedOutputStream bufferedOutputStream = new BufferedOutputStream(httpURLConnection.getOutputStream());
            if (zIsGzipCompressible) {
                try {
                    gZIPOutputStream = new GZIPOutputStream(bufferedOutputStream);
                } catch (Throwable th) {
                    th = th;
                    gZIPOutputStream = bufferedOutputStream;
                    gZIPOutputStream.close();
                    throw th;
                }
            } else {
                gZIPOutputStream = bufferedOutputStream;
            }
            try {
                if (hasOnProgressCallbacks(graphRequestBatch)) {
                    ProgressNoopOutputStream progressNoopOutputStream = new ProgressNoopOutputStream(graphRequestBatch.callbackHandler);
                    processRequest(graphRequestBatch, null, size, url, progressNoopOutputStream, zIsGzipCompressible);
                    gZIPOutputStream = new ProgressOutputStream(gZIPOutputStream, graphRequestBatch, progressNoopOutputStream.progressMap, progressNoopOutputStream.batchMax);
                }
                processRequest(graphRequestBatch, logger, size, url, gZIPOutputStream, zIsGzipCompressible);
                gZIPOutputStream.close();
            } catch (Throwable th2) {
                th = th2;
                gZIPOutputStream.close();
                throw th;
            }
        }
        logger.log();
    }

    public static void setConnectionContentType(HttpURLConnection httpURLConnection, boolean z) {
        String mimeContentType;
        String str = "Content-Type";
        if (z) {
            httpURLConnection.setRequestProperty("Content-Type", HttpRequest.POST_CONTENT_TYPE_FORM_URLENCODED);
            str = "Content-Encoding";
            mimeContentType = "gzip";
        } else {
            mimeContentType = getMimeContentType();
        }
        httpURLConnection.setRequestProperty(str, mimeContentType);
    }

    public static final boolean shouldWarnOnMissingFieldsParam(GraphRequest graphRequest) {
        String strSubstring = graphRequest.version;
        if (!Utility.isNullOrEmpty(strSubstring)) {
            if (strSubstring.startsWith("v")) {
                strSubstring = strSubstring.substring(1);
            }
            String[] strArrSplit = strSubstring.split("\\.");
            if ((strArrSplit.length < 2 || Integer.parseInt(strArrSplit[0]) <= 2) && (Integer.parseInt(strArrSplit[0]) < 2 || Integer.parseInt(strArrSplit[1]) < 4)) {
                return false;
            }
        }
        return true;
    }

    public final String getUrlForBatchedRequest() {
        if (this.overriddenURL != null) {
            throw C08540qd.A0K("Can't override URL for a batch request");
        }
        String graphPathWithVersion = getGraphPathWithVersion();
        addCommonParameters();
        return appendParametersToBaseUrl(graphPathWithVersion);
    }

    public final String getUrlForSingleRequest() {
        String str;
        String str2 = this.overriddenURL;
        if (str2 != null) {
            return str2;
        }
        String graphVideoUrlBase = (this.httpMethod == HttpMethod.POST && (str = this.graphPath) != null && str.endsWith(VIDEOS_SUFFIX)) ? ServerProtocol.getGraphVideoUrlBase() : ServerProtocol.getGraphUrlBase();
        Object[] objArrA1Z = AnonymousClass000.A1Z();
        objArrA1Z[0] = graphVideoUrlBase;
        objArrA1Z[1] = getGraphPathWithVersion();
        String str3 = String.format(GRAPH_PATH_FORMAT, objArrA1Z);
        addCommonParameters();
        return appendParametersToBaseUrl(str3);
    }

    public final void setCallback(final Callback callback) {
        if (FacebookSdk.isLoggingBehaviorEnabled(LoggingBehavior.GRAPH_API_DEBUG_INFO) || FacebookSdk.isLoggingBehaviorEnabled(LoggingBehavior.GRAPH_API_DEBUG_WARNING)) {
            this.callback = new Callback() { // from class: com.facebook.GraphRequest.4
                @Override // com.facebook.GraphRequest.Callback
                public void onCompleted(GraphResponse graphResponse) {
                    JSONObject jSONObjectOptJSONObject;
                    JSONArray jSONArrayOptJSONArray;
                    JSONObject jSONObject = graphResponse.graphObject;
                    if (jSONObject != null && (jSONObjectOptJSONObject = jSONObject.optJSONObject(GraphRequest.DEBUG_KEY)) != null && (jSONArrayOptJSONArray = jSONObjectOptJSONObject.optJSONArray("messages")) != null) {
                        for (int i = 0; i < jSONArrayOptJSONArray.length(); i++) {
                            JSONObject jSONObjectOptJSONObject2 = jSONArrayOptJSONArray.optJSONObject(i);
                            if (jSONObjectOptJSONObject2 != null) {
                                String strOptString = jSONObjectOptJSONObject2.optString("message");
                                String strOptString2 = jSONObjectOptJSONObject2.optString("type");
                                String strOptString3 = jSONObjectOptJSONObject2.optString("link");
                                if (strOptString != null && strOptString2 != null) {
                                    LoggingBehavior loggingBehavior = LoggingBehavior.GRAPH_API_DEBUG_INFO;
                                    if (strOptString2.equals(GraphRequest.DEBUG_SEVERITY_WARNING)) {
                                        loggingBehavior = LoggingBehavior.GRAPH_API_DEBUG_WARNING;
                                    }
                                    if (!Utility.isNullOrEmpty(strOptString3)) {
                                        strOptString = C003303x.A09(strOptString, " Link: ", strOptString3);
                                    }
                                    Logger.log(loggingBehavior, GraphRequest.TAG, strOptString);
                                }
                            }
                        }
                    }
                    Callback callback2 = callback;
                    if (callback2 != null) {
                        callback2.onCompleted(graphResponse);
                    }
                }
            };
        } else {
            this.callback = callback;
        }
    }

    public final void setHttpMethod(HttpMethod httpMethod) {
        if (this.overriddenURL != null && httpMethod != HttpMethod.GET) {
            throw C08540qd.A0K("Can't change HTTP method on request with overridden URL.");
        }
        if (httpMethod == null) {
            httpMethod = HttpMethod.GET;
        }
        this.httpMethod = httpMethod;
    }

    public String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("{Request: ");
        sbA0f.append(" accessToken: ");
        Object obj = this.accessToken;
        if (obj == null) {
            obj = OculusUserAgent.nullString;
        }
        sbA0f.append(obj);
        sbA0f.append(", graphPath: ");
        sbA0f.append(this.graphPath);
        sbA0f.append(", graphObject: ");
        sbA0f.append(this.graphObject);
        sbA0f.append(", httpMethod: ");
        sbA0f.append(this.httpMethod);
        sbA0f.append(", parameters: ");
        sbA0f.append(this.parameters);
        return AnonymousClass000.A0U("}", sbA0f);
    }

    public GraphRequest(AccessToken accessToken, URL url) {
        this.batchEntryOmitResultOnSuccess = true;
        this.skipClientToken = false;
        this.accessToken = accessToken;
        this.overriddenURL = url.toString();
        setHttpMethod(HttpMethod.GET);
        this.parameters = AnonymousClass000.A06();
    }

    public static HttpURLConnection createConnection(URL url) throws IOException {
        HttpURLConnection httpURLConnection = (HttpURLConnection) url.openConnection();
        httpURLConnection.setRequestProperty("User-Agent", getUserAgent());
        httpURLConnection.setRequestProperty(ACCEPT_LANGUAGE_HEADER, Locale.getDefault().toString());
        httpURLConnection.setChunkedStreamingMode(0);
        return httpURLConnection;
    }

    public static List<GraphResponse> executeConnectionAndWait(HttpURLConnection httpURLConnection, GraphRequestBatch graphRequestBatch) {
        List<GraphResponse> listFromHttpConnection = GraphResponse.fromHttpConnection(httpURLConnection, graphRequestBatch);
        Utility.disconnectQuietly(httpURLConnection);
        int size = graphRequestBatch.size();
        if (size == listFromHttpConnection.size()) {
            runCallbacks(graphRequestBatch, listFromHttpConnection);
            AccessTokenManager.getInstance().extendAccessTokenIfNeeded();
            return listFromHttpConnection;
        }
        Locale locale = Locale.US;
        Object[] objArrA1Z = AnonymousClass000.A1Z();
        AnonymousClass000.A1G(objArrA1Z, listFromHttpConnection.size(), 0);
        AnonymousClass000.A1G(objArrA1Z, size, 1);
        throw C08540qd.A0K(String.format(locale, "Received %d responses while expecting %d", objArrA1Z));
    }

    public static final String getDefaultBatchApplicationId() {
        return defaultBatchApplicationId;
    }

    public static String getMimeContentType() {
        Object[] objArrA08 = AnonymousClass001.A08();
        objArrA08[0] = MIME_BOUNDARY;
        return String.format("multipart/form-data; boundary=%s", objArrA08);
    }

    public static boolean isGzipCompressible(GraphRequestBatch graphRequestBatch) {
        Iterator<GraphRequest> it = graphRequestBatch.iterator();
        while (it.hasNext()) {
            GraphRequest next = it.next();
            Iterator<String> it2 = next.parameters.keySet().iterator();
            while (it2.hasNext()) {
                if (isSupportedAttachmentType(next.parameters.get(AnonymousClass000.A0Z(it2)))) {
                    return false;
                }
            }
        }
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:17:0x0038  */
    /* JADX WARN: Removed duplicated region for block: B:19:0x003d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void processGraphObject(org.json.JSONObject r6, java.lang.String r7, com.facebook.GraphRequest.KeyValueSerializer r8) throws java.io.IOException {
        /*
            boolean r0 = isMeRequest(r7)
            if (r0 == 0) goto L3d
            java.lang.String r0 = ":"
            int r2 = r7.indexOf(r0)
            java.lang.String r0 = "?"
            int r1 = r7.indexOf(r0)
            r0 = 3
            if (r2 <= r0) goto L3d
            r0 = -1
            if (r1 == r0) goto L1a
            if (r2 >= r1) goto L3d
        L1a:
            r5 = 1
        L1b:
            java.util.Iterator r4 = r6.keys()
        L1f:
            boolean r0 = r4.hasNext()
            if (r0 == 0) goto L3f
            java.lang.String r3 = kotlin.AnonymousClass000.A0Z(r4)
            java.lang.Object r2 = r6.opt(r3)
            if (r5 == 0) goto L38
            java.lang.String r0 = "image"
            boolean r1 = r3.equalsIgnoreCase(r0)
            r0 = 1
            if (r1 != 0) goto L39
        L38:
            r0 = 0
        L39:
            processGraphObjectProperty(r3, r2, r8, r0)
            goto L1f
        L3d:
            r5 = 0
            goto L1b
        L3f:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.GraphRequest.processGraphObject(org.json.JSONObject, java.lang.String, com.facebook.GraphRequest$KeyValueSerializer):void");
    }

    /* JADX WARN: Removed duplicated region for block: B:39:0x00b7 A[PHI: r1
      0x00b7: PHI (r1v5 java.lang.String) = (r1v4 java.lang.String), (r1v6 java.lang.String) binds: [B:31:0x009d, B:33:0x00a5] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void processGraphObjectProperty(java.lang.String r8, java.lang.Object r9, com.facebook.GraphRequest.KeyValueSerializer r10, boolean r11) throws java.io.IOException {
        /*
            java.lang.Class r1 = r9.getClass()
            java.lang.Class<org.json.JSONObject> r0 = org.json.JSONObject.class
            boolean r0 = r0.isAssignableFrom(r1)
            r5 = 2
            r6 = 1
            r7 = 0
            if (r0 == 0) goto L33
            org.json.JSONObject r9 = (org.json.JSONObject) r9
            if (r11 == 0) goto L97
            java.util.Iterator r3 = r9.keys()
        L17:
            boolean r0 = r3.hasNext()
            if (r0 == 0) goto Lb6
            java.lang.String r2 = kotlin.AnonymousClass000.A0Z(r3)
            java.lang.Object[] r1 = kotlin.AnonymousClass000.A1b(r8, r2, r5)
            java.lang.String r0 = "%s[%s]"
            java.lang.String r1 = java.lang.String.format(r0, r1)
            java.lang.Object r0 = r9.opt(r2)
            processGraphObjectProperty(r1, r0, r10, r11)
            goto L17
        L33:
            java.lang.Class<org.json.JSONArray> r0 = org.json.JSONArray.class
            boolean r0 = r0.isAssignableFrom(r1)
            if (r0 == 0) goto L5f
            org.json.JSONArray r9 = (org.json.JSONArray) r9
            int r4 = r9.length()
            r3 = 0
        L42:
            if (r3 >= r4) goto Lb6
            java.util.Locale r2 = java.util.Locale.ROOT
            java.lang.Object[] r1 = new java.lang.Object[r5]
            r1[r7] = r8
            kotlin.AnonymousClass000.A1G(r1, r3, r6)
            java.lang.String r0 = "%s[%d]"
            java.lang.String r1 = java.lang.String.format(r2, r0, r1)
            java.lang.Object r0 = r9.opt(r3)
            processGraphObjectProperty(r1, r0, r10, r11)     // Catch: java.lang.Throwable -> L5d
            int r3 = r3 + 1
            goto L42
        L5d:
            r0 = move-exception
            throw r0
        L5f:
            java.lang.Class<java.lang.String> r0 = java.lang.String.class
            boolean r0 = r0.isAssignableFrom(r1)
            if (r0 != 0) goto L92
            java.lang.Class<java.lang.Number> r0 = java.lang.Number.class
            boolean r0 = r0.isAssignableFrom(r1)
            if (r0 != 0) goto L92
            java.lang.Class<java.lang.Boolean> r0 = java.lang.Boolean.class
            boolean r0 = r0.isAssignableFrom(r1)
            if (r0 != 0) goto L92
            java.lang.Class<java.util.Date> r0 = java.util.Date.class
            boolean r0 = r0.isAssignableFrom(r1)
            if (r0 == 0) goto Lb6
            java.util.Date r9 = (java.util.Date) r9
            java.util.Locale r2 = java.util.Locale.US
            java.lang.String r1 = "yyyy-MM-dd'T'HH:mm:ssZ"
            java.text.SimpleDateFormat r0 = new java.text.SimpleDateFormat
            r0.<init>(r1, r2)
            java.lang.String r0 = r0.format(r9)
        L8e:
            r10.writeString(r8, r0)
            return
        L92:
            java.lang.String r0 = r9.toString()
            goto L8e
        L97:
            java.lang.String r1 = "id"
            boolean r0 = r9.has(r1)
            if (r0 != 0) goto Lb7
            java.lang.String r1 = "url"
            boolean r0 = r9.has(r1)
            if (r0 != 0) goto Lb7
            java.lang.String r0 = "fbsdk:create_object"
            boolean r0 = r9.has(r0)
            if (r0 == 0) goto Lb6
            java.lang.String r0 = r9.toString()
        Lb3:
            processGraphObjectProperty(r8, r0, r10, r11)
        Lb6:
            return
        Lb7:
            java.lang.String r0 = r9.optString(r1)
            goto Lb3
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.GraphRequest.processGraphObjectProperty(java.lang.String, java.lang.Object, com.facebook.GraphRequest$KeyValueSerializer, boolean):void");
    }

    public static void runCallbacks(final GraphRequestBatch graphRequestBatch, List<GraphResponse> list) {
        int size = graphRequestBatch.size();
        final ArrayList arrayListA0j = AnonymousClass000.A0j();
        for (int i = 0; i < size; i++) {
            Callback callback = graphRequestBatch.get(i).callback;
            if (callback != null) {
                arrayListA0j.add(new Pair(callback, list.get(i)));
            }
        }
        if (arrayListA0j.size() > 0) {
            Runnable runnable = new Runnable() { // from class: com.facebook.GraphRequest.5
                @Override // java.lang.Runnable
                public void run() {
                    Iterator it = arrayListA0j.iterator();
                    while (it.hasNext()) {
                        Pair pair = (Pair) it.next();
                        ((Callback) pair.first).onCompleted((GraphResponse) pair.second);
                    }
                    Iterator<GraphRequestBatch.Callback> it2 = graphRequestBatch.callbacks.iterator();
                    while (it2.hasNext()) {
                        it2.next().onBatchCompleted(graphRequestBatch);
                    }
                }
            };
            Handler handler = graphRequestBatch.callbackHandler;
            if (handler == null) {
                runnable.run();
            } else {
                handler.post(runnable);
            }
        }
    }

    public static void serializeAttachments(Map<String, Attachment> map, Serializer serializer) throws Throwable {
        Iterator itA0r = C08530qc.A0r(map);
        while (itA0r.hasNext()) {
            String strA0Z = AnonymousClass000.A0Z(itA0r);
            Attachment attachment = map.get(strA0Z);
            Object obj = attachment.value;
            if (isSupportedAttachmentType(obj)) {
                serializer.writeObject(strA0Z, obj, attachment.request);
            }
        }
    }

    public static void serializeParameters(Bundle bundle, Serializer serializer, GraphRequest graphRequest) throws Throwable {
        Iterator<String> it = bundle.keySet().iterator();
        while (it.hasNext()) {
            String strA0Z = AnonymousClass000.A0Z(it);
            Object obj = bundle.get(strA0Z);
            if (isSupportedParameterType(obj)) {
                serializer.writeObject(strA0Z, obj, graphRequest);
            }
        }
    }

    private void serializeToBatch(JSONArray jSONArray, Map<String, Attachment> map) throws JSONException, IOException {
        JSONObject jSONObjectA05 = AnonymousClass001.A05();
        String str = this.batchEntryName;
        if (str != null) {
            jSONObjectA05.put("name", str);
            jSONObjectA05.put(BATCH_ENTRY_OMIT_RESPONSE_ON_SUCCESS_PARAM, this.batchEntryOmitResultOnSuccess);
        }
        String str2 = this.batchEntryDependsOn;
        if (str2 != null) {
            jSONObjectA05.put(BATCH_ENTRY_DEPENDS_ON_PARAM, str2);
        }
        String urlForBatchedRequest = getUrlForBatchedRequest();
        jSONObjectA05.put(BATCH_RELATIVE_URL_PARAM, urlForBatchedRequest);
        jSONObjectA05.put("method", this.httpMethod);
        AccessToken accessToken = this.accessToken;
        if (accessToken != null) {
            Logger.registerAccessToken(accessToken.token);
        }
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        Iterator<String> it = this.parameters.keySet().iterator();
        while (it.hasNext()) {
            Object obj = this.parameters.get(AnonymousClass000.A0Z(it));
            if (isSupportedAttachmentType(obj)) {
                Locale locale = Locale.ROOT;
                Object[] objArrA1Z = AnonymousClass000.A1Z();
                objArrA1Z[0] = ATTACHMENT_FILENAME_PREFIX;
                AnonymousClass000.A1G(objArrA1Z, map.size(), 1);
                String str3 = String.format(locale, "%s%d", objArrA1Z);
                arrayListA0j.add(str3);
                map.put(str3, new Attachment(this, obj));
            }
        }
        if (!arrayListA0j.isEmpty()) {
            jSONObjectA05.put(ATTACHED_FILES_PARAM, TextUtils.join(",", arrayListA0j));
        }
        JSONObject jSONObject = this.graphObject;
        if (jSONObject != null) {
            final ArrayList arrayListA0j2 = AnonymousClass000.A0j();
            processGraphObject(jSONObject, urlForBatchedRequest, new KeyValueSerializer() { // from class: com.facebook.GraphRequest.6
                @Override // com.facebook.GraphRequest.KeyValueSerializer
                public void writeString(String str4, String str5) throws IOException {
                    ArrayList arrayList = arrayListA0j2;
                    Locale locale2 = Locale.US;
                    Object[] objArrA1Z2 = AnonymousClass000.A1Z();
                    objArrA1Z2[0] = str4;
                    objArrA1Z2[1] = URLEncoder.encode(str5, "UTF-8");
                    arrayList.add(String.format(locale2, "%s=%s", objArrA1Z2));
                }
            });
            jSONObjectA05.put("body", TextUtils.join("&", arrayListA0j2));
        }
        jSONArray.put(jSONObjectA05);
    }

    public static HttpURLConnection toHttpConnection(GraphRequestBatch graphRequestBatch) {
        validateFieldsParamForGetRequests(graphRequestBatch);
        try {
            HttpURLConnection httpURLConnectionCreateConnection = null;
            try {
                httpURLConnectionCreateConnection = createConnection(graphRequestBatch.size() == 1 ? new URL(graphRequestBatch.get(0).getUrlForSingleRequest()) : new URL(ServerProtocol.getGraphUrlBase()));
                serializeToUrlConnection(graphRequestBatch, httpURLConnectionCreateConnection);
                return httpURLConnectionCreateConnection;
            } catch (IOException | JSONException e) {
                Utility.disconnectQuietly(httpURLConnectionCreateConnection);
                throw new FacebookException("could not construct request body", e);
            }
        } catch (MalformedURLException e2) {
            throw new FacebookException("could not construct URL for request", e2);
        }
    }

    public static final void validateFieldsParamForGetRequests(GraphRequestBatch graphRequestBatch) {
        Iterator<GraphRequest> it = graphRequestBatch.iterator();
        while (it.hasNext()) {
            GraphRequest next = it.next();
            if (HttpMethod.GET.equals(next.httpMethod) && shouldWarnOnMissingFieldsParam(next)) {
                Bundle bundle = next.parameters;
                if (!bundle.containsKey("fields") || Utility.isNullOrEmpty(bundle.getString("fields"))) {
                    LoggingBehavior loggingBehavior = LoggingBehavior.DEVELOPER_ERRORS;
                    Object[] objArrA08 = AnonymousClass001.A08();
                    objArrA08[0] = next.graphPath;
                    Logger.log(loggingBehavior, 5, "Request", "starting with Graph API v2.4, GET requests for /%s should contain an explicit \"fields\" parameter.", objArrA08);
                }
            }
        }
    }

    public final AccessToken getAccessToken() {
        return this.accessToken;
    }

    public final String getBatchEntryDependsOn() {
        return this.batchEntryDependsOn;
    }

    public final String getBatchEntryName() {
        return this.batchEntryName;
    }

    public final boolean getBatchEntryOmitResultOnSuccess() {
        return this.batchEntryOmitResultOnSuccess;
    }

    public final Callback getCallback() {
        return this.callback;
    }

    public final JSONObject getGraphObject() {
        return this.graphObject;
    }

    public final String getGraphPath() {
        return this.graphPath;
    }

    public final HttpMethod getHttpMethod() {
        return this.httpMethod;
    }

    public final Bundle getParameters() {
        return this.parameters;
    }

    public final Object getTag() {
        return this.tag;
    }

    public final String getVersion() {
        return this.version;
    }

    public static final void setDefaultBatchApplicationId(String str) {
        defaultBatchApplicationId = str;
    }

    public final void setAccessToken(AccessToken accessToken) {
        this.accessToken = accessToken;
    }

    public final void setBatchEntryDependsOn(String str) {
        this.batchEntryDependsOn = str;
    }

    public final void setBatchEntryName(String str) {
        this.batchEntryName = str;
    }

    public final void setBatchEntryOmitResultOnSuccess(boolean z) {
        this.batchEntryOmitResultOnSuccess = z;
    }

    public final void setGraphObject(JSONObject jSONObject) {
        this.graphObject = jSONObject;
    }

    public final void setGraphPath(String str) {
        this.graphPath = str;
    }

    public final void setParameters(Bundle bundle) {
        this.parameters = bundle;
    }

    public final void setSkipClientToken(boolean z) {
        this.skipClientToken = z;
    }

    public final void setTag(Object obj) {
        this.tag = obj;
    }

    public final void setVersion(String str) {
        this.version = str;
    }

    public GraphRequest(AccessToken accessToken, String str, Bundle bundle, HttpMethod httpMethod, Callback callback, String str2) {
        Bundle bundleA06;
        this.batchEntryOmitResultOnSuccess = true;
        this.skipClientToken = false;
        this.accessToken = accessToken;
        this.graphPath = str;
        this.version = str2;
        setCallback(callback);
        setHttpMethod(httpMethod);
        if (bundle != null) {
            bundleA06 = new Bundle(bundle);
        } else {
            bundleA06 = AnonymousClass000.A06();
        }
        this.parameters = bundleA06;
        if (this.version == null) {
            this.version = ServerProtocol.GRAPH_API_VERSION;
        }
    }

    public static List<GraphResponse> executeBatchAndWait(GraphRequest... graphRequestArr) {
        Validate.notNull(graphRequestArr, "requests");
        return executeBatchAndWait(Arrays.asList(graphRequestArr));
    }

    public static GraphRequestAsyncTask executeBatchAsync(GraphRequest... graphRequestArr) {
        Validate.notNull(graphRequestArr, "requests");
        return executeBatchAsync(Arrays.asList(graphRequestArr));
    }

    public static List<GraphResponse> executeConnectionAndWait(HttpURLConnection httpURLConnection, Collection<GraphRequest> collection) {
        return executeConnectionAndWait(httpURLConnection, new GraphRequestBatch(collection));
    }

    public static GraphRequestAsyncTask executeConnectionAsync(Handler handler, HttpURLConnection httpURLConnection, GraphRequestBatch graphRequestBatch) {
        Validate.notNull(httpURLConnection, C1Zy.HEADER_CONNECTION);
        GraphRequestAsyncTask graphRequestAsyncTask = new GraphRequestAsyncTask(httpURLConnection, graphRequestBatch);
        graphRequestBatch.callbackHandler = handler;
        graphRequestAsyncTask.executeOnExecutor(FacebookSdk.getExecutor(), null);
        return graphRequestAsyncTask;
    }

    public static GraphRequest newCustomAudienceThirdPartyIdRequest(AccessToken accessToken, Context context, String str, Callback callback) {
        String str2;
        if (str == null && ((accessToken == null || (str = accessToken.applicationId) == null) && (str = Utility.getMetadataApplicationId(context)) == null)) {
            str2 = "Facebook App ID cannot be determined";
        } else {
            String strA02 = C003303x.A02(str, "/custom_audience_third_party_id");
            AttributionIdentifiers attributionIdentifiers = AttributionIdentifiers.getAttributionIdentifiers(context);
            Bundle bundleA06 = AnonymousClass000.A06();
            if (accessToken == null) {
                if (attributionIdentifiers != null) {
                    String str3 = attributionIdentifiers.attributionId;
                    if (str3 == null) {
                        str3 = attributionIdentifiers.androidAdvertiserId;
                    }
                    if (str3 != null) {
                        bundleA06.putString("udid", str3);
                    }
                } else {
                    str2 = "There is no access token and attribution identifiers could not be retrieved";
                }
            }
            if (FacebookSdk.getLimitEventAndDataUsage(context) || (attributionIdentifiers != null && attributionIdentifiers.limitTracking)) {
                bundleA06.putString("limit_event_usage", DiskLruCache.VERSION_1);
            }
            return new GraphRequest(accessToken, strA02, bundleA06, HttpMethod.GET, callback);
        }
        throw C08540qd.A0K(str2);
    }

    public static GraphRequest newUploadPhotoRequest(AccessToken accessToken, String str, File file, String str2, Bundle bundle, Callback callback) throws FileNotFoundException {
        String str3 = str;
        if (str == null) {
            str3 = MY_PHOTOS;
        }
        ParcelFileDescriptor parcelFileDescriptorOpen = ParcelFileDescriptor.open(file, 268435456);
        Bundle bundleA06 = AnonymousClass000.A06();
        if (bundle != null) {
            bundleA06.putAll(bundle);
        }
        bundleA06.putParcelable(PICTURE_PARAM, parcelFileDescriptorOpen);
        if (str2 != null && !str2.isEmpty()) {
            bundleA06.putString(CAPTION_PARAM, str2);
        }
        return new GraphRequest(accessToken, str3, bundleA06, HttpMethod.POST, callback);
    }

    public static HttpURLConnection toHttpConnection(Collection<GraphRequest> collection) {
        Validate.notEmptyAndContainsNoNulls(collection, "requests");
        return toHttpConnection(new GraphRequestBatch(collection));
    }

    public final GraphResponse executeAndWait() {
        return executeAndWait(this);
    }

    public GraphRequest(AccessToken accessToken, String str, Bundle bundle, HttpMethod httpMethod, Callback callback) {
        this(accessToken, str, bundle, httpMethod, callback, null);
    }

    public static List<GraphResponse> executeBatchAndWait(Collection<GraphRequest> collection) {
        return executeBatchAndWait(new GraphRequestBatch(collection));
    }

    public static GraphRequestAsyncTask executeBatchAsync(Collection<GraphRequest> collection) {
        return executeBatchAsync(new GraphRequestBatch(collection));
    }

    public static GraphRequest newUploadPhotoRequest(AccessToken accessToken, String str, Bitmap bitmap, String str2, Bundle bundle, Callback callback) {
        String str3 = str;
        if (str == null) {
            str3 = MY_PHOTOS;
        }
        Bundle bundleA06 = AnonymousClass000.A06();
        if (bundle != null) {
            bundleA06.putAll(bundle);
        }
        bundleA06.putParcelable(PICTURE_PARAM, bitmap);
        if (str2 != null && !str2.isEmpty()) {
            bundleA06.putString(CAPTION_PARAM, str2);
        }
        return new GraphRequest(accessToken, str3, bundleA06, HttpMethod.POST, callback);
    }

    public static HttpURLConnection toHttpConnection(GraphRequest... graphRequestArr) {
        return toHttpConnection(Arrays.asList(graphRequestArr));
    }

    public GraphRequest(AccessToken accessToken, String str) {
        this(accessToken, str, null, null, null);
    }

    public GraphRequest(AccessToken accessToken, String str, Bundle bundle, HttpMethod httpMethod) {
        this(accessToken, str, bundle, httpMethod, null);
    }

    public GraphRequest() {
        this(null, null, null, null, null);
    }
}
