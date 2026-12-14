package X;

import android.content.res.Resources;
import com.oculus.assistant.R;
import com.oculus.assistant.panel.AssistantPanelManager;
import com.oculus.assistant.panel.IDxPDialogShape3S0100000_1;
import com.oculus.assistant.panel.components.BaseComponentBuilder;
import com.oculus.assistant.panel.components.TextComponentBuilder;
import java.util.Arrays;

/* renamed from: X.0VN, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0VN {
    public final C0VY A00;
    public final C0VQ A01;
    public final Resources A02;

    public static final void A00(String str) {
        C0SB.A01(C09740po.A00, AnonymousClass002.A07("{\"ue_channel\": \"nuxliteQuickSetup\", \"event_type\": \"", str, "\"}"));
    }

    public C0VN() {
        Resources resources = C0Hx.A00().getResources();
        C02940Rv.A03(resources);
        this.A02 = resources;
        this.A00 = new C0VY("dlg-nuxlite-quicksetup");
        IDxPDialogShape3S0100000_1 iDxPDialogShape3S0100000_1 = new IDxPDialogShape3S0100000_1(this, 1);
        iDxPDialogShape3S0100000_1.setId("dlg-nuxlite-quicksetup");
        iDxPDialogShape3S0100000_1.setAutoCloseOnAction(false);
        iDxPDialogShape3S0100000_1.setBackButtonEnabled(false);
        iDxPDialogShape3S0100000_1.setDialogType("dialog");
        iDxPDialogShape3S0100000_1.setHeight(650);
        this.A01 = iDxPDialogShape3S0100000_1;
        A02(iDxPDialogShape3S0100000_1, false);
        C0VQ.A01(iDxPDialogShape3S0100000_1);
    }

    public final void A01() {
        C0Z0 A00 = C0Z0.A00();
        C0Z5 c0z5 = new C0Z5(R.layout.popover_view);
        c0z5.A01(C0S9.A0b(this.A02, AnonymousClass002.A05("[img src=", "/]", R.drawable.oculus_btn_small), R.string.nuxlite_popover_body), "setText", R.id.tip_title);
        c0z5.A01("android.resource://com.oculus.assistant/raw/assistant_nux_double_tap_video_quest2_branding_v2", "setVideo", R.id.video_view);
        A00.A06(c0z5);
        C0Z0.A01(A00, 20000);
        AssistantPanelManager assistantPanelManager = AssistantPanelManager.A0A;
        AssistantPanelManager.A07(false);
        AssistantPanelManager.A05(assistantPanelManager, A00);
        C03560Wo.A00(new C0US() { // from class: X.0W1
            @Override // X.C0US
            public final void A4z(String str, String str2, String str3) {
                AssistantPanelManager.A02();
            }
        }, "popover_view");
    }

    public final void A02(C0VQ c0vq, boolean z) {
        c0vq.clearComponents();
        C0VY c0vy = this.A00;
        if (c0vy.A00 == EnumC03450Vy.LEARN_MORE_ACTIVE) {
            c0vq.setHero(null);
            c0vy.A01(c0vq);
        } else {
            c0vq.setTitle(R.string.nuxlite_title);
            c0vq.setPrimaryButton(R.string.nuxlite_enable_button);
            c0vq.setSecondaryButton(R.string.nuxlite_not_now_button);
            c0vq.setHeroAsset("nuxlite_hero.png");
            TextComponentBuilder A0E = C0SA.A0E(R.string.nuxlite_description);
            A0E.setBottomMargin(4);
            A0E.setTopMargin(4);
            c0vq.addComponents((BaseComponentBuilder[]) Arrays.copyOf(new BaseComponentBuilder[]{A0E, c0vy.A00()}, 2));
        }
        if (z) {
            C0SA.A0a(c0vq);
        }
    }
}
