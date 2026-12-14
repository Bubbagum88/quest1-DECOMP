package X;

import com.oculus.assistant.R;

/* renamed from: X.0Z4, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0Z4 {
    public static String A00 = "IDLE";
    public static int A01;

    public static final int A00(String str) {
        boolean A1O = C0S9.A1O(C05420dw.A00.A00, "enable_assistant_branding_v2");
        boolean equals = str.equals("TRANSCRIPTION");
        return A1O ? (equals || str.equals("LISTENING")) ? R.drawable.ic_attn_branded_listening_intro_v2 : R.drawable.ic_attn_branded_output_intro_v2 : (equals || str.equals("LISTENING")) ? R.drawable.ic_attn_branded_listening_intro : R.drawable.ic_attn_branded_output_intro;
    }

    public static final int A01(String str) {
        boolean A1O = C0S9.A1O(C05420dw.A00.A00, "enable_assistant_branding_v2");
        boolean equals = str.equals("TRANSCRIPTION");
        return A1O ? (equals || str.equals("LISTENING")) ? R.drawable.ic_attn_branded_listening_loop_v2 : R.drawable.ic_attn_branded_output_loop_v2 : (equals || str.equals("LISTENING")) ? R.drawable.ic_attn_branded_listening_loop : R.drawable.ic_attn_branded_default;
    }

    public static final int A02(String str) {
        boolean A1O = C0S9.A1O(C05420dw.A00.A00, "enable_assistant_branding_v2");
        boolean A0D = C02940Rv.A0D(str, "TRANSCRIPTION");
        return A1O ? (A0D || C02940Rv.A0D(str, "LISTENING")) ? R.drawable.ic_attn_branded_listening_to_output_v2 : R.drawable.ic_attn_branded_output_out_v2 : (A0D || C02940Rv.A0D(str, "LISTENING")) ? R.drawable.ic_attn_branded_listening_to_output : R.drawable.ic_attn_branded_output_out;
    }

    public static final void A03() {
        C0LX.A0F("AttentionSystemStateMachine", AnonymousClass002.A02("clearing state from ", A00));
        A00 = "IDLE";
    }
}
