package X;

import android.content.res.Resources;
import com.oculus.assistant.R;

/* renamed from: X.0Vf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C03290Vf extends AbstractC03250Va {
    public InterfaceC04920co A00;
    public final C0W4 A01;
    public final String A02;
    public final String A03;
    public final String A04;

    public C03290Vf() {
        Resources resources = ((AbstractC03280Ve) this).A01;
        this.A03 = C0S9.A0a(resources, R.string.assistant_nux_take_screenshot_description);
        this.A04 = C0S9.A0a(resources, R.string.tts_take_a_photo_instruction);
        this.A01 = C0W4.TAKE_A_PHOTO;
        this.A02 = C0S9.A0a(resources, R.string.tts_double_tap_take_a_photo_error);
    }
}
