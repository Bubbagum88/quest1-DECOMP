package X;

import android.content.res.Resources;
import com.facebook.assistant.clientplatform.logger.AssistantLogger;
import com.oculus.assistant.R;
import com.oculus.assistant.panel.IDxPDialogShape3S0100000_1;
import com.oculus.assistant.panel.components.BaseComponentBuilder;
import com.oculus.assistant.panel.components.TextComponentBuilder;
import java.util.Arrays;

/* renamed from: X.0VM, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0VM {
    public final Resources A00;
    public final AssistantLogger A01 = C09740po.A00;
    public final C0VY A02;
    public final C0VQ A03;
    public final String A04;
    public final String A05;
    public final boolean A06;

    public C0VM(String str) {
        this.A04 = str;
        String A00 = C03310Vh.A00();
        C02940Rv.A03(A00);
        this.A05 = A00;
        this.A06 = C03310Vh.A04();
        this.A00 = C0Hx.A00().getResources();
        this.A02 = new C0VY("voice_storage_nux_v2_");
        IDxPDialogShape3S0100000_1 iDxPDialogShape3S0100000_1 = new IDxPDialogShape3S0100000_1(this, 4);
        iDxPDialogShape3S0100000_1.setId("NUX_VOICE_STORAGE_STEP_DIALOG");
        iDxPDialogShape3S0100000_1.setDialogType("dialog");
        iDxPDialogShape3S0100000_1.setAutoCloseOnAction(false);
        iDxPDialogShape3S0100000_1.setBackButtonEnabled(false);
        iDxPDialogShape3S0100000_1.setWidth(525);
        iDxPDialogShape3S0100000_1.setHeight(600);
        this.A03 = iDxPDialogShape3S0100000_1;
        A00(iDxPDialogShape3S0100000_1, false);
        C0VQ.A01(iDxPDialogShape3S0100000_1);
    }

    public final void A00(C0VQ c0vq, boolean z) {
        c0vq.clearComponents();
        C0VY c0vy = this.A02;
        if (c0vy.A00 == EnumC03450Vy.LEARN_MORE_ACTIVE) {
            c0vy.A01(c0vq);
        } else {
            Resources resources = this.A00;
            String str = this.A05;
            c0vq.setTitle(C0S9.A0b(resources, str, R.string.nux_voice_storage_main_title));
            c0vq.setPrimaryButton(R.string.nux_voice_storage_main_primary_button);
            c0vq.setSecondaryButton(R.string.nux_voice_storage_main_secondary_button);
            TextComponentBuilder A0E = C0SA.A0E(R.string.nux_voice_storage_main_description_bullet_title);
            A0E.setTopMargin(4);
            TextComponentBuilder textComponentBuilder = new TextComponentBuilder(resources.getString(R.string.nux_voice_storage_main_description_bullet_1));
            TextComponentBuilder A0E2 = C0SA.A0E(R.string.nux_voice_storage_main_description_bullet_2);
            TextComponentBuilder textComponentBuilder2 = new TextComponentBuilder(C0S9.A0b(resources, str, R.string.nux_voice_storage_main_description_bullet_3));
            textComponentBuilder2.setBottomMargin(4);
            TextComponentBuilder A0E3 = C0SA.A0E(R.string.nux_voice_storage_main_description_paragraph_1_title);
            TextComponentBuilder textComponentBuilder3 = new TextComponentBuilder(C0S9.A0b(resources, str, R.string.nux_voice_storage_main_description_paragraph_1_body_1));
            textComponentBuilder3.setBottomMargin(4);
            TextComponentBuilder textComponentBuilder4 = new TextComponentBuilder(C0S9.A0b(resources, str, R.string.nux_voice_storage_main_description_paragraph_1_body_2));
            textComponentBuilder4.setBottomMargin(4);
            TextComponentBuilder A0E4 = C0SA.A0E(R.string.nux_voice_storage_main_description_paragraph_2_title);
            TextComponentBuilder textComponentBuilder5 = new TextComponentBuilder(resources.getString(R.string.nux_voice_storage_main_description_paragraph_2_body));
            textComponentBuilder5.setBottomMargin(6);
            c0vq.addComponents((BaseComponentBuilder[]) Arrays.copyOf(new BaseComponentBuilder[]{A0E, textComponentBuilder, A0E2, textComponentBuilder2, A0E3, textComponentBuilder3, textComponentBuilder4, A0E4, textComponentBuilder5, c0vy.A00()}, 10));
        }
        if (z) {
            C0SA.A0a(c0vq);
        }
    }
}
