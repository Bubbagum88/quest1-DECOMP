package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2Yx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC09722Yx {
    CONNECT(1),
    CONNACK(2),
    PUBLISH(3),
    PUBACK(4),
    PUBREC(5),
    PUBREL(6),
    PUBCOMP(7),
    SUBSCRIBE(8),
    SUBACK(9),
    UNSUBSCRIBE(10),
    UNSUBACK(11),
    PINGREQ(12),
    PINGRESP(13),
    DISCONNECT(14);

    public static final Map<Integer, EnumC09722Yx> map = Collections.unmodifiableMap(new HashMap<Integer, EnumC09722Yx>() { // from class: X.2ZU
        {
            for (EnumC09722Yx enumC09722Yx : EnumC09722Yx.values()) {
                put(Integer.valueOf(enumC09722Yx.mValue), enumC09722Yx);
            }
        }
    });
    public final int mValue;

    public static EnumC09722Yx fromInt(int i) {
        return map.get(Integer.valueOf(i));
    }

    EnumC09722Yx(int i) {
        this.mValue = i;
    }
}
