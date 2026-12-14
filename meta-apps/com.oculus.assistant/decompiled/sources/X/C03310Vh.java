package X;

/* renamed from: X.0Vh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C03310Vh {
    public static boolean A02() {
        return C0S9.A1O(C05420dw.A00.A00, "federated_new_consent_rollout") && C0bF.A00() >= 35;
    }

    public static boolean A03() {
        return C0S9.A1O(C05420dw.A00.A00, "oc_assistant_enable_ww_gen_two") && C0bF.A00() >= 46;
    }

    public static String A00() {
        return A03() ? C05420dw.A00.A00.getString("oc_assistant_next_gen_ww_noun", "Facebook") : "Voice Commands";
    }

    public static String A01() {
        return A03() ? C05420dw.A00.A00.getString("oc_assistant_next_gen_ww", "Hey Facebook") : "Hey Facebook";
    }

    public static boolean A04() {
        return A03() && C0S9.A1O(C05420dw.A00.A00, "assistant_nux_refresh_enabled");
    }
}
