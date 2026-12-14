package X;

import com.oculus.assistant.R;
import com.oculus.assistant.panel.IDxPDialogShape3S0100000_1;
import com.oculus.assistant.panel.components.TextComponentBuilder;

/* renamed from: X.0VL, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0VL {
    public final C0VQ A00;
    public final Runnable A01;
    public final String A02;

    public C0VL(Runnable runnable, String str) {
        this.A02 = str;
        this.A01 = runnable;
        IDxPDialogShape3S0100000_1 iDxPDialogShape3S0100000_1 = new IDxPDialogShape3S0100000_1(this, 2);
        iDxPDialogShape3S0100000_1.setId("NUX_VOICE_STORAGE_OPT_OUT_DIALOG");
        iDxPDialogShape3S0100000_1.setDialogType("dialog");
        iDxPDialogShape3S0100000_1.setAutoCloseOnAction(false);
        iDxPDialogShape3S0100000_1.setBackButtonEnabled(false);
        iDxPDialogShape3S0100000_1.setWidth(500);
        iDxPDialogShape3S0100000_1.setHeight(250);
        iDxPDialogShape3S0100000_1.setTitle(R.string.nux_voice_storage_strategy_opt_out_title);
        iDxPDialogShape3S0100000_1.setPrimaryButton(R.string.nux_voice_storage_strategy_opt_out_primary_button);
        iDxPDialogShape3S0100000_1.setSecondaryButton((String) null);
        TextComponentBuilder A0E = C0SA.A0E(R.string.nux_voice_storage_strategy_opt_out_description);
        A0E.setTopMargin(8);
        iDxPDialogShape3S0100000_1.addComponents(A0E);
        this.A00 = iDxPDialogShape3S0100000_1;
        C0VQ.A01(iDxPDialogShape3S0100000_1);
    }
}
