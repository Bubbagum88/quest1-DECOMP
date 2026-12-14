package com.oculus.assistant.panel;

import X.AbstractC03280Ve;
import X.AnonymousClass000;
import X.C02940Rv;
import X.C03310Vh;
import X.C03410Vt;
import X.C05570eV;
import X.C09740po;
import X.C0Hx;
import X.C0S9;
import X.C0SA;
import X.C0TG;
import X.C0Tf;
import X.C0UW;
import X.C0V9;
import X.C0VL;
import X.C0VM;
import X.C0VN;
import X.C0VP;
import X.C0VQ;
import X.C0VX;
import X.C0WM;
import X.C10220r8;
import X.EnumC03370Vo;
import X.EnumC03450Vy;
import X.EnumC04570bk;
import android.content.SharedPreferences;
import android.os.Bundle;
import com.facebook.assistant.clientplatform.logger.AssistantLogger;
import com.facebook.assistant.oacr.OacrConstants;
import com.oculus.assistant.R;
import com.oculus.assistant.panel.components.LinearLayoutComponentBuilder;
import com.oculus.assistant.panel.components.ListItemComponentBuilder;
import com.oculus.assistant.panel.components.TextComponentBuilder;
import com.oculus.assistant.panel.components.ToggleComponentBuilder;
import com.oculus.assistant.platform.ui.OculusTemplateTranslatorUtils;
import java.time.LocalDate;
import java.util.concurrent.TimeUnit;

/* loaded from: classes2.dex */
public class IDxPDialogShape3S0100000_1 extends C0VQ {
    public Object A00;
    public final int A01;

    private final void A02(EnumC04570bk enumC04570bk) {
        C02940Rv.A07(enumC04570bk, 0);
        C0Tf.A02(enumC04570bk);
        if (C0S9.A1O(C0UW.A00, "user_in_nux")) {
            AssistantLogger assistantLogger = C0V9.A0E;
            assistantLogger.logNuxEvent(C0V9.A00);
            assistantLogger.logNuxEvent(C0V9.A06);
            C0SA.A0X(C0SA.A07(), "user_enrolled_nux_success_day", TimeUnit.MILLISECONDS.toDays(System.currentTimeMillis()));
            C0S9.A0s(C0SA.A07(), "interaction_privacy_acknowledge", true);
            C0TG.A01();
        } else {
            AssistantPanelManager.A04();
        }
        C0VX c0vx = (C0VX) this.A00;
        AssistantLogger assistantLogger2 = c0vx.A06;
        StringBuilder A0L = AnonymousClass000.A0L();
        A0L.append(c0vx.A02);
        assistantLogger2.logNuxEvent(AnonymousClass000.A0D(enumC04570bk, "success_", A0L));
        C05570eV.A01.A02(enumC04570bk, c0vx.A0A, c0vx.A03);
        Runnable runnable = c0vx.A09;
        if (runnable != null) {
            runnable.run();
        }
    }

    private final void A03(EnumC04570bk enumC04570bk) {
        C02940Rv.A07(enumC04570bk, 0);
        C0Tf.A02(enumC04570bk);
        SharedPreferences sharedPreferences = C0UW.A00;
        if (C0S9.A1O(sharedPreferences, "user_in_nux")) {
            AssistantLogger assistantLogger = C0V9.A0E;
            assistantLogger.logNuxEvent(C0V9.A00);
            assistantLogger.logNuxEvent(C0V9.A06);
            C0SA.A0X(sharedPreferences.edit(), "user_enrolled_nux_success_day", TimeUnit.MILLISECONDS.toDays(System.currentTimeMillis()));
            C0S9.A0r(sharedPreferences.edit(), "user_enrolled_nuxlite_success_day", String.valueOf(OacrConstants.AUTO_SPEECH_DOMAIN));
            C0S9.A0s(C0SA.A07(), "interaction_privacy_acknowledge", true);
            C0TG.A01();
            if (((C0VM) this.A00).A06) {
                C0S9.A0s(sharedPreferences.edit(), "show_wakeword_migration_day_dialog", false);
            }
        }
        AssistantPanelManager.A04();
        C0VM c0vm = (C0VM) this.A00;
        c0vm.A01.logNuxEvent(AnonymousClass000.A0D(enumC04570bk, "success_", AnonymousClass000.A0O("voice_storage_nux_v2_")));
        C05570eV.A01.A02(enumC04570bk, c0vm.A04, "nux_v2");
    }

    public IDxPDialogShape3S0100000_1(Object obj, int i) {
        this.A01 = i;
        this.A00 = obj;
    }

    private final ListItemComponentBuilder A00() {
        String string = ((C0VX) this.A00).A05.getString(R.string.nux_voice_storage_privacy_learn_more_button);
        C02940Rv.A03(string);
        ListItemComponentBuilder listItemComponentBuilder = new ListItemComponentBuilder(string);
        listItemComponentBuilder.id = "LEARN_MORE_ID";
        listItemComponentBuilder.chevron = true;
        return listItemComponentBuilder;
    }

    private final void A01() {
        C0VX c0vx = (C0VX) this.A00;
        C0S9.A0z(c0vx.A06, c0vx.A02, "manage_settings_shown");
        EnumC03370Vo enumC03370Vo = EnumC03370Vo.MANAGE_SETTINGS;
        c0vx.A00 = enumC03370Vo;
        c0vx.A01 = enumC03370Vo;
        setHeight(340);
        setTitle(R.string.nux_voice_storage_strategy_manage_title);
        setPrimaryButton(R.string.nux_voice_storage_strategy_manage_primary_button);
        setSecondaryButton((String) null);
        clearComponents();
        TextComponentBuilder A0E = C0SA.A0E(R.string.nux_voice_storage_manage_settings_text);
        TextComponentBuilder A0E2 = C0SA.A0E(R.string.nux_voice_storage_manage_settings_description);
        ToggleComponentBuilder toggleComponentBuilder = new ToggleComponentBuilder(c0vx.A04);
        toggleComponentBuilder.id = "NUX_PRIVACY_STEP_TRANSCRIPTS_TOGGLE_ID";
        C0S9.A14(toggleComponentBuilder, 48);
        C0S9.A16(toggleComponentBuilder, 24);
        LinearLayoutComponentBuilder linearLayoutComponentBuilder = new LinearLayoutComponentBuilder();
        linearLayoutComponentBuilder.orientation = 0;
        C0S9.A14(linearLayoutComponentBuilder, -1);
        A0E.setTopMargin(8);
        linearLayoutComponentBuilder.addComponentBuilder(A0E2, 1);
        linearLayoutComponentBuilder.addComponentBuilder(toggleComponentBuilder);
        linearLayoutComponentBuilder.setBottomMargin(8);
        addComponents(A0E, linearLayoutComponentBuilder, A00());
        C0SA.A0a(this);
    }

    @Override // X.C0VQ, X.C0V7
    public final boolean onDialogResult(String str, String str2, Bundle bundle) {
        switch (this.A01) {
            case 0:
                C02940Rv.A08(str, str2);
                break;
            case 3:
                boolean A1V = C0S9.A1V(str, str2);
                if (!C02940Rv.A0D(getId(), str)) {
                    return false;
                }
                if ("NUX_PRIVACY_STEP_TRANSCRIPTS_TOGGLE_ID".equals(str2) && bundle != null && bundle.containsKey("checked") == A1V) {
                    boolean z = bundle.getBoolean("checked");
                    C0VX c0vx = (C0VX) this.A00;
                    AssistantLogger assistantLogger = c0vx.A06;
                    String str3 = c0vx.A02;
                    if (z) {
                        C0S9.A0z(assistantLogger, str3, "toggle_on");
                        c0vx.A04 = A1V;
                    } else {
                        C0S9.A0z(assistantLogger, str3, "toggle_off");
                        c0vx.A04 = false;
                    }
                }
                if ("LEARN_MORE_ID".equals(str2)) {
                    C0VX c0vx2 = (C0VX) this.A00;
                    C0S9.A0z(c0vx2.A06, c0vx2.A02, "learn_more_shown");
                    c0vx2.A00 = EnumC03370Vo.LEARN_MORE;
                    setHeight(516);
                    setTitle(R.string.nux_voice_storage_strategy_learn_more_title);
                    setPrimaryButton(R.string.nux_voice_storage_strategy_learn_more_close);
                    setSecondaryButton((String) null);
                    clearComponents();
                    C02940Rv.A03(C03310Vh.A00());
                    C03310Vh.A03();
                    TextComponentBuilder textComponentBuilder = new TextComponentBuilder(C0Hx.A00().getResources().getString(R.string.nux_voice_storage_strategy_learn_more_paragraph_1));
                    textComponentBuilder.setBottomMargin(8);
                    TextComponentBuilder A0E = C0SA.A0E(R.string.nux_voice_storage_strategy_learn_more_paragraph_2_branding);
                    A0E.setTopMargin(8);
                    A0E.setBottomMargin(8);
                    TextComponentBuilder A0E2 = C0SA.A0E(R.string.nux_voice_storage_strategy_learn_more_paragraph_3);
                    A0E2.setTopMargin(8);
                    A0E2.setBottomMargin(8);
                    TextComponentBuilder A0E3 = C0SA.A0E(R.string.nux_voice_storage_strategy_learn_more_paragraph_4_branding);
                    A0E3.setTopMargin(8);
                    LinearLayoutComponentBuilder linearLayoutComponentBuilder = new LinearLayoutComponentBuilder();
                    linearLayoutComponentBuilder.orientation = A1V ? 1 : 0;
                    C0S9.A14(linearLayoutComponentBuilder, -1);
                    linearLayoutComponentBuilder.addComponentBuilder(textComponentBuilder);
                    linearLayoutComponentBuilder.addComponentBuilder(A0E);
                    linearLayoutComponentBuilder.addComponentBuilder(A0E2);
                    linearLayoutComponentBuilder.addComponentBuilder(A0E3);
                    addComponents(linearLayoutComponentBuilder);
                    C0SA.A0a(this);
                    break;
                }
                break;
        }
        return super.onDialogResult(str, str2, bundle);
    }

    @Override // X.C0VQ
    public final void onPrimaryAction() {
        EnumC04570bk enumC04570bk;
        AssistantLogger assistantLogger;
        StringBuilder A0L;
        String str;
        switch (this.A01) {
            case 0:
                C0VP c0vp = (C0VP) this.A00;
                if (!c0vp.A01.A02()) {
                    AssistantPanelManager.A04();
                    C0TG.A01();
                    break;
                } else {
                    c0vp.A09(this, true);
                    break;
                }
            case 1:
                C0VN c0vn = (C0VN) this.A00;
                if (!c0vn.A00.A02()) {
                    C0VN.A00("enable");
                    C0Tf.A02(EnumC04570bk.DISABLE);
                    C0S9.A0s(C0SA.A07(), "interaction_privacy_acknowledge", true);
                    C0S9.A0s(C0SA.A07(), "show_mini_nux", false);
                    String localDate = LocalDate.now().toString();
                    SharedPreferences sharedPreferences = C0UW.A00;
                    C0S9.A0r(sharedPreferences.edit(), "user_enrolled_nuxlite_success_day", String.valueOf(localDate));
                    C0S9.A0s(sharedPreferences.edit(), "show_first_time_tip", false);
                    AssistantPanelManager.A04();
                    c0vn.A01();
                    break;
                } else {
                    c0vn.A02(this, true);
                    break;
                }
            case 2:
                EnumC04570bk enumC04570bk2 = EnumC04570bk.DISABLE;
                C0Tf.A02(enumC04570bk2);
                C09740po.A00.logNuxEvent("voice_storage_opt_out_confirm");
                AssistantPanelManager.A04();
                C0VL c0vl = (C0VL) this.A00;
                c0vl.A01.run();
                C05570eV.A01.A02(enumC04570bk2, c0vl.A02, "auto_opt_out");
                break;
            case 3:
                C0VX c0vx = (C0VX) this.A00;
                boolean z = true;
                switch (c0vx.A00.ordinal()) {
                    case 0:
                        assistantLogger = c0vx.A06;
                        A0L = AnonymousClass000.A0L();
                        A0L.append(c0vx.A02);
                        str = "transcripts_primary_click";
                        assistantLogger.logNuxEvent(AnonymousClass000.A0G(str, A0L));
                        A04(z);
                        break;
                    case 1:
                        C0S9.A0z(c0vx.A06, c0vx.A02, "recordings_primary_click");
                        enumC04570bk = EnumC04570bk.ENABLE;
                        A02(enumC04570bk);
                        break;
                    case 2:
                        boolean z2 = c0vx.A04;
                        assistantLogger = c0vx.A06;
                        if (!z2) {
                            C0S9.A0z(assistantLogger, c0vx.A02, "manage_off_click");
                            enumC04570bk = EnumC04570bk.DISABLE;
                            A02(enumC04570bk);
                            break;
                        } else {
                            A0L = AnonymousClass000.A0L();
                            A0L.append(c0vx.A02);
                            str = "manage_on_click";
                            assistantLogger.logNuxEvent(AnonymousClass000.A0G(str, A0L));
                            A04(z);
                            break;
                        }
                    case 3:
                        switch (c0vx.A01.ordinal()) {
                            case 1:
                                z = false;
                                break;
                            case 2:
                                A01();
                                break;
                            default:
                                C0S9.A0z(c0vx.A06, c0vx.A02, "transcripts_shown");
                                EnumC03370Vo enumC03370Vo = EnumC03370Vo.TRANSCRIPT;
                                c0vx.A00 = enumC03370Vo;
                                c0vx.A01 = enumC03370Vo;
                                setHeight(480);
                                setTitle(R.string.nux_voice_storage_transcript_title);
                                setPrimaryButton(R.string.nux_voice_storage_transcript_primary_button);
                                setSecondaryButton(R.string.nux_voice_storage_transcript_secondary_button);
                                clearComponents();
                                if (!C0S9.A1O(C0UW.A00, "user_in_nux")) {
                                    TextComponentBuilder A0E = C0SA.A0E(R.string.nux_voice_storage_transcript_update);
                                    A0E.setTopMargin(8);
                                    addComponents(A0E);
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
                                addComponents(A0E2, A0E3, A0E4, A0E5, A0E6, A00());
                                C0SA.A0a(this);
                                break;
                        }
                        A04(z);
                        break;
                }
            default:
                C0VM c0vm = (C0VM) this.A00;
                if (!c0vm.A02.A02()) {
                    A03(EnumC04570bk.ENABLE);
                    break;
                } else {
                    c0vm.A00(this, true);
                    break;
                }
        }
    }

    @Override // X.C0VQ
    public final void onSecondaryAction() {
        switch (this.A01) {
            case 0:
                AssistantPanelManager.A04();
                C03410Vt.A00(C0TG.A00(), ((AbstractC03280Ve) this.A00).A00, true);
                break;
            case 1:
                C0VN.A00("notNow");
                AssistantPanelManager.A04();
                break;
            case 3:
                C0VX c0vx = (C0VX) this.A00;
                switch (c0vx.A00.ordinal()) {
                    case 0:
                        C0S9.A0z(c0vx.A06, c0vx.A02, "transcript_secondary");
                        A01();
                        break;
                    case 1:
                        C0S9.A0z(c0vx.A06, c0vx.A02, "recording_secondary");
                        A02(EnumC04570bk.TRANSCRIPTS_ONLY);
                        break;
                }
            case 4:
                A03(EnumC04570bk.DISABLE);
                break;
        }
    }

    @Override // X.C0VQ
    public final void onTertiaryAction() {
        switch (this.A01) {
            case 0:
                C0VP c0vp = (C0VP) this.A00;
                c0vp.A01.A00 = EnumC03450Vy.LEARN_MORE_ACTIVE;
                c0vp.A09(this, true);
                break;
            case 1:
                C0VN c0vn = (C0VN) this.A00;
                c0vn.A00.A00 = EnumC03450Vy.LEARN_MORE_ACTIVE;
                c0vn.A02(this, true);
                break;
            case 4:
                C0VM c0vm = (C0VM) this.A00;
                c0vm.A02.A00 = EnumC03450Vy.LEARN_MORE_ACTIVE;
                c0vm.A00(this, true);
                break;
        }
    }

    private final void A04(boolean z) {
        if (z && C0S9.A1O(C0UW.A00, "user_in_nux")) {
            C10220r8 c10220r8 = ((C0VX) this.A00).A07;
            c10220r8.A01();
            c10220r8.A02(new C0WM() { // from class: X.0WC
            }, C0Hx.A00().getString(R.string.tts_voice_storage_recordings_instruction));
        }
        C0VX c0vx = (C0VX) this.A00;
        C0S9.A0z(c0vx.A06, c0vx.A02, "recordings_shown");
        EnumC03370Vo enumC03370Vo = EnumC03370Vo.RECORDING;
        c0vx.A00 = enumC03370Vo;
        c0vx.A01 = enumC03370Vo;
        setHeight(OculusTemplateTranslatorUtils.DEFAULT_WIDTH);
        setTitle(R.string.nux_voice_storage_recording_title);
        setPrimaryButton(R.string.nux_voice_storage_recording_primary_button);
        setSecondaryButton(R.string.nux_voice_storage_recording_secondary_button);
        clearComponents();
        TextComponentBuilder A0E = C0SA.A0E(R.string.nux_voice_storage_recording_description_paragraph_1);
        A0E.setTopMargin(8);
        A0E.setBottomMargin(8);
        TextComponentBuilder A0E2 = C0SA.A0E(R.string.nux_voice_storage_recording_description_bullet_title);
        TextComponentBuilder A0E3 = C0SA.A0E(R.string.nux_voice_storage_recording_description_bullet_1);
        TextComponentBuilder A0E4 = C0SA.A0E(R.string.nux_voice_storage_recording_description_bullet_2);
        A0E4.setBottomMargin(8);
        addComponents(A0E, A0E2, A0E3, A0E4, A00());
        C0SA.A0a(this);
    }
}
