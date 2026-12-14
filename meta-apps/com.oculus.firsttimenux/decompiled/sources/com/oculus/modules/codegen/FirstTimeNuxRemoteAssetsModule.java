package com.oculus.modules.codegen;

import android.util.Pair;
import com.oculus.modules.QuickExperimentsModuleImpl;
import com.oculus.ocms.library.provider.contract.OCMSLibraryContract;
import com.oculus.panellib.modules.RCTBaseJavaModule;
import java.util.ArrayList;
import java.util.List;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public abstract class FirstTimeNuxRemoteAssetsModule extends RCTBaseJavaModule {
    protected static final String MODULE_NAME = "FirstTimeNuxRemoteAssetsModule";

    protected abstract void cleanUpDownloadsFromConfigImpl(String str, boolean z, Resolver<Void> resolver);

    protected abstract void generateVideoThumbnailImpl(String str, ThumbnailOptions thumbnailOptions, Resolver<ThumbnailInfo> resolver);

    protected abstract void getDownloadInfoFromConfigImpl(String str, Resolver<List<RemoteAssetDownloadInfo>> resolver);

    protected final String marshallJSConstants() {
        return null;
    }

    public void shutdownModule() {
    }

    protected abstract void startBackgroundDownloadFromConfigImpl(String str, Resolver<Void> resolver);

    protected final String getModuleName() {
        return MODULE_NAME;
    }

    protected static final List<Pair<String, String>> describe() {
        ArrayList arrayList = new ArrayList();
        arrayList.add(new Pair("cleanUpDownloadsFromConfig", "+sbii"));
        arrayList.add(new Pair("generateVideoThumbnail", "+sjii"));
        arrayList.add(new Pair("getDownloadInfoFromConfig", "+sii"));
        arrayList.add(new Pair("startBackgroundDownloadFromConfig", "+sii"));
        return arrayList;
    }

    protected final void cleanUpDownloadsFromConfig(String str, boolean z, int i, int i2) {
        cleanUpDownloadsFromConfigImpl(str, z, ResolverFactory.createVoidResolver(this, i, i2));
    }

    protected final void generateVideoThumbnail(String str, JSONObject jSONObject, int i, int i2) {
        generateVideoThumbnailImpl(str, ThumbnailOptions.makeFromJSONObject(jSONObject), ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void getDownloadInfoFromConfig(String str, int i, int i2) {
        getDownloadInfoFromConfigImpl(str, ResolverFactory.createParcelListResolver(this, i, i2));
    }

    protected final void startBackgroundDownloadFromConfig(String str, int i, int i2) {
        startBackgroundDownloadFromConfigImpl(str, ResolverFactory.createVoidResolver(this, i, i2));
    }

    public static class ThumbnailOptions extends NativeModuleParcel {
        public double height;
        public double timeUs;
        public double width;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("height", this.height);
                jSONObject.put("timeUs", this.timeUs);
                jSONObject.put("width", this.width);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.height = jSONObject.optDouble("height", 0.0d);
            this.timeUs = jSONObject.optDouble("timeUs", 0.0d);
            this.width = jSONObject.optDouble("width", 0.0d);
        }

        public static final ThumbnailOptions makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            ThumbnailOptions thumbnailOptions = new ThumbnailOptions();
            thumbnailOptions.setFromJSONObject(jSONObject);
            return thumbnailOptions;
        }
    }

    public static class ThumbnailInfo extends NativeModuleParcel {
        public String uri;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("uri", this.uri);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.uri = jSONObject.optString("uri");
        }

        public static final ThumbnailInfo makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            ThumbnailInfo thumbnailInfo = new ThumbnailInfo();
            thumbnailInfo.setFromJSONObject(jSONObject);
            return thumbnailInfo;
        }
    }

    public static class RemoteAssetDownloadInfo extends NativeModuleParcel {
        public String filename;
        public double id;
        public String status;
        public String uri;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put(OCMSLibraryContract.ASSETS_PATH_BY_FILENAME, this.filename);
                jSONObject.put("id", this.id);
                jSONObject.put(QuickExperimentsModuleImpl.CONFIG_STATUS, this.status);
                jSONObject.put("uri", this.uri);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.filename = jSONObject.optString(OCMSLibraryContract.ASSETS_PATH_BY_FILENAME);
            this.id = jSONObject.optDouble("id", 0.0d);
            this.status = jSONObject.optString(QuickExperimentsModuleImpl.CONFIG_STATUS);
            this.uri = jSONObject.optString("uri");
        }

        public static final RemoteAssetDownloadInfo makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            RemoteAssetDownloadInfo remoteAssetDownloadInfo = new RemoteAssetDownloadInfo();
            remoteAssetDownloadInfo.setFromJSONObject(jSONObject);
            return remoteAssetDownloadInfo;
        }
    }
}
