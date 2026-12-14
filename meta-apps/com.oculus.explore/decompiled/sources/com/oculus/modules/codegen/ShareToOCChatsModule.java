package com.oculus.modules.codegen;

import android.util.Pair;
import com.oculus.modules.QuickExperimentsModuleImpl;
import com.oculus.panellib.modules.RCTBaseJavaModule;
import java.util.ArrayList;
import java.util.List;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public abstract class ShareToOCChatsModule extends RCTBaseJavaModule {
    public static final String MODULE_NAME = "ShareToOCChatsModule";

    protected final String marshallJSConstants() {
        return null;
    }

    protected abstract void postPhotoToOCChatThreadImpl(String str, String str2, String str3, String str4, Resolver<MediaUploadResponse> resolver);

    public void shutdownModule() {
    }

    protected abstract void uploadToOculusImpl(boolean z, String str, Resolver<MediaUploadResponse> resolver);

    protected final String getModuleName() {
        return MODULE_NAME;
    }

    protected static final List<Pair<String, String>> describe() {
        ArrayList arrayList = new ArrayList();
        arrayList.add(new Pair("postPhotoToOCChatThread", "+ssssii"));
        arrayList.add(new Pair("uploadToOculus", "+bsii"));
        return arrayList;
    }

    protected final void postPhotoToOCChatThread(String str, String str2, String str3, String str4, int i, int i2) {
        postPhotoToOCChatThreadImpl(str, str2, str3, str4, ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void uploadToOculus(boolean z, String str, int i, int i2) {
        uploadToOculusImpl(z, str, ResolverFactory.createParcelResolver(this, i, i2));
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
