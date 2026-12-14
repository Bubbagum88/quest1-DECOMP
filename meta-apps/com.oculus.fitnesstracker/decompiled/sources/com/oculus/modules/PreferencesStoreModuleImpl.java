package com.oculus.modules;

import X.AnonymousClass000;
import X.C06920gn;
import android.util.Log;
import android.util.Pair;
import com.oculus.modules.codegen.PreferencesStoreModule;
import com.oculus.modules.codegen.Resolver;
import com.oculus.os.PreferencesManager;
import java.util.Arrays;
import java.util.HashMap;

/* loaded from: classes2.dex */
public class PreferencesStoreModuleImpl extends PreferencesStoreModule {
    public static final String TAG = "PreferencesStoreModuleImpl";
    public final PreferencesManager mPreferencesManager = new PreferencesManager();
    public final PreferencesStoreModuleListener mPreferencesListener = new PreferencesStoreModuleListener();
    public final HashMap mSubscriptionCounts = AnonymousClass000.A0j();

    public class PreferencesStoreModuleListener implements PreferencesManager.PreferencesListener {
        public PreferencesStoreModuleListener() {
        }

        public void onChanged(String[] strArr) {
            strArr.toString();
            PreferencesStoreModuleImpl.this.emitOnChanged(Arrays.asList(strArr));
        }

        public void onConnectionEstablished() {
        }

        public void onConnectionLost() {
        }
    }

    public static void logFailedGet(String str) {
        Log.e(TAG, String.format("Failed to get key: %s", str));
    }

    private void updateListener() {
        this.mPreferencesManager.setListener(this.mPreferencesListener, (String[]) this.mSubscriptionCounts.keySet().toArray(new String[0]));
    }

    @Override // com.oculus.modules.codegen.PreferencesStoreModule
    public Boolean getBooleanImpl(String str) {
        Pair pair = this.mPreferencesManager.getBoolean(str);
        if (AnonymousClass000.A1V(pair.first)) {
            return (Boolean) pair.second;
        }
        logFailedGet(str);
        return null;
    }

    @Override // com.oculus.modules.codegen.PreferencesStoreModule
    public Double getDoubleImpl(String str) {
        Pair pair = this.mPreferencesManager.getDouble(str);
        if (AnonymousClass000.A1V(pair.first)) {
            return (Double) pair.second;
        }
        logFailedGet(str);
        return null;
    }

    @Override // com.oculus.modules.codegen.PreferencesStoreModule
    public Double getFloatImpl(String str) {
        if (AnonymousClass000.A1V(this.mPreferencesManager.getFloat(str).first)) {
            return Double.valueOf(C06920gn.A01(r1.second));
        }
        logFailedGet(str);
        return null;
    }

    @Override // com.oculus.modules.codegen.PreferencesStoreModule
    public Double getIntegerImpl(String str) {
        if (AnonymousClass000.A1V(this.mPreferencesManager.getInteger(str).first)) {
            return Double.valueOf(AnonymousClass000.A06(r1.second));
        }
        logFailedGet(str);
        return null;
    }

    @Override // com.oculus.modules.codegen.PreferencesStoreModule
    public Double getLongImpl(String str) {
        if (AnonymousClass000.A1V(this.mPreferencesManager.getLong(str).first)) {
            return Double.valueOf(C06920gn.A0E(r1.second));
        }
        logFailedGet(str);
        return null;
    }

    @Override // com.oculus.modules.codegen.PreferencesStoreModule
    public String getStringImpl(String str) {
        Pair string = this.mPreferencesManager.getString(str);
        if (AnonymousClass000.A1V(string.first)) {
            return (String) string.second;
        }
        logFailedGet(str);
        return null;
    }

    @Override // com.oculus.modules.codegen.PreferencesStoreModule
    public String getTypeImpl(String str) {
        Pair type = this.mPreferencesManager.getType(str);
        if (AnonymousClass000.A1V(type.first)) {
            return ((PreferencesManager.Type) type.second).name();
        }
        logFailedGet(str);
        return null;
    }

    @Override // com.oculus.modules.codegen.PreferencesStoreModule
    public void setBooleanImpl(String str, boolean z, Resolver resolver) {
        resolveOrRejectSet(str, resolver, this.mPreferencesManager.set(str, z));
    }

    @Override // com.oculus.modules.codegen.PreferencesStoreModule
    public void setDoubleImpl(String str, double d, Resolver resolver) {
        resolveOrRejectSet(str, resolver, this.mPreferencesManager.set(str, d));
    }

    @Override // com.oculus.modules.codegen.PreferencesStoreModule
    public void setFloatImpl(String str, double d, Resolver resolver) {
        resolveOrRejectSet(str, resolver, this.mPreferencesManager.set(str, (float) d));
    }

    @Override // com.oculus.modules.codegen.PreferencesStoreModule
    public void setIntegerImpl(String str, double d, Resolver resolver) {
        resolveOrRejectSet(str, resolver, this.mPreferencesManager.set(str, (int) d));
    }

    @Override // com.oculus.modules.codegen.PreferencesStoreModule
    public void setLongImpl(String str, double d, Resolver resolver) {
        resolveOrRejectSet(str, resolver, this.mPreferencesManager.set(str, (long) d));
    }

    @Override // com.oculus.modules.codegen.PreferencesStoreModule
    public void setStringImpl(String str, String str2, Resolver resolver) {
        resolveOrRejectSet(str, resolver, this.mPreferencesManager.set(str, str2));
    }

    @Override // com.oculus.modules.codegen.PreferencesStoreModule
    public void shutdownModule() {
        this.mPreferencesManager.clearListener();
    }

    @Override // com.oculus.modules.codegen.PreferencesStoreModule
    public void subscribeImpl(String str, Resolver resolver) {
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
        resolver.resolve((Object) null);
    }

    @Override // com.oculus.modules.codegen.PreferencesStoreModule
    public void unsubscribeImpl(String str, Resolver resolver) {
        Number number = (Number) this.mSubscriptionCounts.get(str);
        if (number == null) {
            Log.e(TAG, String.format("Cannot unsubscribe because already not subscribed to key: %s", str));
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
        resolver.resolve((Object) null);
    }

    public static void resolveOrRejectSet(String str, Resolver resolver, boolean z) {
        Object[] objArr = {str};
        if (z) {
            resolver.resolve((Object) null);
            return;
        }
        Exception exc = new Exception(String.format("Failed to set key: %s", objArr));
        Log.e(TAG, exc.getMessage(), exc);
        resolver.reject(exc);
    }
}
