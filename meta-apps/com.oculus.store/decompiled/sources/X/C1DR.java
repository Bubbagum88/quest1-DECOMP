package X;

import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.1DR, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1DR extends AbstractC24541Cu implements TurboModule {
    @ReactMethod
    public abstract void createAudio(String str, ReadableMap readableMap);

    @ReactMethod
    public abstract void destroy(String str);

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "AudioModule";
    }

    @ReactMethod
    public abstract void play(String str, ReadableMap readableMap);

    @ReactMethod
    public abstract void playEnvironmental(ReadableMap readableMap);

    @ReactMethod
    public abstract void playOneShot(ReadableMap readableMap);

    @ReactMethod
    public abstract void stop(String str);

    @ReactMethod
    public abstract void stopEnvironmental();
}
