package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
@java.lang.Deprecated
/* loaded from: classes2.dex */
public class N4 {
    public static boolean A00;

    public static void A00(String str, StringBuilder sb) {
        if (A00) {
            C0132Jh.A01("DeviceConfigClientReceiver", str);
        } else {
            C0132Jh.A01("DeviceConfigClientReceiver", "Some error occurred.");
        }
        sb.append(str);
        sb.append("\n");
    }
}
