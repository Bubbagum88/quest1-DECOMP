package com.oculus.modules.codegen;

import android.util.Pair;
import com.oculus.ocms.library.provider.contract.OCMSLibraryContract;
import com.oculus.panellib.modules.RCTBaseJavaModule;
import java.util.ArrayList;
import java.util.List;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public abstract class ToasterModule extends RCTBaseJavaModule {
    protected static final String MODULE_NAME = "ToasterModule";

    public enum ToastDuration {
        DEFAULT,
        LONG,
        SHORT
    }

    public enum ToastIcon {
        chat,
        check_alt,
        download,
        fitness,
        gear,
        home,
        info,
        library,
        mediagallery,
        microphone,
        pacific_controller,
        party,
        phone,
        store,
        tv
    }

    protected abstract void createToastImpl(double d, Bread bread, Resolver<Void> resolver);

    protected final String marshallJSConstants() {
        return null;
    }

    public void shutdownModule() {
    }

    protected final String getModuleName() {
        return MODULE_NAME;
    }

    protected static final List<Pair<String, String>> describe() {
        ArrayList arrayList = new ArrayList();
        arrayList.add(new Pair("createToast", "+djii"));
        return arrayList;
    }

    protected final void createToast(double d, JSONObject jSONObject, int i, int i2) {
        createToastImpl(d, Bread.makeFromJSONObject(jSONObject), ResolverFactory.createVoidResolver(this, i, i2));
    }

    public static class Bread extends NativeModuleParcel {
        public ToastDuration duration;
        public ToastIcon icon;
        public String id;
        public String message;
        public Boolean suppressSound;
        public String title;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                if (this.duration != null) {
                    jSONObject.put("duration", this.duration.name());
                }
                if (this.icon != null) {
                    jSONObject.put("icon", this.icon.name());
                }
                jSONObject.put(OCMSLibraryContract.ASSETS_PATH_BY_ID, this.id);
                if (this.message != null) {
                    jSONObject.put("message", this.message);
                }
                if (this.suppressSound != null) {
                    jSONObject.put("suppressSound", this.suppressSound);
                }
                jSONObject.put("title", this.title);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.duration = jSONObject.isNull("duration") ? null : ToastDuration.valueOf(jSONObject.optString("duration"));
            this.icon = jSONObject.isNull("icon") ? null : ToastIcon.valueOf(jSONObject.optString("icon"));
            this.id = jSONObject.optString(OCMSLibraryContract.ASSETS_PATH_BY_ID);
            this.message = jSONObject.isNull("message") ? null : jSONObject.optString("message");
            this.suppressSound = jSONObject.isNull("suppressSound") ? null : Boolean.valueOf(jSONObject.optBoolean("suppressSound"));
            this.title = jSONObject.optString("title");
        }

        public static final Bread makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            Bread bread = new Bread();
            bread.setFromJSONObject(jSONObject);
            return bread;
        }
    }
}
