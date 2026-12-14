package X;

import android.content.Context;
import com.facebook.assistant.clientplatform.logger.AssistantLogger;
import com.oculus.assistant.R;
import com.oculus.assistant.panel.IDxPDialogShape3S0100000_1;
import com.oculus.assistant.panel.components.ListItemComponentBuilder;
import com.oculus.assistant.panel.components.TextComponentBuilder;

/* renamed from: X.0VX, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0VX {
    public EnumC03370Vo A00;
    public EnumC03370Vo A01;
    public String A02;
    public String A03;
    public boolean A04;
    public final Context A05;
    public final AssistantLogger A06;
    public final C10220r8 A07;
    public final C0VQ A08;
    public final Runnable A09;
    public final String A0A;

    public C0VX(Context context, Runnable runnable, String str) {
        C02940Rv.A07(str, 2);
        this.A05 = context;
        this.A0A = str;
        this.A09 = runnable;
        this.A06 = C09740po.A00;
        this.A07 = new C10220r8(C0Hx.A00());
        this.A04 = true;
        EnumC03370Vo enumC03370Vo = EnumC03370Vo.TRANSCRIPT;
        this.A00 = enumC03370Vo;
        this.A01 = enumC03370Vo;
        this.A02 = "voice_storage_nux_";
        this.A03 = "nux";
        IDxPDialogShape3S0100000_1 iDxPDialogShape3S0100000_1 = new IDxPDialogShape3S0100000_1(this, 3);
        iDxPDialogShape3S0100000_1.setId("NUX_VOICE_STORAGE_STEP_DIALOG");
        iDxPDialogShape3S0100000_1.setDialogType("dialog");
        iDxPDialogShape3S0100000_1.setAutoCloseOnAction(false);
        iDxPDialogShape3S0100000_1.setBackButtonEnabled(false);
        iDxPDialogShape3S0100000_1.setWidth(480);
        iDxPDialogShape3S0100000_1.setHeight(480);
        iDxPDialogShape3S0100000_1.setTitle(R.string.nux_voice_storage_transcript_title);
        iDxPDialogShape3S0100000_1.setPrimaryButton(R.string.nux_voice_storage_transcript_primary_button);
        iDxPDialogShape3S0100000_1.setSecondaryButton(R.string.nux_voice_storage_transcript_secondary_button);
        if (!C0S9.A1O(C0UW.A00, "user_in_nux")) {
            TextComponentBuilder A0E = C0SA.A0E(R.string.nux_voice_storage_transcript_update);
            A0E.setTopMargin(8);
            iDxPDialogShape3S0100000_1.addComponents(A0E);
        }
        TextComponentBuilder A0E2 = C0SA.A0E(R.string.nux_voice_storage_transcript_description_paragraph_1);
        A0E2.setTopMargin(8);
        A0E2.setBottomMargin(8);
        TextComponentBuilder A0E3 = C0SA.A0E(R.string.nux_voice_storage_transcript_description_paragraph_2);
        A0E3.setBottomMargin(8);
        TextComponentBuilder A0E4 = C0SA.A0E(R.string.nux_voice_storage_transcript_description_bullet_title);
        TextComponentBuilder A0E5 = C0SA.A0E(R.string.nux_voice_storage_transcript_description_bullet_1);
        TextComponentBuilder A0E6 = C0SA.A0E(R.string.nux_voice_storage_transcript_description_bullet_2);
        A0E6.setBottomMargin(8);
        String string = context.getString(R.string.nux_voice_storage_privacy_learn_more_button);
        C02940Rv.A03(string);
        ListItemComponentBuilder listItemComponentBuilder = new ListItemComponentBuilder(string);
        listItemComponentBuilder.id = "LEARN_MORE_ID";
        listItemComponentBuilder.chevron = true;
        iDxPDialogShape3S0100000_1.addComponents(A0E2, A0E3, A0E4, A0E5, A0E6, listItemComponentBuilder);
        this.A08 = iDxPDialogShape3S0100000_1;
        C0VQ.A01(iDxPDialogShape3S0100000_1);
    }
}
