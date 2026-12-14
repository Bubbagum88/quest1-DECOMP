package X;

import android.text.TextUtils;
import java.util.ArrayList;

/* renamed from: X.0eR, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC05560eR {
    UNKNOWN(0),
    ALOHA_AND_ALIKE(1),
    MESSENGER(2),
    MESSENGER_M(3),
    MESSENGER_M_INVOKED(4),
    EXPERIMENTAL(5),
    WORKCHAT_MEMORY(6),
    OCULUS(7),
    WORK_ASSIST(8),
    BLUE(9),
    STELLA(10),
    SPARK_TOOLS(11),
    MILAN(12);

    public final short mValue;

    EnumC05560eR(int i) {
        this.mValue = (short) i;
    }

    public static String[] names() {
        ArrayList A0R = AnonymousClass000.A0R();
        for (EnumC05560eR enumC05560eR : values()) {
            A0R.add(enumC05560eR.name());
        }
        return (String[]) A0R.toArray(new String[A0R.size()]);
    }

    public static EnumC05560eR valueOrDefault(String str, EnumC05560eR enumC05560eR) {
        try {
            return !TextUtils.isEmpty(str) ? valueOf(str) : enumC05560eR;
        } catch (IllegalArgumentException unused) {
            return enumC05560eR;
        }
    }

    public short value() {
        return this.mValue;
    }
}
