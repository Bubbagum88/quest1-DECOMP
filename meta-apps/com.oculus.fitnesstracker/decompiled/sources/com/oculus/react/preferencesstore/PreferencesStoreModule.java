package com.oculus.react.preferencesstore;

import X.AbstractC01850Ic;
import X.AnonymousClass000;
import X.C000200j;
import X.C06920gn;
import X.C0QP;
import android.util.Log;
import android.util.Pair;
import com.facebook.react.bridge.Arguments;
import com.facebook.react.bridge.Promise;
import com.facebook.react.module.annotations.ReactModule;
import com.oculus.os.PreferencesManager;
import com.oculus.react.specs.NativePreferencesStoreModuleSpec;
import java.util.Arrays;
import java.util.HashMap;
import java.util.List;

@ReactModule(name = "PreferencesStoreModule")
/* loaded from: classes2.dex */
public class PreferencesStoreModule extends NativePreferencesStoreModuleSpec {
    public static final String MODULE_NAME = "PreferencesStoreModule";
    public final PreferencesStoreModuleListener mPreferencesListener;
    public final PreferencesManager mPreferencesManager;
    public final HashMap mSubscriptionCounts;

    public class PreferencesStoreModuleListener implements PreferencesManager.PreferencesListener {
        public PreferencesStoreModuleListener() {
        }

        public void onChanged(String[] strArr) {
            strArr.toString();
            PreferencesStoreModule.this.emitChangeUpdate(Arrays.asList(strArr));
        }

        public void onConnectionEstablished() {
        }

        public void onConnectionLost() {
        }
    }

    @Override // com.facebook.react.bridge.NativeModule
    public String getName() {
        return "PreferencesStoreModule";
    }

    private void logFailedGet(String str) {
        Log.e("PreferencesStoreModule", C000200j.A0E("Failed to get key: ", str));
    }

    private void resolveOrRejectSet(String str, Promise promise, boolean z) {
        if (z) {
            promise.resolve(null);
            return;
        }
        Exception exc = new Exception(C000200j.A0E("Failed to set key: ", str));
        Log.e("PreferencesStoreModule", exc.getMessage(), exc);
        promise.reject(exc);
    }

    private void updateListener() {
        this.mPreferencesManager.setListener(this.mPreferencesListener, (String[]) this.mSubscriptionCounts.keySet().toArray(new String[0]));
    }

    @Override // com.oculus.react.specs.NativePreferencesStoreModuleSpec
    public Boolean getBoolean(String str) {
        Pair pair = this.mPreferencesManager.getBoolean(str);
        if (AnonymousClass000.A1V(pair.first)) {
            return (Boolean) pair.second;
        }
        logFailedGet(str);
        return null;
    }

    @Override // com.oculus.react.specs.NativePreferencesStoreModuleSpec
    public Double getDouble(String str) {
        Pair pair = this.mPreferencesManager.getDouble(str);
        if (AnonymousClass000.A1V(pair.first)) {
            return (Double) pair.second;
        }
        logFailedGet(str);
        return null;
    }

    @Override // com.oculus.react.specs.NativePreferencesStoreModuleSpec
    public Double getFloat(String str) {
        if (AnonymousClass000.A1V(this.mPreferencesManager.getFloat(str).first)) {
            return Double.valueOf(C06920gn.A01(r1.second));
        }
        logFailedGet(str);
        return null;
    }

    @Override // com.oculus.react.specs.NativePreferencesStoreModuleSpec
    public Double getInteger(String str) {
        if (AnonymousClass000.A1V(this.mPreferencesManager.getInteger(str).first)) {
            return Double.valueOf(AnonymousClass000.A06(r1.second));
        }
        logFailedGet(str);
        return null;
    }

    @Override // com.oculus.react.specs.NativePreferencesStoreModuleSpec
    public Double getLong(String str) {
        if (AnonymousClass000.A1V(this.mPreferencesManager.getLong(str).first)) {
            return Double.valueOf(C06920gn.A0E(r1.second));
        }
        logFailedGet(str);
        return null;
    }

    @Override // com.oculus.react.specs.NativePreferencesStoreModuleSpec
    public String getString(String str) {
        Pair string = this.mPreferencesManager.getString(str);
        if (AnonymousClass000.A1V(string.first)) {
            return (String) string.second;
        }
        logFailedGet(str);
        return null;
    }

    @Override // com.oculus.react.specs.NativePreferencesStoreModuleSpec
    public String getType(String str) {
        Pair type = this.mPreferencesManager.getType(str);
        if (AnonymousClass000.A1V(type.first)) {
            return ((PreferencesManager.Type) type.second).name();
        }
        logFailedGet(str);
        return null;
    }

    @Override // com.facebook.react.bridge.BaseJavaModule, com.facebook.react.bridge.NativeModule, com.facebook.react.turbomodule.core.interfaces.TurboModule
    public void invalidate() {
        this.mPreferencesManager.clearListener();
        super.invalidate();
    }

    @Override // com.oculus.react.specs.NativePreferencesStoreModuleSpec
    public void setBoolean(String str, boolean z, Promise promise) {
        resolveOrRejectSet(str, promise, this.mPreferencesManager.set(str, z));
    }

    @Override // com.oculus.react.specs.NativePreferencesStoreModuleSpec
    public void setDouble(String str, double d, Promise promise) {
        resolveOrRejectSet(str, promise, this.mPreferencesManager.set(str, d));
    }

    @Override // com.oculus.react.specs.NativePreferencesStoreModuleSpec
    public void setFloat(String str, double d, Promise promise) {
        resolveOrRejectSet(str, promise, this.mPreferencesManager.set(str, (float) d));
    }

    @Override // com.oculus.react.specs.NativePreferencesStoreModuleSpec
    public void setInteger(String str, double d, Promise promise) {
        resolveOrRejectSet(str, promise, this.mPreferencesManager.set(str, (int) d));
    }

    @Override // com.oculus.react.specs.NativePreferencesStoreModuleSpec
    public void setLong(String str, double d, Promise promise) {
        resolveOrRejectSet(str, promise, this.mPreferencesManager.set(str, (long) d));
    }

    @Override // com.oculus.react.specs.NativePreferencesStoreModuleSpec
    public void setString(String str, String str2, Promise promise) {
        resolveOrRejectSet(str, promise, this.mPreferencesManager.set(str, str2));
    }

    @Override // com.oculus.react.specs.NativePreferencesStoreModuleSpec
    public void subscribe(String str, Promise promise) {
        Number number = (Number) this.mSubscriptionCounts.get(str);
        if (number == null) {
            number = 0;
        }
        HashMap hashMap = this.mSubscriptionCounts;
        int intValue = number.intValue();
        C06920gn.A0o(str, hashMap, intValue + 1);
        if (intValue == 0) {
            updateListener();
        }
        promise.resolve(null);
    }

    @Override // com.oculus.react.specs.NativePreferencesStoreModuleSpec
    public void unsubscribe(String str, Promise promise) {
        Number number = (Number) this.mSubscriptionCounts.get(str);
        if (number == null) {
            Log.e("PreferencesStoreModule", C000200j.A0E("Cannot unsubscribe because already not subscribed to key: ", str));
        } else {
            int intValue = number.intValue();
            HashMap hashMap = this.mSubscriptionCounts;
            if (intValue <= 1) {
                hashMap.remove(str);
                updateListener();
            } else {
                C06920gn.A0o(str, hashMap, intValue - 1);
            }
        }
        promise.resolve(null);
    }

    public PreferencesStoreModule(C0QP c0qp) {
        super(c0qp);
        this.mPreferencesManager = new PreferencesManager();
        this.mPreferencesListener = new PreferencesStoreModuleListener();
        this.mSubscriptionCounts = AnonymousClass000.A0j();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void emitChangeUpdate(List list) {
        AbstractC01850Ic.A00(getReactApplicationContext(), Arguments.makeNativeArray(list), "PreferencesStoreModule_onChanged");
    }
}
