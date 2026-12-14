package com.oculus.modules;

import android.util.Log;
import android.util.Pair;
import com.oculus.modules.codegen.PreferencesStoreModule;
import com.oculus.modules.codegen.Resolver;
import com.oculus.os.PreferencesManager;
import java.util.Arrays;
import java.util.HashMap;

/* loaded from: classes.dex */
public class PreferencesStoreModuleImpl extends PreferencesStoreModule {
    private static final String TAG = "PreferencesStoreModuleImpl";
    private final PreferencesManager mPreferencesManager = new PreferencesManager();
    private final PreferencesStoreModuleListener mPreferencesListener = new PreferencesStoreModuleListener();
    private final HashMap<String, Integer> mSubscriptionCounts = new HashMap<>();

    @Override // com.oculus.modules.codegen.PreferencesStoreModule
    public void shutdownModule() {
        this.mPreferencesManager.clearListener();
    }

    @Override // com.oculus.modules.codegen.PreferencesStoreModule
    public Boolean getBooleanImpl(String str) {
        Pair pair = this.mPreferencesManager.getBoolean(str);
        if (((Boolean) pair.first).booleanValue()) {
            return (Boolean) pair.second;
        }
        logFailedGet(str);
        return null;
    }

    @Override // com.oculus.modules.codegen.PreferencesStoreModule
    public Double getDoubleImpl(String str) {
        Pair pair = this.mPreferencesManager.getDouble(str);
        if (((Boolean) pair.first).booleanValue()) {
            return (Double) pair.second;
        }
        logFailedGet(str);
        return null;
    }

    @Override // com.oculus.modules.codegen.PreferencesStoreModule
    public Double getFloatImpl(String str) {
        if (((Boolean) this.mPreferencesManager.getFloat(str).first).booleanValue()) {
            return Double.valueOf(((Float) r0.second).floatValue());
        }
        logFailedGet(str);
        return null;
    }

    @Override // com.oculus.modules.codegen.PreferencesStoreModule
    public Double getIntegerImpl(String str) {
        if (((Boolean) this.mPreferencesManager.getInteger(str).first).booleanValue()) {
            return Double.valueOf(((Integer) r0.second).intValue());
        }
        logFailedGet(str);
        return null;
    }

    @Override // com.oculus.modules.codegen.PreferencesStoreModule
    public Double getLongImpl(String str) {
        if (((Boolean) this.mPreferencesManager.getLong(str).first).booleanValue()) {
            return Double.valueOf(((Long) r0.second).longValue());
        }
        logFailedGet(str);
        return null;
    }

    @Override // com.oculus.modules.codegen.PreferencesStoreModule
    public String getStringImpl(String str) {
        Pair string = this.mPreferencesManager.getString(str);
        if (((Boolean) string.first).booleanValue()) {
            return (String) string.second;
        }
        logFailedGet(str);
        return null;
    }

    @Override // com.oculus.modules.codegen.PreferencesStoreModule
    public String getTypeImpl(String str) {
        Pair type = this.mPreferencesManager.getType(str);
        if (((Boolean) type.first).booleanValue()) {
            return ((PreferencesManager.Type) type.second).name();
        }
        logFailedGet(str);
        return null;
    }

    @Override // com.oculus.modules.codegen.PreferencesStoreModule
    public void setBooleanImpl(String str, boolean z, Resolver<Void> resolver) {
        resolveOrRejectSet(str, resolver, this.mPreferencesManager.set(str, z));
    }

    @Override // com.oculus.modules.codegen.PreferencesStoreModule
    public void setDoubleImpl(String str, double d, Resolver<Void> resolver) {
        resolveOrRejectSet(str, resolver, this.mPreferencesManager.set(str, d));
    }

    @Override // com.oculus.modules.codegen.PreferencesStoreModule
    public void setFloatImpl(String str, double d, Resolver<Void> resolver) {
        resolveOrRejectSet(str, resolver, this.mPreferencesManager.set(str, (float) d));
    }

    @Override // com.oculus.modules.codegen.PreferencesStoreModule
    public void setIntegerImpl(String str, double d, Resolver<Void> resolver) {
        resolveOrRejectSet(str, resolver, this.mPreferencesManager.set(str, (int) d));
    }

    @Override // com.oculus.modules.codegen.PreferencesStoreModule
    public void setLongImpl(String str, double d, Resolver<Void> resolver) {
        resolveOrRejectSet(str, resolver, this.mPreferencesManager.set(str, (long) d));
    }

    @Override // com.oculus.modules.codegen.PreferencesStoreModule
    public void setStringImpl(String str, String str2, Resolver<Void> resolver) {
        resolveOrRejectSet(str, resolver, this.mPreferencesManager.set(str, str2));
    }

    @Override // com.oculus.modules.codegen.PreferencesStoreModule
    public void subscribeImpl(String str, Resolver<Void> resolver) {
        Integer num = this.mSubscriptionCounts.get(str);
        if (num == null) {
            num = 0;
        }
        this.mSubscriptionCounts.put(str, Integer.valueOf(num.intValue() + 1));
        if (num.intValue() == 0) {
            Log.d(TAG, String.format("Setting listener for key: %s", str));
            updateListener();
        }
        resolver.resolve(null);
    }

    @Override // com.oculus.modules.codegen.PreferencesStoreModule
    public void unsubscribeImpl(String str, Resolver<Void> resolver) {
        Integer num = this.mSubscriptionCounts.get(str);
        if (num == null) {
            Log.e(TAG, String.format("Cannot unsubscribe because already not subscribed to key: %s", str));
        } else if (num.intValue() <= 1) {
            Log.d(TAG, String.format("Clearing listener for key: %s", str));
            this.mSubscriptionCounts.remove(str);
            updateListener();
        } else {
            this.mSubscriptionCounts.put(str, Integer.valueOf(num.intValue() - 1));
        }
        resolver.resolve(null);
    }

    private static void logFailedGet(String str) {
        Log.e(TAG, String.format("Failed to get key: %s", str));
    }

    private static void resolveOrRejectSet(String str, Resolver<Void> resolver, boolean z) {
        if (z) {
            Log.d(TAG, String.format("Set key: %s", str));
            resolver.resolve(null);
        } else {
            Exception exc = new Exception(String.format("Failed to set key: %s", str));
            Log.e(TAG, exc.getMessage(), exc);
            resolver.reject(exc);
        }
    }

    private void updateListener() {
        this.mPreferencesManager.setListener(this.mPreferencesListener, (String[]) this.mSubscriptionCounts.keySet().toArray(new String[0]));
    }

    class PreferencesStoreModuleListener implements PreferencesManager.PreferencesListener {
        private PreferencesStoreModuleListener() {
        }

        public void onChanged(String[] strArr) {
            Log.d(PreferencesStoreModuleImpl.TAG, String.format("Keys changed: %s", strArr.toString()));
            PreferencesStoreModuleImpl.this.emitOnChanged(Arrays.asList(strArr));
        }

        public void onConnectionLost() {
            Log.d(PreferencesStoreModuleImpl.TAG, "Connection lost");
        }

        public void onConnectionEstablished() {
            Log.d(PreferencesStoreModuleImpl.TAG, "Connection established");
        }
    }
}
