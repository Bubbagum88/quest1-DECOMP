package com.oculus.modules.codegen;

import android.util.Pair;
import com.oculus.panellib.modules.RCTBaseJavaModule;
import java.util.ArrayList;
import java.util.List;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public abstract class QuickExperimentsModule extends RCTBaseJavaModule {
    protected static final String MODULE_NAME = "QuickExperimentsModule";

    protected abstract void getCachedQEsImpl(Resolver<GetCachedQEsResult> resolver);

    protected final String marshallJSConstants() {
        return null;
    }

    protected abstract void overrideImpl(String str, JSONObject jSONObject, Resolver<Void> resolver);

    protected abstract void remoteFetchQEsImpl(String str);

    protected abstract void removeOverrideImpl(String str, Resolver<Void> resolver);

    public void shutdownModule() {
    }

    protected final String getModuleName() {
        return MODULE_NAME;
    }

    protected static final List<Pair<String, String>> describe() {
        ArrayList arrayList = new ArrayList();
        arrayList.add(new Pair("getCachedQEs", "+ii"));
        arrayList.add(new Pair("override", "+sjii"));
        arrayList.add(new Pair("remoteFetchQEs", "s"));
        arrayList.add(new Pair("removeOverride", "+sii"));
        return arrayList;
    }

    protected final void getCachedQEs(int i, int i2) {
        getCachedQEsImpl(ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void override(String str, JSONObject jSONObject, int i, int i2) {
        overrideImpl(str, jSONObject, ResolverFactory.createVoidResolver(this, i, i2));
    }

    protected final void remoteFetchQEs(String str) {
        remoteFetchQEsImpl(str);
    }

    protected final void removeOverride(String str, int i, int i2) {
        removeOverrideImpl(str, ResolverFactory.createVoidResolver(this, i, i2));
    }

    public static class GetCachedQEsResult extends NativeModuleParcel {
        public GetCachedQEsResultCache cache;
        public JSONObject overrides;
        public double timestamp;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                GetCachedQEsResultCache getCachedQEsResultCache = this.cache;
                jSONObject.put("cache", getCachedQEsResultCache == null ? JSONObject.NULL : getCachedQEsResultCache.convertToJSONObject());
                jSONObject.put("overrides", this.overrides);
                jSONObject.put("timestamp", this.timestamp);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.cache = jSONObject.isNull("cache") ? null : GetCachedQEsResultCache.makeFromJSONObject(jSONObject.optJSONObject("cache"));
            this.overrides = jSONObject.optJSONObject("overrides");
            this.timestamp = jSONObject.optDouble("timestamp", 0.0d);
        }

        public static final GetCachedQEsResult makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            GetCachedQEsResult getCachedQEsResult = new GetCachedQEsResult();
            getCachedQEsResult.setFromJSONObject(jSONObject);
            return getCachedQEsResult;
        }
    }

    public static class GetCachedQEsResultCache extends NativeModuleParcel {
        public List<JSONObject> data;
        public String id;
        public List<String> names;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("data", NativeModuleParcel.convertObjectListToJSONArray(this.data));
                jSONObject.put("id", this.id);
                jSONObject.put("names", NativeModuleParcel.convertStringListToJSONArray(this.names));
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.data = NativeModuleParcel.convertJSONArrayToObjectList(jSONObject.optJSONArray("data"));
            this.id = jSONObject.optString("id");
            this.names = NativeModuleParcel.convertJSONArrayToStringList(jSONObject.optJSONArray("names"));
        }

        public static final GetCachedQEsResultCache makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            GetCachedQEsResultCache getCachedQEsResultCache = new GetCachedQEsResultCache();
            getCachedQEsResultCache.setFromJSONObject(jSONObject);
            return getCachedQEsResultCache;
        }
    }
}
