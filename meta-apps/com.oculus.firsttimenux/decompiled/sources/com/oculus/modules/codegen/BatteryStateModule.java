package com.oculus.modules.codegen;

import android.content.Context;
import android.util.Pair;
import com.oculus.panellib.modules.AbstractBroadcastReceiverModule;
import java.util.List;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public abstract class BatteryStateModule extends AbstractBroadcastReceiverModule {
    protected static final String MODULE_NAME = "BatteryStateModule";

    protected abstract void getBatteryStateImpl(Resolver<BatteryUpdate> resolver);

    protected final String marshallJSConstants() {
        return null;
    }

    protected void shutdownModuleImpl() {
    }

    public BatteryStateModule(Context context) {
        super(context);
    }

    @Override // com.oculus.panellib.modules.AbstractBroadcastReceiverModule
    public final String getModuleName() {
        return MODULE_NAME;
    }

    protected static final List<Pair<String, String>> describe() {
        List<Pair<String, String>> describe = AbstractBroadcastReceiverModule.describe();
        describe.add(new Pair<>("getBatteryState", "+ii"));
        return describe;
    }

    protected final void emitOnBatteryUpdated(BatteryUpdate batteryUpdate) {
        nativeEmitEventWithJsonData(this.RVRCtxTag, "BatteryStateModule_onBatteryUpdated", String.valueOf(batteryUpdate.convertToJSONObject()));
    }

    protected final void getBatteryState(int i, int i2) {
        getBatteryStateImpl(ResolverFactory.createParcelResolver(this, i, i2));
    }

    @Override // com.oculus.panellib.modules.AbstractBroadcastReceiverModule, com.oculus.panellib.modules.EarlyDestroyable
    public final void shutdownModule() {
        super.shutdownModule();
        shutdownModuleImpl();
    }

    public static class BatteryUpdate extends NativeModuleParcel {
        public boolean isCharging;
        public boolean isPlugWired;
        public double level;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("isCharging", this.isCharging);
                jSONObject.put("isPlugWired", this.isPlugWired);
                jSONObject.put("level", this.level);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.isCharging = jSONObject.optBoolean("isCharging");
            this.isPlugWired = jSONObject.optBoolean("isPlugWired");
            this.level = jSONObject.optDouble("level", 0.0d);
        }

        public static final BatteryUpdate makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            BatteryUpdate batteryUpdate = new BatteryUpdate();
            batteryUpdate.setFromJSONObject(jSONObject);
            return batteryUpdate;
        }
    }
}
