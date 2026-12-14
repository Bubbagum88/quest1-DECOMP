package X;

import android.content.res.Resources;
import com.oculus.assistant.R;
import com.oculus.os.SettingsManager;

/* renamed from: X.0VP, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0VP extends AbstractC03280Ve {
    public final Resources A00 = C0Hx.A00().getResources();
    public final C0VY A01 = new C0VY("welcome_nux_v2_");
    public final String A02;

    public C0VP() {
        super.A00 = C0VK.PRIVACY;
        this.A02 = C0S9.A0a(super.A01, R.string.tts_nux_welcome_step);
    }

    @Override // X.AbstractC03280Ve
    public final void A06() {
        new SettingsManager(C0Hx.A00()).setInt("oculus_button_doublepress_behavior", 2);
    }

    /* JADX WARN: Code restructure failed: missing block: B:16:0x0078, code lost:
    
        if (X.C0S9.A1O(X.C05420dw.A00.A00, "assistant_nux_refresh_enabled") == false) goto L16;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A09(X.C0VQ r5, boolean r6) {
        /*
            r4 = this;
            r5.clearComponents()
            X.0VY r3 = r4.A01
            X.0Vy r1 = r3.A00
            X.0Vy r0 = X.EnumC03450Vy.LEARN_MORE_ACTIVE
            if (r1 != r0) goto L18
            r0 = 0
            r5.setHero(r0)
            r3.A01(r5)
        L12:
            if (r6 == 0) goto L17
            X.C0SA.A0a(r5)
        L17:
            return
        L18:
            boolean r0 = X.C03310Vh.A04()
            java.lang.String r2 = "assistant_nux_welcome_image_branding.png"
            if (r0 == 0) goto L67
            android.content.res.Resources r1 = r4.A00
            r0 = 2131755098(0x7f10005a, float:1.9141066E38)
            java.lang.String r0 = r1.getString(r0)
            r5.setTitle(r0)
            r0 = 2131755094(0x7f100056, float:1.9141058E38)
            java.lang.String r0 = r1.getString(r0)
            r5.setPrimaryButton(r0)
        L36:
            r5.setHeroAsset(r2)
            r0 = 2131755062(0x7f100036, float:1.9140993E38)
            r5.setSecondaryButton(r0)
            r0 = 2131755091(0x7f100053, float:1.9141051E38)
            com.oculus.assistant.panel.components.TextComponentBuilder r4 = X.C0SA.A0E(r0)
            r0 = 4
            r4.setTopMargin(r0)
            r4.setBottomMargin(r0)
            r0 = 2131755092(0x7f100054, float:1.9141054E38)
            com.oculus.assistant.panel.components.TextComponentBuilder r2 = X.C0SA.A0E(r0)
            r1 = 3
            com.oculus.assistant.panel.components.BaseComponentBuilder r0 = r3.A00()
            com.oculus.assistant.panel.components.BaseComponentBuilder[] r0 = new com.oculus.assistant.panel.components.BaseComponentBuilder[]{r4, r2, r0}
            java.lang.Object[] r0 = java.util.Arrays.copyOf(r0, r1)
            com.oculus.assistant.panel.components.BaseComponentBuilder[] r0 = (com.oculus.assistant.panel.components.BaseComponentBuilder[]) r0
            r5.addComponents(r0)
            goto L12
        L67:
            boolean r0 = X.C03310Vh.A03()
            if (r0 != 0) goto L7a
            X.0du r0 = X.C05420dw.A00
            android.content.SharedPreferences r1 = r0.A00
            java.lang.String r0 = "assistant_nux_refresh_enabled"
            boolean r0 = X.C0S9.A1O(r1, r0)
            r1 = 1
            if (r0 != 0) goto L7b
        L7a:
            r1 = 0
        L7b:
            r0 = 2131755099(0x7f10005b, float:1.9141068E38)
            r5.setTitle(r0)
            r0 = 2131755095(0x7f100057, float:1.914106E38)
            if (r1 == 0) goto L8a
            r5.setPrimaryButton(r0)
            goto L36
        L8a:
            r5.setPrimaryButton(r0)
            java.lang.String r2 = "assistant_nux_welcome_image.png"
            goto L36
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0VP.A09(X.0VQ, boolean):void");
    }
}
