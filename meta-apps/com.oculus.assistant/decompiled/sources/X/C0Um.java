package X;

import android.content.res.Resources;
import com.oculus.assistant.R;
import com.oculus.assistant.panel.AssistantPanelManager;

/* renamed from: X.0Um, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0Um extends C0VQ {
    @Override // X.C0VQ
    public final void onPrimaryAction() {
        C0SB.A01(C09740po.A00, AnonymousClass002.A07("{\"ue_channel\": \"homeDialogModal\", \"event_type\": \"", "tryIt", "\"}"));
    }

    public C0Um() {
        String A01 = C03310Vh.A01();
        C02940Rv.A03(A01);
        Resources resources = C0Hx.A00().getResources();
        C02940Rv.A03(resources);
        setId("dlg-ww2-migration-day");
        setTitle(C0S9.A0b(resources, A01, R.string.ww_migration_day_title));
        setDescription(C0S9.A0b(resources, A01, R.string.ww_migration_day_description));
        setPrimaryButton(R.string.ww_try_it_button);
        setTertiaryButton(R.string.ww_not_now_button);
        StringBuilder A0O = AnonymousClass000.A0O("android.resource://");
        A0O.append(resources.getResourcePackageName(R.drawable.dialog_banner));
        A0O.append('/');
        A0O.append(resources.getResourceTypeName(R.drawable.dialog_banner));
        A0O.append('/');
        setHero(AnonymousClass000.A0G(resources.getResourceEntryName(R.drawable.dialog_banner), A0O));
    }

    @Override // X.C0VQ
    public final void onTertiaryAction() {
        AssistantPanelManager.A04();
        C0SB.A01(C09740po.A00, AnonymousClass002.A07("{\"ue_channel\": \"homeDialogModal\", \"event_type\": \"", "notNow", "\"}"));
    }
}
