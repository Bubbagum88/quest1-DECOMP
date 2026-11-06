package com.oculus.react.preferencesstore;

import X.AbstractC05910Op;
import X.AbstractC10410d4;
import X.AbstractC11560ex;
import X.AbstractC19300ui;
import X.AbstractC24531Cs;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C12060fs;
import android.util.Log;
import android.util.Pair;
import com.facebook.react.bridge.Arguments;
import com.facebook.react.bridge.CxxCallbackImpl;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.WritableNativeArray;
import com.facebook.react.module.annotations.ReactModule;
import com.oculus.os.PreferencesManager;
import java.util.Arrays;
import java.util.HashMap;
import java.util.Set;

@ReactModule(name = "PreferencesStoreModule")
/* loaded from: classes.dex */
public final class PreferencesStoreModule extends AbstractC19300ui {
    public PreferencesManager A00;
    public final PreferencesStoreModuleListener A01;
    public final HashMap<String, Integer> A02;

    public final class PreferencesStoreModuleListener implements PreferencesManager.PreferencesListener {
        public PreferencesStoreModuleListener() {
        }

        public void onChanged(String[] strArr) {
            C12060fs.A0P(strArr, 0);
            PreferencesStoreModule preferencesStoreModule = PreferencesStoreModule.this;
            WritableNativeArray writableNativeArrayMakeNativeArray = Arguments.makeNativeArray(AbstractC11560ex.A0V(Arrays.copyOf(strArr, strArr.length)));
            CxxCallbackImpl cxxCallbackImpl = ((AbstractC24531Cs) preferencesStoreModule).A00;
            if (cxxCallbackImpl != null) {
                cxxCallbackImpl.invoke("onChanged", writableNativeArrayMakeNativeArray);
            }
        }

        public void onConnectionEstablished() {
        }

        public void onConnectionLost() {
        }
    }

    public PreferencesStoreModule(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
        this.A00 = new PreferencesManager();
        this.A01 = new PreferencesStoreModuleListener();
        this.A02 = new HashMap<>();
    }

    public static final void A00(String str) {
        Log.e("PreferencesStoreModule", AbstractC10410d4.A0G("Failed to get key: ", str));
    }

    public static final void A01(String str, boolean z, Promise promise) {
        if (z) {
            promise.resolve(null);
            return;
        }
        Exception exc = new Exception(AbstractC10410d4.A0G("Failed to set key: ", str));
        Log.e("PreferencesStoreModule", exc.getMessage(), exc);
        promise.reject(exc);
    }

    @Override // X.AbstractC19300ui
    public final Boolean getBoolean(String str) {
        C12060fs.A0P(str, 0);
        Pair pair = this.A00.getBoolean(str);
        if (((Boolean) pair.first).booleanValue()) {
            return (Boolean) pair.second;
        }
        A00(str);
        return null;
    }

    @Override // X.AbstractC19300ui
    public final Double getDouble(String str) {
        C12060fs.A0P(str, 0);
        Pair pair = this.A00.getDouble(str);
        if (AnonymousClass000.A1W(pair.first)) {
            return (Double) pair.second;
        }
        A00(str);
        return null;
    }

    @Override // X.AbstractC19300ui
    public final Double getFloat(String str) {
        C12060fs.A0P(str, 0);
        if (AnonymousClass000.A1W(this.A00.getFloat(str).first)) {
            return Double.valueOf(AnonymousClass001.A01(r1.second));
        }
        A00(str);
        return null;
    }

    @Override // X.AbstractC19300ui
    public final Double getInteger(String str) {
        C12060fs.A0P(str, 0);
        if (((Boolean) this.A00.getInteger(str).first).booleanValue()) {
            return Double.valueOf(((Number) r1.second).intValue());
        }
        A00(str);
        return null;
    }

    @Override // X.AbstractC19300ui
    public final Double getLong(String str) {
        C12060fs.A0P(str, 0);
        if (((Boolean) this.A00.getLong(str).first).booleanValue()) {
            return Double.valueOf(((Number) r1.second).longValue());
        }
        A00(str);
        return null;
    }

    @Override // X.AbstractC19300ui
    public final String getString(String str) {
        C12060fs.A0P(str, 0);
        Pair string = this.A00.getString(str);
        if (AnonymousClass000.A1W(string.first)) {
            return (String) string.second;
        }
        A00(str);
        return null;
    }

    @Override // X.AbstractC19300ui
    public final String getType(String str) {
        C12060fs.A0P(str, 0);
        Pair type = this.A00.getType(str);
        if (AnonymousClass000.A1W(type.first)) {
            return ((PreferencesManager.Type) type.second).name();
        }
        A00(str);
        return null;
    }

    @Override // X.AbstractC24531Cs, com.facebook.react.bridge.NativeModule
    public final void invalidate() {
        this.A00.clearListener();
    }

    @Override // X.AbstractC19300ui
    public final void setBoolean(String str, boolean z, Promise promise) {
        C12060fs.A0U(str, promise);
        A01(str, this.A00.set(str, z), promise);
    }

    @Override // X.AbstractC19300ui
    public final void setDouble(String str, double d, Promise promise) {
        C12060fs.A0U(str, promise);
        A01(str, this.A00.set(str, d), promise);
    }

    @Override // X.AbstractC19300ui
    public final void setFloat(String str, double d, Promise promise) {
        C12060fs.A0U(str, promise);
        A01(str, this.A00.set(str, (float) d), promise);
    }

    @Override // X.AbstractC19300ui
    public final void setInteger(String str, double d, Promise promise) {
        C12060fs.A0U(str, promise);
        A01(str, this.A00.set(str, (int) d), promise);
    }

    @Override // X.AbstractC19300ui
    public final void setLong(String str, double d, Promise promise) {
        C12060fs.A0U(str, promise);
        A01(str, this.A00.set(str, (long) d), promise);
    }

    @Override // X.AbstractC19300ui
    public final void setString(String str, String str2, Promise promise) {
        C12060fs.A0W(str, str2, promise);
        A01(str, this.A00.set(str, str2), promise);
    }

    @Override // X.AbstractC19300ui
    public final void subscribe(String str, Promise promise) {
        boolean zA0c = C12060fs.A0c(str, promise);
        HashMap<String, Integer> map = this.A02;
        Integer numValueOf = map.get(str);
        if (numValueOf == null) {
            numValueOf = Integer.valueOf(zA0c ? 1 : 0);
        }
        int iIntValue = numValueOf.intValue();
        AnonymousClass001.A1D(str, map, iIntValue + 1);
        if (iIntValue == 0) {
            PreferencesManager preferencesManager = this.A00;
            PreferencesStoreModuleListener preferencesStoreModuleListener = this.A01;
            Set<String> setKeySet = map.keySet();
            C12060fs.A0L(setKeySet);
            preferencesManager.setListener(preferencesStoreModuleListener, (String[]) setKeySet.toArray(new String[0]));
        }
        promise.resolve(null);
    }

    /* JADX WARN: Type inference failed for: r2v0, types: [boolean] */
    @Override // X.AbstractC19300ui
    public final void unsubscribe(String str, Promise promise) {
        ?? A0e = C12060fs.A0e(str, promise);
        HashMap<String, Integer> map = this.A02;
        Integer num = map.get(str);
        if (num == null) {
            AbstractC10410d4.A0f("Cannot unsubscribe because already not subscribed to key: ", str, "PreferencesStoreModule");
        } else {
            int iIntValue = num.intValue();
            if (iIntValue <= A0e) {
                map.remove(str);
                PreferencesManager preferencesManager = this.A00;
                PreferencesStoreModuleListener preferencesStoreModuleListener = this.A01;
                Set<String> setKeySet = map.keySet();
                C12060fs.A0L(setKeySet);
                preferencesManager.setListener(preferencesStoreModuleListener, (String[]) setKeySet.toArray(new String[0]));
            } else {
                AnonymousClass001.A1D(str, map, iIntValue - (A0e == true ? 1 : 0));
            }
        }
        promise.resolve(null);
    }
}
