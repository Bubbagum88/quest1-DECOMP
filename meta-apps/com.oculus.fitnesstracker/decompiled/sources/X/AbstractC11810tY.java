package X;

import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReactModuleWithSpec;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.0tY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC11810tY extends AbstractC01330Di implements TurboModule, ReactModuleWithSpec {
    @ReactMethod
    public abstract void connect(String str);

    @ReactMethod
    public abstract void disconnect();

    @ReactMethod
    public abstract void getBluetoothInfo(Promise promise);

    @ReactMethod
    public abstract void scanAndConnect();

    public AbstractC11810tY(C0QP c0qp) {
        super(c0qp);
    }
}
