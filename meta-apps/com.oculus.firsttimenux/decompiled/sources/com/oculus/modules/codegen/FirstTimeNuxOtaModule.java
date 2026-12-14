package com.oculus.modules.codegen;

import android.content.Context;
import android.util.Pair;
import com.oculus.panellib.modules.AbstractBroadcastReceiverModule;
import java.util.List;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public abstract class FirstTimeNuxOtaModule extends AbstractBroadcastReceiverModule {
    protected static final String MODULE_NAME = "FirstTimeNuxOtaModule";

    protected abstract void fetchOtaProgressImpl(Resolver<Double> resolver);

    protected final String marshallJSConstants() {
        return null;
    }

    protected abstract void setOkayToRebootImpl(Resolver<Boolean> resolver);

    protected void shutdownModuleImpl() {
    }

    protected abstract void skipNuxImpl(Resolver<Boolean> resolver);

    protected abstract void startProgressChecksImpl(Resolver<Boolean> resolver);

    public FirstTimeNuxOtaModule(Context context) {
        super(context);
    }

    @Override // com.oculus.panellib.modules.AbstractBroadcastReceiverModule
    public final String getModuleName() {
        return MODULE_NAME;
    }

    protected static final List<Pair<String, String>> describe() {
        List<Pair<String, String>> describe = AbstractBroadcastReceiverModule.describe();
        describe.add(new Pair<>("fetchOtaProgress", "+ii"));
        describe.add(new Pair<>("setOkayToReboot", "+ii"));
        describe.add(new Pair<>("skipNux", "+ii"));
        describe.add(new Pair<>("startProgressChecks", "+ii"));
        return describe;
    }

    protected final void emitOnOTAProgressUpdated(OTAProgressUpdate oTAProgressUpdate) {
        nativeEmitEventWithJsonData(this.RVRCtxTag, "FirstTimeNuxOtaModule_onOTAProgressUpdated", String.valueOf(oTAProgressUpdate.convertToJSONObject()));
    }

    protected final void fetchOtaProgress(int i, int i2) {
        fetchOtaProgressImpl(ResolverFactory.createBasicResolver(this, i, i2));
    }

    protected final void setOkayToReboot(int i, int i2) {
        setOkayToRebootImpl(ResolverFactory.createBasicResolver(this, i, i2));
    }

    protected final void skipNux(int i, int i2) {
        skipNuxImpl(ResolverFactory.createBasicResolver(this, i, i2));
    }

    protected final void startProgressChecks(int i, int i2) {
        startProgressChecksImpl(ResolverFactory.createBasicResolver(this, i, i2));
    }

    @Override // com.oculus.panellib.modules.AbstractBroadcastReceiverModule, com.oculus.panellib.modules.EarlyDestroyable
    public final void shutdownModule() {
        super.shutdownModule();
        shutdownModuleImpl();
    }

    public static class OTAProgressUpdate extends NativeModuleParcel {
        public double progress;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("progress", this.progress);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.progress = jSONObject.optDouble("progress", 0.0d);
        }

        public static final OTAProgressUpdate makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            OTAProgressUpdate oTAProgressUpdate = new OTAProgressUpdate();
            oTAProgressUpdate.setFromJSONObject(jSONObject);
            return oTAProgressUpdate;
        }
    }
}
