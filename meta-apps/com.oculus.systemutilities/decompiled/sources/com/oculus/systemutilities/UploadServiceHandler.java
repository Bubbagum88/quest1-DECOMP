package com.oculus.systemutilities;

import android.accounts.Account;
import android.accounts.AccountManager;
import android.accounts.AccountsException;
import android.accounts.AuthenticatorException;
import android.accounts.OperationCanceledException;
import android.content.Context;
import android.net.Uri;
import android.util.Log;
import com.facebook.common.identifiers.SafeUUIDGenerator;
import com.facebook.fbuploader.Config;
import com.facebook.fbuploader.DedupEvaluator;
import com.facebook.fbuploader.HttpRequestExecutor;
import com.facebook.fbuploader.RetryEvaluator;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.videolite.base.Token;
import com.facebook.videolite.photoshub.PhotoshubMediaUploadServerRequestDataProvider;
import com.facebook.videolite.uploader.AndroidLogcatEventLogger;
import com.facebook.videolite.uploader.AssetType;
import com.facebook.videolite.uploader.DefaultAccessTokenProvider;
import com.facebook.videolite.uploader.MediaUploadParams;
import com.facebook.videolite.uploader.UploadServiceRequestDispatcherFactory;
import com.facebook.videolite.uploader.VideoUploadListener;
import com.google.common.hash.HashCode;
import com.oculus.library.model.App;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.os.VrAccountManager;
import com.oculus.systemutilities.VideoContainer;
import java.io.File;
import java.io.IOException;
import java.net.URI;
import java.util.HashMap;
import java.util.Map;
import java.util.concurrent.ExecutionException;
import javax.annotation.Nullable;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class UploadServiceHandler {
    private static final String CREATE_VIDEO_ASSET_FRL_QUERY_ID = "5219384984803826";
    private static final String CREATE_VIDEO_ASSET_QUERY_ID = "4131368760272126";
    private static final String FACEBOOK_GRAPHAPI_ENDPOINT = "graph.facebook.com";
    private static final String FACEBOOK_GRAPHAPI_GRAPHQL_PATH = "graphql";
    private static final String FACEBOOK_GRAPHAPI_SCHEME = "https";
    private static final String FRL_GRAPHAPI_ENDPOINT = "meta.graph.meta.com";
    private static final String GRAPHAPI_ACCESS_TOKEN_QUERY_PARAM = "access_token";
    private static final String GRAPHAPI_DOC_ID_QUERY_PARAM = "doc_id";
    private static final String GRAPHAPI_METHOD_PARAM = "method";
    private static final String GRAPHAPI_METHOD_POST = "post";
    private static final String GRAPHAPI_VARIABLES_QUERY_PARAM = "variables";
    private static final String PHOTOS_HUB_CREATE_VIDEO_ASSET_ENTS_KEY = "photos_hub_create_video_asset_ents";
    private static final String PHOTOS_HUB_VIDEO_DATA_KEY = "data";
    private static final String PHOTOS_HUB_VIDEO_ERROR_KEY = "error";
    private static final String PHOTOS_HUB_VIDEO_OCULUS = "OCULUS";
    private static final String PHOTOS_HUB_VIDEO_SOURCE_APP_ID = "source_app_id";
    private static final String PHOTOS_HUB_VIDEO_SOURCE_ITEM_KEY = "source_item_key";
    private static final String PHOTOS_HUB_VIDEO_SOURCE_PACKAGE_NAME = "source_package_name";
    private static final String PHOTOS_HUB_VIDEO_USECASE_KEY = "usecase";
    private static final String TAG = "UploadServiceHandler";
    private static final String UPLOADED_KEY = "uploaded";
    private static final String VIDEO_ASSET_ID_KEY = "video_asset_id";
    private static final String XPV_ASSET_ID_KEY = "xpv_asset_id";
    private static final Config.RetryPolicy noRetryPolicy = new Config.RetryPolicy(0, 0, 0);

    /* renamed from: com.oculus.systemutilities.UploadServiceHandler$2, reason: invalid class name */
    static /* synthetic */ class AnonymousClass2 {
        static final /* synthetic */ int[] $SwitchMap$com$facebook$videolite$uploader$AssetType = new int[AssetType.values().length];

        static {
            try {
                $SwitchMap$com$facebook$videolite$uploader$AssetType[AssetType.OCULUS_IMAGE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$facebook$videolite$uploader$AssetType[AssetType.OCULUS_VIDEO.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    public Token uploadMedia(Context context, DeviceConfigClientHelper deviceConfigClientHelper, HashCode hashCode, HttpRequestExecutor httpRequestExecutor, File file, AssetType assetType, boolean z, VideoUploadListener videoUploadListener, MediaSyncLogger mediaSyncLogger) throws AccountsException, AuthenticatorException, ExecutionException, InterruptedException, IOException, JSONException, OperationCanceledException, UnsupportedUploadTypeException, VideoContainer.InvalidContainerException, VideoContainer.IsAlreadyUploadedException {
        AccessToken fetchAccessToken = fetchAccessToken(context);
        int i = AnonymousClass2.$SwitchMap$com$facebook$videolite$uploader$AssetType[assetType.ordinal()];
        if (i == 1) {
            return uploadImage(context, hashCode, httpRequestExecutor, file, AssetType.OCULUS_IMAGE, fetchAccessToken, videoUploadListener, mediaSyncLogger, deviceConfigClientHelper.getEnableResumableUpload());
        }
        if (i == 2) {
            return uploadVideo(context, hashCode, httpRequestExecutor, file, AssetType.OCULUS_VIDEO, Boolean.valueOf(z), fetchAccessToken, videoUploadListener, mediaSyncLogger, Boolean.valueOf(deviceConfigClientHelper.getEnableResumableUpload()));
        }
        throw new UnsupportedUploadTypeException(assetType.name() + " is unsupported");
    }

    public static boolean canFetchValidAccessToken(Context context) {
        try {
            fetchAccessToken(context);
            return true;
        } catch (AccountsException | IOException unused) {
            return false;
        }
    }

    public static class AccessToken {
        String mAccountType;
        String mToken;

        public AccessToken(String str, String str2) {
            this.mToken = str;
            this.mAccountType = str2;
        }
    }

    private static AccessToken fetchAccessToken(Context context) throws AccountsException, AuthenticatorException, IOException, OperationCanceledException {
        VrAccountManager vrAccountManager = new VrAccountManager(context);
        String str = "com.meta";
        Account defaultAccount = vrAccountManager.getDefaultAccount("com.meta");
        if (defaultAccount == null) {
            defaultAccount = vrAccountManager.getDefaultAccount("com.facebook");
            str = "com.facebook";
        }
        String blockingGetAuthToken = AccountManager.get(context).blockingGetAuthToken(defaultAccount, "", false);
        if (blockingGetAuthToken == null) {
            throw new AccountsException("Account did not have an associated authentication token.");
        }
        return new AccessToken(blockingGetAuthToken, str);
    }

    private static Token uploadVideo(Context context, HashCode hashCode, HttpRequestExecutor httpRequestExecutor, File file, AssetType assetType, Boolean bool, AccessToken accessToken, VideoUploadListener videoUploadListener, MediaSyncLogger mediaSyncLogger, Boolean bool2) throws JSONException, ExecutionException, InterruptedException, VideoContainer.InvalidContainerException, VideoContainer.IsAlreadyUploadedException {
        MediaUploadParams mediaUploadParams;
        App app = getApp(context, file);
        String uuid = SafeUUIDGenerator.randomUUID().toString();
        Config buildUploaderConfig = buildUploaderConfig(assetType, accessToken, bool);
        MediaUploadParams buildMediaUploadParams = buildMediaUploadParams(hashCode, httpRequestExecutor, file, assetType, buildUploaderConfig, accessToken.mToken, uuid, null, null, app != null ? app.id : null, app != null ? app.packageName : null, bool2.booleanValue());
        if (bool.booleanValue()) {
            URI createVideoContainerUri = getCreateVideoContainerUri(app, hashCode, accessToken);
            mediaSyncLogger.LogSyncStep(assetType, null, hashCode, null, file.length(), true, "CREATE_CONTAINER", null, null, app != null ? app.id : null, app != null ? app.packageName : null, createVideoContainerUri, null);
            VideoContainer createVideoContainer = createVideoContainer(createVideoContainerUri, httpRequestExecutor, mediaSyncLogger, file, assetType, hashCode, app);
            createVideoContainer.waitUntilResult();
            VideoContainer.Asset asset = createVideoContainer.getAsset();
            if (asset == null) {
                throw new VideoContainer.InvalidContainerException("video container asset is null");
            }
            mediaSyncLogger.LogSyncStep(assetType, null, hashCode, null, file.length(), true, "VIDEO_UPLOAD", asset.getVideoAssetId(), asset.getXPVAssetId(), app != null ? app.id : null, app != null ? app.packageName : null, createVideoContainerUri, null);
            mediaUploadParams = buildMediaUploadParams(hashCode, httpRequestExecutor, file, assetType, buildUploaderConfig, accessToken.mToken, uuid, asset.getVideoAssetId(), asset.getXPVAssetId(), app != null ? app.id : null, app != null ? app.packageName : null, bool2.booleanValue());
        } else {
            mediaUploadParams = buildMediaUploadParams;
        }
        return new com.facebook.videolite.uploader.MediaUploader(uuid, context, videoUploadListener, new AndroidLogcatEventLogger(), mediaUploadParams).upload();
    }

    private static URI getCreateVideoContainerUri(@Nullable App app, HashCode hashCode, AccessToken accessToken) throws JSONException {
        JSONObject jSONObject = new JSONObject();
        JSONObject jSONObject2 = new JSONObject();
        jSONObject2.put(PHOTOS_HUB_VIDEO_USECASE_KEY, PHOTOS_HUB_VIDEO_OCULUS);
        jSONObject2.put(PHOTOS_HUB_VIDEO_SOURCE_ITEM_KEY, hashCode.toString());
        if (app != null) {
            jSONObject2.put(PHOTOS_HUB_VIDEO_SOURCE_APP_ID, app.id);
            jSONObject2.put(PHOTOS_HUB_VIDEO_SOURCE_PACKAGE_NAME, app.packageName);
        }
        jSONObject.put(PHOTOS_HUB_VIDEO_DATA_KEY, jSONObject2);
        boolean equals = accessToken.mAccountType.equals("com.meta");
        return URI.create(new Uri.Builder().scheme("https").authority(equals ? FRL_GRAPHAPI_ENDPOINT : FACEBOOK_GRAPHAPI_ENDPOINT).appendPath(FACEBOOK_GRAPHAPI_GRAPHQL_PATH).appendQueryParameter("access_token", accessToken.mToken).appendQueryParameter(GRAPHAPI_DOC_ID_QUERY_PARAM, equals ? CREATE_VIDEO_ASSET_FRL_QUERY_ID : CREATE_VIDEO_ASSET_QUERY_ID).appendQueryParameter(GRAPHAPI_VARIABLES_QUERY_PARAM, jSONObject.toString()).appendQueryParameter(GRAPHAPI_METHOD_PARAM, GRAPHAPI_METHOD_POST).build().toString());
    }

    static VideoContainer createVideoContainer(final URI uri, HttpRequestExecutor httpRequestExecutor, final MediaSyncLogger mediaSyncLogger, final File file, final AssetType assetType, final HashCode hashCode, @Nullable final App app) {
        final VideoContainer videoContainer = new VideoContainer();
        httpRequestExecutor.sendRequest(HttpRequestExecutor.Method.GET, new HashMap(), uri, null, new HttpRequestExecutor.HttpRequestResponseHandler() { // from class: com.oculus.systemutilities.UploadServiceHandler.1
            @Override // com.facebook.fbuploader.HttpRequestExecutor.HttpRequestResponseHandler
            public void onCompletion(String str, int i, Map<String, String> map) {
                try {
                    JSONObject jSONObject = new JSONObject(str);
                    JSONObject jSONObject2 = jSONObject.getJSONObject(UploadServiceHandler.PHOTOS_HUB_VIDEO_DATA_KEY);
                    JSONArray optJSONArray = jSONObject.optJSONArray(UploadServiceHandler.PHOTOS_HUB_VIDEO_ERROR_KEY);
                    if (optJSONArray != null) {
                        Log.e(UploadServiceHandler.TAG, "Failed to create video container: " + optJSONArray);
                        MediaSyncLogger.this.LogSyncStep(assetType, null, hashCode, null, file.length(), true, "CREATE_CONTAINER_COMPLETE_ERROR", null, null, app != null ? app.id : null, app != null ? app.packageName : null, uri, optJSONArray.toString());
                        videoContainer.notifyError();
                        return;
                    }
                    JSONObject jSONObject3 = jSONObject2.getJSONObject(UploadServiceHandler.PHOTOS_HUB_CREATE_VIDEO_ASSET_ENTS_KEY);
                    videoContainer.notifyResult(jSONObject3.getString(UploadServiceHandler.VIDEO_ASSET_ID_KEY), jSONObject3.getString(UploadServiceHandler.XPV_ASSET_ID_KEY), jSONObject3.getBoolean(UploadServiceHandler.UPLOADED_KEY));
                } catch (JSONException e) {
                    Log.e(UploadServiceHandler.TAG, "Failed to parse mutation response", e);
                    MediaSyncLogger mediaSyncLogger2 = MediaSyncLogger.this;
                    AssetType assetType2 = assetType;
                    HashCode hashCode2 = hashCode;
                    long length = file.length();
                    App app2 = app;
                    String str2 = app2 != null ? app2.id : null;
                    App app3 = app;
                    mediaSyncLogger2.LogSyncStep(assetType2, null, hashCode2, null, length, true, "CREATE_CONTAINER_COMPLETE_EXCEPTION", null, null, str2, app3 != null ? app3.packageName : null, uri, e.getMessage());
                    videoContainer.notifyError();
                }
            }

            @Override // com.facebook.fbuploader.HttpRequestExecutor.HttpRequestResponseHandler
            public void onFailure(Exception exc, boolean z, int i, Map<String, String> map) {
                Log.e(UploadServiceHandler.TAG, "Failed to create video container", exc);
                MediaSyncLogger mediaSyncLogger2 = MediaSyncLogger.this;
                AssetType assetType2 = assetType;
                HashCode hashCode2 = hashCode;
                long length = file.length();
                App app2 = app;
                String str = app2 != null ? app2.id : null;
                App app3 = app;
                mediaSyncLogger2.LogSyncStep(assetType2, null, hashCode2, null, length, true, "CREATE_CONTAINER_FAILURE", null, null, str, app3 != null ? app3.packageName : null, uri, exc.getMessage());
                videoContainer.notifyError();
            }

            @Override // com.facebook.fbuploader.HttpRequestExecutor.HttpRequestResponseHandler
            public void onCancellation() {
                Log.e(UploadServiceHandler.TAG, "Cancelled create video container");
                MediaSyncLogger mediaSyncLogger2 = MediaSyncLogger.this;
                AssetType assetType2 = assetType;
                HashCode hashCode2 = hashCode;
                App app2 = app;
                String str = app2 != null ? app2.id : null;
                App app3 = app;
                mediaSyncLogger2.LogSyncStep(assetType2, null, hashCode2, null, 0L, true, "CREATE_CONTAINER_CANCELLATION", null, null, str, app3 != null ? app3.packageName : null, uri, null);
                videoContainer.notifyError();
            }
        });
        return videoContainer;
    }

    private static Token uploadImage(Context context, HashCode hashCode, HttpRequestExecutor httpRequestExecutor, File file, AssetType assetType, AccessToken accessToken, VideoUploadListener videoUploadListener, MediaSyncLogger mediaSyncLogger, boolean z) {
        String uuid = SafeUUIDGenerator.randomUUID().toString();
        Config buildUploaderConfig = buildUploaderConfig(assetType, accessToken, Boolean.FALSE);
        App app = getApp(context, file);
        MediaUploadParams buildMediaUploadParams = buildMediaUploadParams(hashCode, httpRequestExecutor, file, assetType, buildUploaderConfig, accessToken.mToken, uuid, null, null, app != null ? app.id : null, app != null ? app.packageName : null, z);
        mediaSyncLogger.LogSyncStep(assetType, null, hashCode, null, file.length(), false, "IMAGE_UPLOAD", null, null, app != null ? app.id : null, app != null ? app.packageName : null, null, null);
        Log.d(TAG, String.valueOf(buildMediaUploadParams));
        return new com.facebook.videolite.uploader.MediaUploader(uuid, context, videoUploadListener, new AndroidLogcatEventLogger(), buildMediaUploadParams).upload();
    }

    public static Config.Namespace getUploaderConfigNamespace(AssetType assetType, AccessToken accessToken, Boolean bool) {
        boolean equals = accessToken.mAccountType.equals("com.meta");
        if (assetType == AssetType.OCULUS_VIDEO) {
            if (equals) {
                Log.i(TAG, bool.booleanValue() ? "Uploading to FRL video endpoint." : "Uploading to FRL media endpoint.");
                return bool.booleanValue() ? Config.Namespace.FRL_PHOTOSHUB_VIDEO : Config.Namespace.FRL_PHOTOSHUB_MEDIA;
            }
            Log.i(TAG, bool.booleanValue() ? "Uploading to Oculus video endpoint." : "Uploading to Oculus media endpoint.");
            return bool.booleanValue() ? Config.Namespace.OCULUS_PHOTOSHUB_VIDEO : Config.Namespace.OCULUS_PHOTOSHUB_MEDIA;
        }
        if (equals) {
            Log.i(TAG, "Uploading to FRL media endpoint.");
            return Config.Namespace.FRL_PHOTOSHUB_MEDIA;
        }
        Log.i(TAG, "Uploading to Oculus media endpoint.");
        return Config.Namespace.OCULUS_PHOTOSHUB_MEDIA;
    }

    private static Config buildUploaderConfig(AssetType assetType, AccessToken accessToken, Boolean bool) {
        Config.Builder builder = new Config.Builder(getUploaderConfigNamespace(assetType, accessToken, bool));
        builder.mRetryPolicy = noRetryPolicy;
        builder.mRetryEvaluator = new RetryEvaluator(builder.mRetryPolicy);
        builder.mDedupPolicy = Config.DedupPolicy.createDisabledPolicy();
        builder.mDedupEvaluator = new DedupEvaluator(builder.mDedupPolicy);
        return builder.build();
    }

    private static MediaUploadParams buildMediaUploadParams(HashCode hashCode, HttpRequestExecutor httpRequestExecutor, File file, AssetType assetType, Config config, String str, String str2, @Nullable String str3, @Nullable String str4, @Nullable String str5, @Nullable String str6, boolean z) {
        DefaultAccessTokenProvider defaultAccessTokenProvider = new DefaultAccessTokenProvider(str);
        MediaUploadParams.Builder builder = new MediaUploadParams.Builder(file.getPath());
        builder.mForceOriginalFileUpload = true;
        builder.mFbUploaderConfig = config;
        builder.mHttpRequestExecutor = httpRequestExecutor;
        builder.mAccessTokenProvider = defaultAccessTokenProvider;
        builder.mAssetType = assetType;
        builder.mServerRequestDispatcherFactory = new UploadServiceRequestDispatcherFactory(new PhotoshubMediaUploadServerRequestDataProvider(config.mNamespace, assetType, null, null, null, null, null, hashCode.toString(), str3, str4, str5, str6), config, httpRequestExecutor, defaultAccessTokenProvider, str2);
        if (z) {
            builder.mAttachWaterfallIdDuringTransfer = false;
        } else {
            builder.mAttachWaterfallIdDuringTransfer = true;
        }
        return new MediaUploadParams(builder, (byte) 0);
    }

    @Nullable
    private static App getApp(Context context, File file) {
        return new OVRLibrary(context).getApp(file.getName().split("-")[0]);
    }

    static class UnsupportedUploadTypeException extends Exception {
        public UnsupportedUploadTypeException(String str) {
            super(str);
        }
    }
}
