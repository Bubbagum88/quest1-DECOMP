package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Objects;
import com.oculus.messengervr.interfaces.MqttClientTypes;
import javax.annotation.concurrent.Immutable;

@Nullsafe(Nullsafe.Mode.LOCAL)
@Immutable
/* renamed from: X.1hu, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C1hu {
    DEFAULT(MqttClientTypes.DEFAULT_CLIENT_TYPE),
    PLATFORM("PLATFORM");

    public final String dbValue;

    C1hu(String str) {
        this.dbValue = str;
    }

    public static C1hu fromDbValue(String str) {
        for (C1hu c1hu : values()) {
            if (Objects.equal(c1hu.dbValue, str)) {
                return c1hu;
            }
        }
        return DEFAULT;
    }
}
