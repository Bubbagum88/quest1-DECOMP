package com.oculus.modules.codegen;

import android.util.Pair;
import com.oculus.common.build.BuildConfig;
import com.oculus.modules.QuickExperimentsModuleImpl;
import com.oculus.panellib.modules.RCTBaseJavaModule;
import java.util.ArrayList;
import java.util.List;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public abstract class ShareToFacebookModule extends RCTBaseJavaModule {
    public static final String MODULE_NAME = "ShareToFacebookModule";

    protected abstract void getMediaMetadataImpl(String str, Resolver<MediaMetadata> resolver);

    protected final String marshallJSConstants() {
        return null;
    }

    protected abstract void postPhotoToFacebookGroupImpl(String str, String str2, String str3, String str4, String str5, Resolver<MediaUploadResponse> resolver);

    protected abstract void postPhotoToFacebookStoriesImpl(String str, String str2, String str3, String str4, Resolver<MediaUploadResponse> resolver);

    protected abstract void postPhotoToFacebookTimelineImpl(String str, String str2, String str3, String str4, String str5, Resolver<MediaUploadResponse> resolver);

    protected abstract void postPhotoToMessengerThreadImpl(String str, String str2, String str3, String str4, boolean z, String str5, Resolver<MediaUploadResponse> resolver);

    protected abstract void postVideoToFacebookGroupImpl(String str, String str2, String str3, String str4, String str5, Resolver<MediaUploadResponse> resolver);

    protected abstract void postVideoToFacebookStoriesImpl(String str, String str2, String str3, String str4, Resolver<MediaUploadResponse> resolver);

    protected abstract void postVideoToFacebookTimelineImpl(String str, String str2, String str3, String str4, String str5, Resolver<MediaUploadResponse> resolver);

    protected abstract void postVideoToMessengerThreadImpl(String str, String str2, String str3, String str4, boolean z, String str5, Resolver<MediaUploadResponse> resolver);

    protected abstract void returnShareResultImpl(boolean z, String str, String str2, String str3);

    public void shutdownModule() {
    }

    protected abstract void startSyncImpl();

    protected abstract void uploadToOculusImpl(boolean z, String str, Resolver<MediaUploadResponse> resolver);

    protected final String getModuleName() {
        return MODULE_NAME;
    }

    protected static final List<Pair<String, String>> describe() {
        ArrayList arrayList = new ArrayList();
        arrayList.add(new Pair("getMediaMetadata", "+sii"));
        arrayList.add(new Pair("postPhotoToFacebookGroup", "+sssssii"));
        arrayList.add(new Pair("postPhotoToFacebookStories", "+ssssii"));
        arrayList.add(new Pair("postPhotoToFacebookTimeline", "+sssssii"));
        arrayList.add(new Pair("postPhotoToMessengerThread", "+ssssbsii"));
        arrayList.add(new Pair("postVideoToFacebookGroup", "+sssssii"));
        arrayList.add(new Pair("postVideoToFacebookStories", "+ssssii"));
        arrayList.add(new Pair("postVideoToFacebookTimeline", "+sssssii"));
        arrayList.add(new Pair("postVideoToMessengerThread", "+ssssbsii"));
        arrayList.add(new Pair("returnShareResult", "bsss"));
        arrayList.add(new Pair("startSync", BuildConfig.PROVIDER_SUFFIX));
        arrayList.add(new Pair("uploadToOculus", "+bsii"));
        return arrayList;
    }

    protected final void getMediaMetadata(String str, int i, int i2) {
        getMediaMetadataImpl(str, ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void postPhotoToFacebookGroup(String str, String str2, String str3, String str4, String str5, int i, int i2) {
        postPhotoToFacebookGroupImpl(str, str2, str3, str4, str5, ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void postPhotoToFacebookStories(String str, String str2, String str3, String str4, int i, int i2) {
        postPhotoToFacebookStoriesImpl(str, str2, str3, str4, ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void postPhotoToFacebookTimeline(String str, String str2, String str3, String str4, String str5, int i, int i2) {
        postPhotoToFacebookTimelineImpl(str, str2, str3, str4, str5, ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void postPhotoToMessengerThread(String str, String str2, String str3, String str4, boolean z, String str5, int i, int i2) {
        postPhotoToMessengerThreadImpl(str, str2, str3, str4, z, str5, ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void postVideoToFacebookGroup(String str, String str2, String str3, String str4, String str5, int i, int i2) {
        postVideoToFacebookGroupImpl(str, str2, str3, str4, str5, ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void postVideoToFacebookStories(String str, String str2, String str3, String str4, int i, int i2) {
        postVideoToFacebookStoriesImpl(str, str2, str3, str4, ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void postVideoToFacebookTimeline(String str, String str2, String str3, String str4, String str5, int i, int i2) {
        postVideoToFacebookTimelineImpl(str, str2, str3, str4, str5, ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void postVideoToMessengerThread(String str, String str2, String str3, String str4, boolean z, String str5, int i, int i2) {
        postVideoToMessengerThreadImpl(str, str2, str3, str4, z, str5, ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void returnShareResult(boolean z, String str, String str2, String str3) {
        returnShareResultImpl(z, str, str2, str3);
    }

    protected final void startSync() {
        startSyncImpl();
    }

    protected final void uploadToOculus(boolean z, String str, int i, int i2) {
        uploadToOculusImpl(z, str, ResolverFactory.createParcelResolver(this, i, i2));
    }

    public static class MediaMetadata extends NativeModuleParcel {
        public String appID;
        public boolean isInstantReplay;
        public String richPresenceJSON;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("appID", this.appID);
                jSONObject.put("isInstantReplay", this.isInstantReplay);
                jSONObject.put("richPresenceJSON", this.richPresenceJSON);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.appID = jSONObject.optString("appID");
            this.isInstantReplay = jSONObject.optBoolean("isInstantReplay");
            this.richPresenceJSON = jSONObject.optString("richPresenceJSON");
        }

        public static final MediaMetadata makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            MediaMetadata mediaMetadata = new MediaMetadata();
            mediaMetadata.setFromJSONObject(jSONObject);
            return mediaMetadata;
        }
    }

    public static class MediaUploadResponse extends NativeModuleParcel {
        public String error;
        public String objectId;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                String str = this.error;
                if (str != null) {
                    jSONObject.put(QuickExperimentsModuleImpl.CONFIG_ERROR, str);
                }
                String str2 = this.objectId;
                if (str2 != null) {
                    jSONObject.put("objectId", str2);
                }
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.error = jSONObject.isNull(QuickExperimentsModuleImpl.CONFIG_ERROR) ? null : jSONObject.optString(QuickExperimentsModuleImpl.CONFIG_ERROR);
            this.objectId = jSONObject.isNull("objectId") ? null : jSONObject.optString("objectId");
        }

        public static final MediaUploadResponse makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            MediaUploadResponse mediaUploadResponse = new MediaUploadResponse();
            mediaUploadResponse.setFromJSONObject(jSONObject);
            return mediaUploadResponse;
        }
    }
}
