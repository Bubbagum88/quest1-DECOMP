package com.oculus.modules.codegen;

import android.util.Pair;
import com.oculus.authapi.AuthPrivateContract;
import com.oculus.modules.QuickExperimentsModuleImpl;
import com.oculus.panellib.modules.RCTBaseJavaModule;
import java.util.ArrayList;
import java.util.List;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public abstract class ControllerModule extends RCTBaseJavaModule {
    protected static final String MODULE_NAME = "ControllerModule";

    protected abstract void getControllerBatteriesImpl(Resolver<ControllerBatteries> resolver);

    protected abstract void getControllerStatusesImpl(Resolver<ControllerStatuses> resolver);

    protected abstract void getTrackingStatusesImpl(Resolver<TrackingStatuses> resolver);

    protected final String marshallJSConstants() {
        return null;
    }

    protected abstract void pairImpl(String str, Resolver<Boolean> resolver);

    public void shutdownModule() {
    }

    protected abstract void startListeningForStatusChangesImpl(Resolver<Boolean> resolver);

    protected abstract void startListeningForTrackingStatusChangesImpl(Resolver<Boolean> resolver);

    protected abstract void stopListeningForStatusChangesImpl(Resolver<Boolean> resolver);

    protected abstract void stopListeningForTrackingStatusChangesImpl(Resolver<Boolean> resolver);

    protected final String getModuleName() {
        return MODULE_NAME;
    }

    protected static final List<Pair<String, String>> describe() {
        ArrayList arrayList = new ArrayList();
        arrayList.add(new Pair("getControllerBatteries", "+ii"));
        arrayList.add(new Pair("getControllerStatuses", "+ii"));
        arrayList.add(new Pair("getTrackingStatuses", "+ii"));
        arrayList.add(new Pair("pair", "+sii"));
        arrayList.add(new Pair("startListeningForStatusChanges", "+ii"));
        arrayList.add(new Pair("startListeningForTrackingStatusChanges", "+ii"));
        arrayList.add(new Pair("stopListeningForStatusChanges", "+ii"));
        arrayList.add(new Pair("stopListeningForTrackingStatusChanges", "+ii"));
        return arrayList;
    }

    public final void emitOnControllerStatusChanged(ControllerStatusUpdate controllerStatusUpdate) {
        nativeEmitEventWithJsonData(this.RVRCtxTag, "ControllerModule_onControllerStatusChanged", String.valueOf(controllerStatusUpdate.convertToJSONObject()));
    }

    public final void emitOnTrackingStatusChanged(TrackingStatusUpdate trackingStatusUpdate) {
        nativeEmitEventWithJsonData(this.RVRCtxTag, "ControllerModule_onTrackingStatusChanged", String.valueOf(trackingStatusUpdate.convertToJSONObject()));
    }

    protected final void getControllerBatteries(int i, int i2) {
        getControllerBatteriesImpl(ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void getControllerStatuses(int i, int i2) {
        getControllerStatusesImpl(ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void getTrackingStatuses(int i, int i2) {
        getTrackingStatusesImpl(ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void pair(String str, int i, int i2) {
        pairImpl(str, ResolverFactory.createBasicResolver(this, i, i2));
    }

    protected final void startListeningForStatusChanges(int i, int i2) {
        startListeningForStatusChangesImpl(ResolverFactory.createBasicResolver(this, i, i2));
    }

    protected final void startListeningForTrackingStatusChanges(int i, int i2) {
        startListeningForTrackingStatusChangesImpl(ResolverFactory.createBasicResolver(this, i, i2));
    }

    protected final void stopListeningForStatusChanges(int i, int i2) {
        stopListeningForStatusChangesImpl(ResolverFactory.createBasicResolver(this, i, i2));
    }

    protected final void stopListeningForTrackingStatusChanges(int i, int i2) {
        stopListeningForTrackingStatusChangesImpl(ResolverFactory.createBasicResolver(this, i, i2));
    }

    public static class ControllerStatusUpdate extends NativeModuleParcel {
        public String status;
        public String type;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put(QuickExperimentsModuleImpl.CONFIG_STATUS, this.status);
                jSONObject.put(AuthPrivateContract.EXTRA_TYPE, this.type);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.status = jSONObject.optString(QuickExperimentsModuleImpl.CONFIG_STATUS);
            this.type = jSONObject.optString(AuthPrivateContract.EXTRA_TYPE);
        }

        public static final ControllerStatusUpdate makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            ControllerStatusUpdate controllerStatusUpdate = new ControllerStatusUpdate();
            controllerStatusUpdate.setFromJSONObject(jSONObject);
            return controllerStatusUpdate;
        }
    }

    public static class TrackingStatusUpdate extends NativeModuleParcel {
        public String status;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put(QuickExperimentsModuleImpl.CONFIG_STATUS, this.status);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.status = jSONObject.optString(QuickExperimentsModuleImpl.CONFIG_STATUS);
        }

        public static final TrackingStatusUpdate makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            TrackingStatusUpdate trackingStatusUpdate = new TrackingStatusUpdate();
            trackingStatusUpdate.setFromJSONObject(jSONObject);
            return trackingStatusUpdate;
        }
    }

    public static class ControllerBatteries extends NativeModuleParcel {
        public double primary;
        public double secondary;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("primary", this.primary);
                jSONObject.put("secondary", this.secondary);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.primary = jSONObject.optDouble("primary", 0.0d);
            this.secondary = jSONObject.optDouble("secondary", 0.0d);
        }

        public static final ControllerBatteries makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            ControllerBatteries controllerBatteries = new ControllerBatteries();
            controllerBatteries.setFromJSONObject(jSONObject);
            return controllerBatteries;
        }
    }

    public static class ControllerStatuses extends NativeModuleParcel {
        public String primary;
        public String secondary;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("primary", this.primary);
                jSONObject.put("secondary", this.secondary);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.primary = jSONObject.optString("primary");
            this.secondary = jSONObject.optString("secondary");
        }

        public static final ControllerStatuses makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            ControllerStatuses controllerStatuses = new ControllerStatuses();
            controllerStatuses.setFromJSONObject(jSONObject);
            return controllerStatuses;
        }
    }

    public static class TrackingStatuses extends NativeModuleParcel {
        public String left;
        public String right;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("left", this.left);
                jSONObject.put("right", this.right);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.left = jSONObject.optString("left");
            this.right = jSONObject.optString("right");
        }

        public static final TrackingStatuses makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            TrackingStatuses trackingStatuses = new TrackingStatuses();
            trackingStatuses.setFromJSONObject(jSONObject);
            return trackingStatuses;
        }
    }
}
