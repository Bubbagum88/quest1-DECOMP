package X;

import com.facebook.react.bridge.Callback;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReactModuleWithSpec;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.0tM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC11720tM extends AbstractC01330Di implements TurboModule, ReactModuleWithSpec {
    @ReactMethod
    public abstract void createAudio(String str, ReadableMap readableMap);

    @ReactMethod
    public abstract void destroy(String str);

    @ReactMethod
    public abstract void load(ReadableMap readableMap, Callback callback);

    @ReactMethod
    public abstract void play(String str, ReadableMap readableMap);

    @ReactMethod
    public abstract void playEnvironmental(ReadableMap readableMap);

    @ReactMethod
    public abstract void playOneShot(ReadableMap readableMap);

    @ReactMethod
    public abstract void setEnvironmentalParams(ReadableMap readableMap);

    @ReactMethod
    public abstract void setParams(String str, ReadableMap readableMap);

    @ReactMethod
    public abstract void stop(String str);

    @ReactMethod
    public abstract void stopEnvironmental();

    @ReactMethod
    public abstract void unload(ReadableMap readableMap);

    public AbstractC11720tM(C0QP c0qp) {
        super(c0qp);
    }
}
