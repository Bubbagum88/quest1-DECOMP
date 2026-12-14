package X;

import android.content.res.Resources;
import com.facebook.assistant.clientplatform.logger.AssistantLogger;
import com.oculus.assistant.R;
import com.oculus.assistant.panel.components.BaseComponentBuilder;
import com.oculus.assistant.panel.components.ButtonComponentBuilder;
import com.oculus.assistant.panel.components.FrameLayoutComponentBuilder;
import com.oculus.assistant.panel.components.Icon;
import com.oculus.assistant.panel.components.LinearLayoutComponentBuilder;
import com.oculus.assistant.panel.components.RemoteImageViewComponentBuilder;
import com.oculus.assistant.panel.components.TextComponentBuilder;
import java.util.Arrays;

/* renamed from: X.0VY, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0VY {
    public EnumC03450Vy A00;
    public final Resources A01;
    public final AssistantLogger A02;
    public final String A03;
    public final String A04;
    public final String A05;

    public final BaseComponentBuilder A00() {
        FrameLayoutComponentBuilder frameLayoutComponentBuilder = new FrameLayoutComponentBuilder();
        RemoteImageViewComponentBuilder remoteImageViewComponentBuilder = new RemoteImageViewComponentBuilder(new Icon("privacy_icon", R.drawable.privacy_filled_24, Icon.ASSISTANT_PACKAGE));
        C0S9.A15(remoteImageViewComponentBuilder, 16);
        remoteImageViewComponentBuilder.setRightMargin(0);
        remoteImageViewComponentBuilder.setLeftMargin(45);
        frameLayoutComponentBuilder.addComponentBuilder(remoteImageViewComponentBuilder);
        ButtonComponentBuilder buttonComponentBuilder = new ButtonComponentBuilder(this.A01.getString(R.string.assistant_nux_welcome_step_learn_more_link_text), C0S9.A0Q());
        buttonComponentBuilder.id = "tertiary";
        C0S9.A16(buttonComponentBuilder, 42);
        C0S9.A14(buttonComponentBuilder, -1);
        buttonComponentBuilder.buttonStyle = "borderless";
        buttonComponentBuilder.setTopMargin(0);
        frameLayoutComponentBuilder.addComponentBuilder(buttonComponentBuilder);
        return frameLayoutComponentBuilder;
    }

    public final void A01(C0VQ c0vq) {
        c0vq.setTitle(this.A04);
        c0vq.setPrimaryButton(this.A03);
        c0vq.setSecondaryButton((String) null);
        C0S9.A0z(this.A02, this.A05, "learn_more_shown");
        LinearLayoutComponentBuilder linearLayoutComponentBuilder = new LinearLayoutComponentBuilder();
        linearLayoutComponentBuilder.orientation = 1;
        C0S9.A14(linearLayoutComponentBuilder, -1);
        linearLayoutComponentBuilder.addComponentBuilder(new TextComponentBuilder(this.A01.getString(R.string.nux_privacy_notice_complete)));
        c0vq.addComponents((BaseComponentBuilder[]) Arrays.copyOf(new BaseComponentBuilder[]{linearLayoutComponentBuilder}, 1));
    }

    public final boolean A02() {
        switch (this.A00.ordinal()) {
            case 0:
                this.A00 = EnumC03450Vy.MAIN_SCREEN_ACTIVE;
                return true;
            case 1:
                return false;
            default:
                throw new C09Y();
        }
    }

    public C0VY(String str) {
        this.A05 = str;
        Resources resources = C0Hx.A00().getResources();
        this.A01 = resources;
        this.A02 = C09740po.A00;
        this.A00 = EnumC03450Vy.MAIN_SCREEN_ACTIVE;
        this.A04 = C0S9.A0a(resources, R.string.nux_privacy_notice_title);
        this.A03 = C0S9.A0a(resources, R.string.nux_voice_storage_strategy_learn_more_close);
    }
}
