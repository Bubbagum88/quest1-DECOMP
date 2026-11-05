package com.oculus.deviceconfigservice;

import com.facebook.infer.annotation.Nullsafe;
import kotlin.AnonymousClass000;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DeviceConfigOverriddenValueInfo<T> {
    public static final String TAG = "DeviceConfigOverriddenValueInfo";
    public final String mConfigParamName;
    public final T mValue;
    public final DeviceConfigValueSource mValueSource;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;TT;Lcom/oculus/deviceconfigservice/DeviceConfigValueSource;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public DeviceConfigOverriddenValueInfo(DeviceConfigValueSource deviceConfigValueSource, Object obj, String str) {
        this.mConfigParamName = str;
        this.mValue = obj;
        this.mValueSource = deviceConfigValueSource;
    }

    public final String toString() {
        StringBuilder sbA0b = AnonymousClass000.A0b();
        sbA0b.append(TAG);
        sbA0b.append(" | config param name: ");
        sbA0b.append(this.mConfigParamName);
        sbA0b.append(", value: ");
        sbA0b.append(String.valueOf(this.mValue));
        sbA0b.append(", source: ");
        return AnonymousClass000.A0U(this.mValueSource.toString(), sbA0b);
    }
}
