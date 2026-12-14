package X;

import com.oculus.assistant.R;
import com.oculus.assistant.panel.components.ButtonComponentBuilder;
import com.oculus.assistant.panel.components.FrameLayoutComponentBuilder;
import com.oculus.assistant.panel.components.Icon;
import com.oculus.assistant.panel.components.LinearLayoutComponentBuilder;
import com.oculus.assistant.panel.components.RemoteImageViewComponentBuilder;
import com.oculus.assistant.panel.components.TextComponentBuilder;
import org.json.JSONObject;

/* renamed from: X.0WT, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0WT extends FrameLayoutComponentBuilder {
    public C0WW A00;
    public boolean A01;
    public final RemoteImageViewComponentBuilder A02;
    public final ButtonComponentBuilder A03;
    public final RemoteImageViewComponentBuilder A04;
    public final TextComponentBuilder A05;

    public final void A00(boolean z) {
        this.A01 = z;
        int i = R.drawable.play_circle_filled_24;
        if (z) {
            i = R.drawable.pause_circle_filled_24;
        }
        this.A04.icon = new Icon("play button", i, Icon.ASSISTANT_PACKAGE);
    }

    @Override // com.oculus.assistant.panel.components.FrameLayoutComponentBuilder, com.oculus.assistant.panel.components.BaseComponentBuilder
    public final void onToJsonObject(JSONObject jSONObject) {
        TextComponentBuilder textComponentBuilder = this.A05;
        C0WW c0ww = this.A00;
        textComponentBuilder.value = c0ww.A02;
        RemoteImageViewComponentBuilder remoteImageViewComponentBuilder = this.A04;
        String str = c0ww.A00;
        remoteImageViewComponentBuilder.id = AnonymousClass002.A02("play-", str);
        this.A03.id = AnonymousClass002.A02("play-", str);
        this.A02.id = AnonymousClass002.A02("select-", str);
        super.onToJsonObject(jSONObject);
    }

    public C0WT() {
        setBottomMargin(4);
        this.width = -1;
        RemoteImageViewComponentBuilder remoteImageViewComponentBuilder = new RemoteImageViewComponentBuilder();
        this.A02 = remoteImageViewComponentBuilder;
        remoteImageViewComponentBuilder.width = -1;
        remoteImageViewComponentBuilder.height = 52;
        remoteImageViewComponentBuilder.setBackgroundRes(R.drawable.transparent);
        remoteImageViewComponentBuilder.setImageRes(R.drawable.rounded_rect_button);
        addComponentBuilder(remoteImageViewComponentBuilder);
        LinearLayoutComponentBuilder linearLayoutComponentBuilder = new LinearLayoutComponentBuilder();
        linearLayoutComponentBuilder.orientation = 1;
        linearLayoutComponentBuilder.setLayoutGravity("center-vertical");
        TextComponentBuilder textComponentBuilder = new TextComponentBuilder((String) null);
        this.A05 = textComponentBuilder;
        textComponentBuilder.width = -1;
        textComponentBuilder.setLeftMargin(24);
        textComponentBuilder.height = 52;
        textComponentBuilder.setTextGravity("center-vertical");
        addComponentBuilder(textComponentBuilder);
        ButtonComponentBuilder buttonComponentBuilder = new ButtonComponentBuilder();
        this.A03 = buttonComponentBuilder;
        buttonComponentBuilder.buttonStyle = "borderless";
        buttonComponentBuilder.height = 52;
        buttonComponentBuilder.width = -1;
        C0S9.A15(buttonComponentBuilder, 19);
        addComponentBuilder(buttonComponentBuilder);
        RemoteImageViewComponentBuilder remoteImageViewComponentBuilder2 = new RemoteImageViewComponentBuilder();
        this.A04 = remoteImageViewComponentBuilder2;
        C0S9.A13(remoteImageViewComponentBuilder2, 42);
        remoteImageViewComponentBuilder2.setPadding(12);
        remoteImageViewComponentBuilder2.icon = new Icon("play icon", R.drawable.play_circle_filled_24, Icon.ASSISTANT_PACKAGE);
        C0S9.A15(remoteImageViewComponentBuilder2, 21);
        addComponentBuilder(remoteImageViewComponentBuilder2);
    }
}
