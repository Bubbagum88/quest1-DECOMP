package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0oH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public enum EnumC07290oH {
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

    public static final Map<Integer, EnumC07290oH> map = Collections.unmodifiableMap(new HashMap<Integer, EnumC07290oH>() { // from class: X.0oI
        {
            for (EnumC07290oH enumC07290oH : EnumC07290oH.values()) {
                put(Integer.valueOf(enumC07290oH.mValue), enumC07290oH);
            }
        }
    });
    public final int mValue;

    public static EnumC07290oH fromInt(int i) {
        return map.get(Integer.valueOf(i));
    }

    EnumC07290oH(int i) {
        this.mValue = i;
    }
}
