package com.oculus.modules.codegen;

import android.content.Context;
import android.util.Pair;
import com.oculus.panellib.modules.AbstractBroadcastReceiverModule;
import java.util.List;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public abstract class ConnectivityStateModule extends AbstractBroadcastReceiverModule {
    protected static final String MODULE_NAME = "ConnectivityStateModule";

    protected abstract void isConnectedToWifiImpl(Resolver<Boolean> resolver);

    protected final String marshallJSConstants() {
        return null;
    }

    protected void shutdownModuleImpl() {
    }

    protected abstract void startCheckingForInternetConnectionImpl(Resolver<Boolean> resolver);

    protected abstract void stopCheckingForInternetConnectionImpl(Resolver<Boolean> resolver);

    public ConnectivityStateModule(Context context) {
        super(context);
    }

    @Override // com.oculus.panellib.modules.AbstractBroadcastReceiverModule
    public final String getModuleName() {
        return MODULE_NAME;
    }

    protected static final List<Pair<String, String>> describe() {
        List<Pair<String, String>> describe = AbstractBroadcastReceiverModule.describe();
        describe.add(new Pair<>("isConnectedToWifi", "+ii"));
        describe.add(new Pair<>("startCheckingForInternetConnection", "+ii"));
        describe.add(new Pair<>("stopCheckingForInternetConnection", "+ii"));
        return describe;
    }

    protected final void emitOnInternetConnectivityUpdated(ConnectivityUpdate connectivityUpdate) {
        nativeEmitEventWithJsonData(this.RVRCtxTag, "ConnectivityStateModule_onInternetConnectivityUpdated", String.valueOf(connectivityUpdate.convertToJSONObject()));
    }

    protected final void emitOnWiFiConnectivityUpdated(ConnectivityUpdate connectivityUpdate) {
        nativeEmitEventWithJsonData(this.RVRCtxTag, "ConnectivityStateModule_onWiFiConnectivityUpdated", String.valueOf(connectivityUpdate.convertToJSONObject()));
    }

    protected final void isConnectedToWifi(int i, int i2) {
        isConnectedToWifiImpl(ResolverFactory.createBasicResolver(this, i, i2));
    }

    protected final void startCheckingForInternetConnection(int i, int i2) {
        startCheckingForInternetConnectionImpl(ResolverFactory.createBasicResolver(this, i, i2));
    }

    protected final void stopCheckingForInternetConnection(int i, int i2) {
        stopCheckingForInternetConnectionImpl(ResolverFactory.createBasicResolver(this, i, i2));
    }

    @Override // com.oculus.panellib.modules.AbstractBroadcastReceiverModule, com.oculus.panellib.modules.EarlyDestroyable
    public final void shutdownModule() {
        super.shutdownModule();
        shutdownModuleImpl();
    }

    public static class ConnectivityUpdate extends NativeModuleParcel {
        public boolean connected;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("connected", this.connected);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.connected = jSONObject.optBoolean("connected");
        }

        public static final ConnectivityUpdate makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            ConnectivityUpdate connectivityUpdate = new ConnectivityUpdate();
            connectivityUpdate.setFromJSONObject(jSONObject);
            return connectivityUpdate;
        }
    }
}
