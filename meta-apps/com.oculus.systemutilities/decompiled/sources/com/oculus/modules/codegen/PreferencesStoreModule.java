package com.oculus.modules.codegen;

import android.util.Pair;
import com.oculus.panellib.modules.RCTBaseJavaModule;
import java.util.ArrayList;
import java.util.List;

/* loaded from: classes.dex */
public abstract class PreferencesStoreModule extends RCTBaseJavaModule {
    protected static final String MODULE_NAME = "PreferencesStoreModule";

    protected abstract Boolean getBooleanImpl(String str);

    protected abstract Double getDoubleImpl(String str);

    protected abstract Double getFloatImpl(String str);

    protected abstract Double getIntegerImpl(String str);

    protected abstract Double getLongImpl(String str);

    protected abstract String getStringImpl(String str);

    protected abstract String getTypeImpl(String str);

    protected final String marshallJSConstants() {
        return null;
    }

    protected abstract void setBooleanImpl(String str, boolean z, Resolver<Void> resolver);

    protected abstract void setDoubleImpl(String str, double d, Resolver<Void> resolver);

    protected abstract void setFloatImpl(String str, double d, Resolver<Void> resolver);

    protected abstract void setIntegerImpl(String str, double d, Resolver<Void> resolver);

    protected abstract void setLongImpl(String str, double d, Resolver<Void> resolver);

    protected abstract void setStringImpl(String str, String str2, Resolver<Void> resolver);

    public void shutdownModule() {
    }

    protected abstract void subscribeImpl(String str, Resolver<Void> resolver);

    protected abstract void unsubscribeImpl(String str, Resolver<Void> resolver);

    protected final String getModuleName() {
        return MODULE_NAME;
    }

    protected static final List<Pair<String, String>> describe() {
        ArrayList arrayList = new ArrayList();
        arrayList.add(new Pair("getBoolean", "-s"));
        arrayList.add(new Pair("getDouble", "-s"));
        arrayList.add(new Pair("getFloat", "-s"));
        arrayList.add(new Pair("getInteger", "-s"));
        arrayList.add(new Pair("getLong", "-s"));
        arrayList.add(new Pair("getString", "-s"));
        arrayList.add(new Pair("getType", "-s"));
        arrayList.add(new Pair("setBoolean", "+sbii"));
        arrayList.add(new Pair("setDouble", "+sdii"));
        arrayList.add(new Pair("setFloat", "+sdii"));
        arrayList.add(new Pair("setInteger", "+sdii"));
        arrayList.add(new Pair("setLong", "+sdii"));
        arrayList.add(new Pair("setString", "+ssii"));
        arrayList.add(new Pair("subscribe", "+sii"));
        arrayList.add(new Pair("unsubscribe", "+sii"));
        return arrayList;
    }

    public final void emitOnChanged(List<String> list) {
        nativeEmitEventWithJsonData(this.RVRCtxTag, "PreferencesStoreModule_onChanged", String.valueOf(NativeModuleParcel.convertStringListToJSONArray(list)));
    }

    protected final Object getBoolean(String str) {
        return getBooleanImpl(str);
    }

    protected final Object getDouble(String str) {
        return getDoubleImpl(str);
    }

    protected final Object getFloat(String str) {
        return getFloatImpl(str);
    }

    protected final Object getInteger(String str) {
        return getIntegerImpl(str);
    }

    protected final Object getLong(String str) {
        return getLongImpl(str);
    }

    protected final Object getString(String str) {
        return getStringImpl(str);
    }

    protected final Object getType(String str) {
        return getTypeImpl(str);
    }

    protected final void setBoolean(String str, boolean z, int i, int i2) {
        setBooleanImpl(str, z, ResolverFactory.createVoidResolver(this, i, i2));
    }

    protected final void setDouble(String str, double d, int i, int i2) {
        setDoubleImpl(str, d, ResolverFactory.createVoidResolver(this, i, i2));
    }

    protected final void setFloat(String str, double d, int i, int i2) {
        setFloatImpl(str, d, ResolverFactory.createVoidResolver(this, i, i2));
    }

    protected final void setInteger(String str, double d, int i, int i2) {
        setIntegerImpl(str, d, ResolverFactory.createVoidResolver(this, i, i2));
    }

    protected final void setLong(String str, double d, int i, int i2) {
        setLongImpl(str, d, ResolverFactory.createVoidResolver(this, i, i2));
    }

    protected final void setString(String str, String str2, int i, int i2) {
        setStringImpl(str, str2, ResolverFactory.createVoidResolver(this, i, i2));
    }

    protected final void subscribe(String str, int i, int i2) {
        subscribeImpl(str, ResolverFactory.createVoidResolver(this, i, i2));
    }

    protected final void unsubscribe(String str, int i, int i2) {
        unsubscribeImpl(str, ResolverFactory.createVoidResolver(this, i, i2));
    }
}
