package X;

import android.app.Application;
import com.oculus.assistant.R;
import com.oculus.assistant.panel.components.ButtonComponentBuilder;
import com.oculus.assistant.panel.components.LinearLayoutComponentBuilder;
import com.oculus.assistant.panel.components.TextComponentBuilder;

/* renamed from: X.0X4, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0X4 {
    public final C0XD A00(C06420gb c06420gb) {
        C02940Rv.A07(c06420gb, 0);
        C0XD c0xd = new C0XD();
        Application A06 = C0S9.A06();
        LinearLayoutComponentBuilder linearLayoutComponentBuilder = new LinearLayoutComponentBuilder();
        linearLayoutComponentBuilder.orientation = 0;
        C0S9.A13(linearLayoutComponentBuilder, -1);
        LinearLayoutComponentBuilder linearLayoutComponentBuilder2 = new LinearLayoutComponentBuilder();
        linearLayoutComponentBuilder2.orientation = 1;
        C0S9.A15(linearLayoutComponentBuilder2, 16);
        C0S9.A16(linearLayoutComponentBuilder2, -2);
        C0S9.A14(linearLayoutComponentBuilder2, 250);
        String str = c06420gb.A00;
        if (str != null && str.length() != 0) {
            linearLayoutComponentBuilder2.addComponentBuilder(new TextComponentBuilder(str));
        }
        TextComponentBuilder textComponentBuilder = new TextComponentBuilder(c06420gb.A03);
        textComponentBuilder.textStyle = "body1-secondary";
        linearLayoutComponentBuilder2.addComponentBuilder(textComponentBuilder);
        linearLayoutComponentBuilder.addComponentBuilder(linearLayoutComponentBuilder2);
        ButtonComponentBuilder A0D = C0SA.A0D(A06.getString(R.string.tip_button_discovery_title));
        C0S9.A14(A0D, 62);
        C0S9.A16(A0D, 40);
        A0D.buttonStyle = "primary";
        A0D.id = "contextual_tip_button_nux";
        linearLayoutComponentBuilder.addComponentBuilder(A0D);
        c0xd.A02 = linearLayoutComponentBuilder;
        return c0xd;
    }
}
