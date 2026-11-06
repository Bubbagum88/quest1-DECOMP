package X;

import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.modules.deviceinfo.DeviceInfoModule;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;
import java.util.Map;

/* renamed from: X.1Gt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC25071Gt extends AbstractC24541Cu implements TurboModule {
    public final Map<String, Object> getConstants() {
        DeviceInfoModule deviceInfoModule = (DeviceInfoModule) this;
        WritableNativeMap writableNativeMapA01 = DeviceInfoModule.A01(deviceInfoModule);
        deviceInfoModule.A00 = writableNativeMapA01.copy();
        return AbstractC13750jS.A01(new C12230gM("Dimensions", writableNativeMapA01.toHashMap()), new C12230gM("isEdgeToEdge", Boolean.valueOf(AbstractC427123c.A00)));
    }

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "DeviceInfo";
    }
}
