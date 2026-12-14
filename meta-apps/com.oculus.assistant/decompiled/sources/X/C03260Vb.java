package X;

import android.content.res.Resources;
import android.media.MediaPlayer;
import android.os.Handler;
import com.facebook.assistant.clientplatform.logger.AssistantLogger;
import com.facebook.assistant.clientplatform.logger.assistantfederatedanalyticslogger.AssistantFederatedAnalyticsLogger;
import com.facebook.redex.IDxPListenerShape14S0000000_1;
import com.facebook.redex.IDxPListenerShape14S0100000_1;
import com.facebook.redex.IDxPListenerShape9S0200000_1;
import com.oculus.assistant.R;
import com.oculus.assistant.panel.AssistantPanelManager;
import com.oculus.assistant.panel.components.RemoteImageViewComponentBuilder;
import java.util.ArrayList;
import java.util.List;
import kotlin.jvm.internal.KtLambdaShape0S1200000;

/* renamed from: X.0Vb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C03260Vb {
    public AbstractC03280Ve A04;
    public AnonymousClass097 A05;
    public boolean A06;
    public final List A0A;
    public int A00 = -1;
    public MediaPlayer A01 = new MediaPlayer();
    public final C03360Vm A09 = new C03360Vm();
    public final Handler A08 = C0S9.A0F();
    public C10220r8 A02 = new C10220r8(C0Hx.A00());
    public boolean A07 = true;
    public final boolean A0B = C05420dw.A00.A00.getBoolean("assistant_nux_refresh_enabled", false);
    public C0WN A03 = new IDxPListenerShape14S0100000_1(this, 0);

    public C03260Vb(List list) {
        this.A0A = list;
    }

    public static final void A01(final EnumC03340Vk enumC03340Vk, final C03260Vb c03260Vb, final AbstractC03250Va abstractC03250Va) {
        boolean z;
        String A08;
        C0WN iDxPListenerShape14S0000000_1;
        C0S9.A1A(abstractC03250Va, 0, enumC03340Vk);
        int i = abstractC03250Va.A00;
        if (i > 0) {
            abstractC03250Va.A00 = i - 1;
            z = true;
        } else {
            z = false;
        }
        String name = abstractC03250Va.A09().name();
        C02940Rv.A07(name, 0);
        AssistantLogger assistantLogger = C0V9.A0E;
        if (z) {
            C0SA.A0Z(assistantLogger, C0V9.A05, name);
            RemoteImageViewComponentBuilder remoteImageViewComponentBuilder = new RemoteImageViewComponentBuilder();
            C0S9.A15(remoteImageViewComponentBuilder, 16);
            remoteImageViewComponentBuilder.setImageRes(R.drawable.ic_nux_close);
            C0S9.A13(remoteImageViewComponentBuilder, 24);
            C0WP A00 = AbstractC03250Va.A00(abstractC03250Va, remoteImageViewComponentBuilder);
            A04(c03260Vb);
            AssistantPanelManager.A0A.A0B(A00, false);
            if (c03260Vb.A0B) {
                c03260Vb.A08.postDelayed(new Runnable() { // from class: X.0Vl
                    public static final String __redex_internal_original_name = "AssistantNuxController$retry$1$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        C03260Vb c03260Vb2 = c03260Vb;
                        C03260Vb.A03(c03260Vb2.A03, c03260Vb2, abstractC03250Va.A08(enumC03340Vk));
                    }
                }, AssistantFederatedAnalyticsLogger.FEATURE_GROUP_ID);
                return;
            } else {
                A08 = abstractC03250Va.A08(enumC03340Vk);
                iDxPListenerShape14S0000000_1 = c03260Vb.A03;
            }
        } else {
            C0SA.A0Z(assistantLogger, C0V9.A0A, name);
            A08 = abstractC03250Va.A08(EnumC03340Vk.SKIP_ON_ERROR_COMMAND);
            iDxPListenerShape14S0000000_1 = new IDxPListenerShape14S0000000_1(0);
        }
        c03260Vb.A08(iDxPListenerShape14S0000000_1, A08);
    }

    public static /* synthetic */ void A02(C0WN c0wn, C03260Vb c03260Vb, int i, int i2) {
        if ((i2 & 2) != 0) {
            c0wn = null;
        }
        Resources resources = C0Hx.A00().getResources();
        boolean z = c03260Vb.A0B;
        String string = resources.getString(i);
        if (z) {
            C02940Rv.A03(string);
            A03(new IDxPListenerShape9S0200000_1(c0wn, c03260Vb, 1), c03260Vb, string);
        } else {
            C02940Rv.A03(string);
            c03260Vb.A08(new IDxPListenerShape9S0200000_1(c0wn, c03260Vb, 0), string);
        }
    }

    public static final void A03(C0WN c0wn, C03260Vb c03260Vb, String str) {
        C10220r8 c10220r8 = c03260Vb.A02;
        if (c10220r8.A07.get()) {
            c10220r8.A01();
        }
        c10220r8.A02(new C03430Vw(c0wn, c03260Vb), str);
    }

    public static final void A04(C03260Vb c03260Vb) {
        C03360Vm c03360Vm = c03260Vb.A09;
        c03360Vm.A01 = true;
        C0W0.A00.submit(new RunnableC03390Vr(c03360Vm));
    }

    /* JADX WARN: Removed duplicated region for block: B:16:0x0030  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static /* synthetic */ void A05(X.C03260Vb r6) {
        /*
            Method dump skipped, instructions count: 233
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C03260Vb.A05(X.0Vb):void");
    }

    public final void A07() {
        C10220r8 c10220r8 = this.A02;
        c10220r8.A01();
        c10220r8.A02(new C0WB() { // from class: X.0Vx
        }, " ");
    }

    public final void A08(C0WN c0wn, String str) {
        C10220r8 c10220r8 = this.A02;
        if (c10220r8.A07.get()) {
            C0LX.A0F("AssistantNuxController", "TTS is speaking, stopping and queue");
            C0LX.A0D(str, "AssistantNuxController", "TTS - %s");
            c10220r8.A01();
            this.A05 = new KtLambdaShape0S1200000(this, c0wn, str, 0);
            return;
        }
        this.A05 = null;
        C0LX.A0F("AssistantNuxController", "No TTS playing starting TTS");
        C0LX.A0D(str, "AssistantNuxController", "TTS - %s");
        c10220r8.A02(new C03420Vv(c0wn, this), str);
    }

    public static final void A00() {
        int i;
        Object[] objArr;
        String string;
        C0Z0 A00 = C0Z0.A00();
        A00.A0D = "RESPONDING";
        A00.A0C = C0S9.A0a(C0Hx.A00().getResources(), R.string.assistant_nux_final_step_message);
        if (!C03310Vh.A03() && C0S9.A1O(C05420dw.A00.A00, "assistant_nux_refresh_enabled")) {
            string = C0Hx.A00().getString(R.string.assistant_nux_final_step_submessage_old_branding);
        } else {
            if (!C03310Vh.A04()) {
                A00.A05(R.string.tts_what_can_i_say_instruction);
                AssistantPanelManager.A05(AssistantPanelManager.A0A, A00);
            }
            Resources resources = C0Hx.A00().getResources();
            String A01 = C03310Vh.A01();
            C02940Rv.A03(A01);
            String A05 = AnonymousClass002.A05("<img src='apk://com.oculus.assistant/", "'/>", R.drawable.oculus_btn_small);
            if (C09910qC.A01.A05()) {
                i = R.string.assistant_nux_final_step_submessage_ww_enabled;
                objArr = new Object[]{A01, A05};
            } else {
                i = R.string.assistant_nux_final_step_submessage_ww_not_enabled;
                objArr = new Object[]{A05};
            }
            string = resources.getString(i, objArr);
            C02940Rv.A03(string);
        }
        A00.A0E = string;
        AssistantPanelManager.A05(AssistantPanelManager.A0A, A00);
    }

    public final Iterable A06() {
        ArrayList A0R = AnonymousClass000.A0R();
        for (AbstractC03280Ve abstractC03280Ve : this.A0A) {
            C0VQ A02 = abstractC03280Ve.A02();
            if (A02 != null) {
                A0R.add(A02);
            }
            C0WP A01 = abstractC03280Ve.A01();
            if (A01 != null) {
                A0R.add(A01);
            }
            if ("voice_command_step".equals(abstractC03280Ve.A03())) {
                AbstractC03250Va abstractC03250Va = (AbstractC03250Va) abstractC03280Ve;
                RemoteImageViewComponentBuilder remoteImageViewComponentBuilder = new RemoteImageViewComponentBuilder();
                C0S9.A15(remoteImageViewComponentBuilder, 16);
                remoteImageViewComponentBuilder.setImageRes(R.drawable.ic_nux_close);
                C0S9.A13(remoteImageViewComponentBuilder, 24);
                A0R.add(AbstractC03250Va.A00(abstractC03250Va, remoteImageViewComponentBuilder));
                A0R.add(abstractC03250Va.A0A());
            }
        }
        return A0R;
    }
}
