package com.oculus.modules.codegen;

import X.AnonymousClass000;
import X.C06910gm;
import com.oculus.panellib.modules.RCTBaseJavaModule;
import java.util.ArrayList;
import java.util.List;

/* loaded from: classes2.dex */
public abstract class PreferencesStoreModule extends RCTBaseJavaModule {
    public static final String MODULE_NAME = "PreferencesStoreModule";

    public abstract Boolean getBooleanImpl(String str);

    public abstract Double getDoubleImpl(String str);

    public abstract Double getFloatImpl(String str);

    public abstract Double getIntegerImpl(String str);

    public abstract Double getLongImpl(String str);

    public abstract String getStringImpl(String str);

    public abstract String getTypeImpl(String str);

    public final String marshallJSConstants() {
        return null;
    }

    public abstract void setBooleanImpl(String str, boolean z, Resolver resolver);

    public abstract void setDoubleImpl(String str, double d, Resolver resolver);

    public abstract void setFloatImpl(String str, double d, Resolver resolver);

    public abstract void setIntegerImpl(String str, double d, Resolver resolver);

    public abstract void setLongImpl(String str, double d, Resolver resolver);

    public abstract void setStringImpl(String str, String str2, Resolver resolver);

    public void shutdownModule() {
    }

    public abstract void subscribeImpl(String str, Resolver resolver);

    public abstract void unsubscribeImpl(String str, Resolver resolver);

    public final void emitOnChanged(List list) {
        nativeEmitEventWithJsonData(this.RVRCtxTag, "PreferencesStoreModule_onChanged", String.valueOf(NativeModuleParcel.convertStringListToJSONArray(list)));
    }

    public static final List describe() {
        ArrayList A0i = AnonymousClass000.A0i();
        C06910gm.A1H("getBoolean", "-s", A0i);
        C06910gm.A1H("getDouble", "-s", A0i);
        C06910gm.A1H("getFloat", "-s", A0i);
        C06910gm.A1H("getInteger", "-s", A0i);
        C06910gm.A1H("getLong", "-s", A0i);
        C06910gm.A1H("getString", "-s", A0i);
        C06910gm.A1H("getType", "-s", A0i);
        C06910gm.A1H("setBoolean", "+sbii", A0i);
        C06910gm.A1H("setDouble", "+sdii", A0i);
        C06910gm.A1H("setFloat", "+sdii", A0i);
        C06910gm.A1H("setInteger", "+sdii", A0i);
        C06910gm.A1H("setLong", "+sdii", A0i);
        C06910gm.A1H("setString", "+ssii", A0i);
        C06910gm.A1H("subscribe", "+sii", A0i);
        C06910gm.A1H("unsubscribe", "+sii", A0i);
        return A0i;
    }

    public final Object getBoolean(String str) {
        return getBooleanImpl(str);
    }

    public final Object getDouble(String str) {
        return getDoubleImpl(str);
    }

    public final Object getFloat(String str) {
        return getFloatImpl(str);
    }

    public final Object getInteger(String str) {
        return getIntegerImpl(str);
    }

    public final Object getLong(String str) {
        return getLongImpl(str);
    }

    public final String getModuleName() {
        return MODULE_NAME;
    }

    public final Object getString(String str) {
        return getStringImpl(str);
    }

    public final Object getType(String str) {
        return getTypeImpl(str);
    }

    public final void setBoolean(String str, boolean z, int i, int i2) {
        setBooleanImpl(str, z, ResolverFactory.createVoidResolver(this, i, i2));
    }

    public final void setDouble(String str, double d, int i, int i2) {
        setDoubleImpl(str, d, ResolverFactory.createVoidResolver(this, i, i2));
    }

    public final void setFloat(String str, double d, int i, int i2) {
        setFloatImpl(str, d, ResolverFactory.createVoidResolver(this, i, i2));
    }

    public final void setInteger(String str, double d, int i, int i2) {
        setIntegerImpl(str, d, ResolverFactory.createVoidResolver(this, i, i2));
    }

    public final void setLong(String str, double d, int i, int i2) {
        setLongImpl(str, d, ResolverFactory.createVoidResolver(this, i, i2));
    }

    public final void setString(String str, String str2, int i, int i2) {
        setStringImpl(str, str2, ResolverFactory.createVoidResolver(this, i, i2));
    }

    public final void subscribe(String str, int i, int i2) {
        subscribeImpl(str, ResolverFactory.createVoidResolver(this, i, i2));
    }

    public final void unsubscribe(String str, int i, int i2) {
        unsubscribeImpl(str, ResolverFactory.createVoidResolver(this, i, i2));
    }
}
