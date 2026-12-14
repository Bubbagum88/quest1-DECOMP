package X;

import android.content.res.Resources;
import android.os.Bundle;
import com.facebook.assistant.clientplatform.logger.AssistantLogger;
import com.facebook.assistant.oacr.OacrConstants;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.assistant.R;
import com.oculus.assistant.panel.AssistantPanelManager;
import com.oculus.assistant.panel.IDxPDialogShape3S0000000_1;
import com.oculus.assistant.panel.IDxPDialogShape3S0100000_1;
import com.oculus.assistant.panel.components.BaseComponentBuilder;
import com.oculus.assistant.panel.components.ButtonComponentBuilder;
import com.oculus.assistant.panel.components.FrameLayoutComponentBuilder;
import com.oculus.assistant.panel.components.LinearLayoutComponentBuilder;
import com.oculus.assistant.panel.components.TextComponentBuilder;
import com.oculus.assistant.panel.components.ToggleComponentBuilder;
import com.oculus.os.SettingsManager;
import java.util.Arrays;
import java.util.concurrent.TimeUnit;

/* renamed from: X.0Ve, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC03280Ve {
    public C0VK A00 = C0VK.NEVER;
    public final Resources A01;

    public void A05() {
    }

    public String A08(EnumC03340Vk enumC03340Vk) {
        Resources resources;
        int i;
        C02940Rv.A07(enumC03340Vk, 0);
        switch (enumC03340Vk.ordinal()) {
            case 4:
                if (this instanceof C0VR) {
                    return OacrConstants.AUTO_SPEECH_DOMAIN;
                }
                if (this instanceof C0V3) {
                    return ((C0V3) this).A00;
                }
                if (this instanceof C0VP) {
                    return ((C0VP) this).A02;
                }
                if (this instanceof C0VT) {
                    return ((C0VT) this).A00;
                }
                if (this instanceof C0VO) {
                    return ((C0VO) this).A02;
                }
                if (this instanceof C03240Uz) {
                    resources = this.A01;
                    i = R.string.tts_nux_voice_selection_step_intro;
                    break;
                } else if (this instanceof C0V0) {
                    resources = this.A01;
                    i = R.string.voice_selection_notification_branding;
                    break;
                } else {
                    if (this instanceof C0VU) {
                        C0VU c0vu = (C0VU) this;
                        return (c0vu.A02 && C09910qC.A01.A05()) ? C0S9.A0b(((AbstractC03280Ve) c0vu).A01, c0vu.A01, R.string.tts_assistant_nux_wcis_wakeword) : ((AbstractC03280Ve) c0vu).A01.getString(R.string.tts_assistant_nux_wcis_double_tap);
                    }
                    if (this instanceof C03300Vg) {
                        resources = this.A01;
                        i = R.string.tts_what_time_is_it_instruction_branding;
                        break;
                    } else {
                        if (this instanceof C03290Vf) {
                            return ((C03290Vf) this).A04;
                        }
                        if (this instanceof C03270Vd) {
                            C03270Vd c03270Vd = (C03270Vd) this;
                            return (c03270Vd.A04 && C09910qC.A01.A05()) ? C0S9.A0b(((AbstractC03280Ve) c03270Vd).A01, c03270Vd.A03, R.string.tts_assistant_nux_take_a_photo_step_wakeword) : ((AbstractC03280Ve) c03270Vd).A01.getString(R.string.tts_assistant_nux_take_a_photo_step);
                        }
                        if (this instanceof C0VW) {
                            return ((C0VW) this).A01;
                        }
                        if (this instanceof C0VV) {
                            return ((C0VV) this).A00;
                        }
                        if (this instanceof C0VB) {
                            return ((C0VB) this).A00;
                        }
                        if (!(this instanceof C0VA)) {
                            if (this instanceof C0VZ) {
                                return ((C0VZ) this).A01;
                            }
                            return null;
                        }
                        resources = this.A01;
                        i = R.string.tts_double_tap_instruction_branding;
                        break;
                    }
                }
                break;
            case 5:
                if ((this instanceof C0VR) || (this instanceof C0V3) || (this instanceof C0VP) || (this instanceof C0VT) || (this instanceof C0VO) || (this instanceof C03240Uz) || (this instanceof C0V0)) {
                    return null;
                }
                if (this instanceof C0VU) {
                    resources = this.A01;
                    i = R.string.tts_assistant_nux_double_tap_wcis_error_branding;
                    break;
                } else if (this instanceof C03300Vg) {
                    resources = this.A01;
                    i = R.string.tts_double_tap_what_time_is_it_error_branding;
                    break;
                } else {
                    if (this instanceof C03290Vf) {
                        return ((C03290Vf) this).A02;
                    }
                    if (this instanceof C03270Vd) {
                        return ((C03270Vd) this).A02;
                    }
                    if ((this instanceof C0VW) || (this instanceof C0VV)) {
                        return null;
                    }
                    if (!(this instanceof C0VB) && !(this instanceof C0VA)) {
                        return null;
                    }
                    resources = this.A01;
                    i = R.string.tts_double_tap_timeout_branding;
                    break;
                }
                break;
            case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                return this.A01.getString(R.string.tts_silence_first_error_branding);
            default:
                return null;
        }
        return resources.getString(i);
    }

    public final C0WP A01() {
        if ((this instanceof C0VR) || (this instanceof C0V3) || (this instanceof C0VP)) {
            return null;
        }
        if (this instanceof C0VT) {
            C0VJ c0vj = new C0VJ();
            c0vj.setId("DIALOG_MIC_CHECK");
            TextComponentBuilder A0E = C0SA.A0E(R.string.assistant_nux_welcome_att_sys_description);
            C0S9.A16(A0E, 40);
            A0E.setTextGravity(19);
            C0S9.A15(A0E, 19);
            c0vj.A00 = C0WQ.SHORT;
            c0vj.addComponent(A0E);
            return c0vj;
        }
        if ((this instanceof C0VO) || (this instanceof C03240Uz) || (this instanceof C0V0)) {
            return null;
        }
        if (this instanceof AbstractC03250Va) {
            AbstractC03250Va abstractC03250Va = (AbstractC03250Va) this;
            ButtonComponentBuilder buttonComponentBuilder = new ButtonComponentBuilder(abstractC03250Va.A01.getString(R.string.assistant_nux_skip_button), C0S9.A0Q());
            buttonComponentBuilder.id = AnonymousClass002.A02("VOICE_COMMAND_SKIP-", abstractC03250Va.A0B());
            C0S9.A15(buttonComponentBuilder, 16);
            buttonComponentBuilder.buttonStyle = "bordered";
            buttonComponentBuilder.setHeightRes(R.dimen.assistant_nux_skip_button_height);
            return AbstractC03250Va.A00(abstractC03250Va, buttonComponentBuilder);
        }
        if (this instanceof C0VW) {
            return null;
        }
        if (this instanceof C0VV) {
            C0VJ c0vj2 = new C0VJ() { // from class: X.0VG
                @Override // X.C0WP, X.C0VQ, X.C0V7
                public final boolean onDialogResult(String str, String str2, Bundle bundle) {
                    if (bundle == null || !bundle.containsKey("checked")) {
                        return false;
                    }
                    SettingsManager settingsManager = new SettingsManager(C0Hx.A00());
                    boolean z = !bundle.getBoolean("checked");
                    settingsManager.setBoolean("mic_muted", z);
                    if (!z) {
                        C0TG.A01();
                        C09740po.A00.logServiceEvent("mic_unmuted");
                    }
                    return true;
                }
            };
            c0vj2.setId("NUX_MIC_STEP_DIALOG");
            FrameLayoutComponentBuilder frameLayoutComponentBuilder = new FrameLayoutComponentBuilder();
            C0S9.A16(frameLayoutComponentBuilder, 40);
            TextComponentBuilder A0E2 = C0SA.A0E(R.string.assistant_nux_mic_muted_toggle_label);
            C0S9.A14(A0E2, 380);
            A0E2.setTextGravity(19);
            C0S9.A15(A0E2, 19);
            ToggleComponentBuilder toggleComponentBuilder = new ToggleComponentBuilder(false);
            toggleComponentBuilder.id = "MIC_MUTED_ID";
            C0S9.A15(toggleComponentBuilder, 21);
            c0vj2.A00 = C0WQ.SHORT;
            frameLayoutComponentBuilder.addComponentBuilder(A0E2);
            frameLayoutComponentBuilder.addComponentBuilder(toggleComponentBuilder);
            c0vj2.addComponent(frameLayoutComponentBuilder);
            return c0vj2;
        }
        if ((this instanceof C0VB) || (this instanceof C0VA) || !(this instanceof C0VZ)) {
            return null;
        }
        LinearLayoutComponentBuilder linearLayoutComponentBuilder = new LinearLayoutComponentBuilder();
        linearLayoutComponentBuilder.orientation = 0;
        linearLayoutComponentBuilder.width = -1;
        TextComponentBuilder A0E3 = C0SA.A0E(R.string.assistant_nux_double_press_feedback_att_sys_description);
        A0E3.height = -1;
        A0E3.setTextGravity(19);
        C0S9.A15(A0E3, 3);
        ButtonComponentBuilder A0D = C0SA.A0D(((C0VZ) this).A00.getString(R.string.assistant_nux_skip_button));
        A0D.id = "DOUBLE_PRESS_FEEDBACK_SKIP";
        C0S9.A15(A0D, 16);
        A0D.buttonStyle = "bordered";
        A0D.setHeightRes(R.dimen.assistant_nux_skip_button_height);
        linearLayoutComponentBuilder.addComponentBuilder(A0E3, 1);
        linearLayoutComponentBuilder.addComponentBuilder(A0D);
        C0VJ c0vj3 = new C0VJ() { // from class: X.0VI
            @Override // X.C0WP, X.C0VQ, X.C0V7
            public final boolean onDialogResult(String str, String str2, Bundle bundle) {
                boolean A1V = C0S9.A1V(str, str2);
                if (!"DOUBLE_PRESS_FEEDBACK_SKIP".equals(str2)) {
                    return super.onDialogResult(str, str2, bundle);
                }
                C0SA.A0Z(C0V9.A0E, C0V9.A09, "DOUBLE_PRESS_FEEDBACK_SKIP");
                C0TG.A01();
                return A1V;
            }
        };
        c0vj3.setId("NUX_DOUBLE_PRESS_FEEDBACK_STEP_DIALOG");
        c0vj3.A00 = C0WQ.SHORT;
        c0vj3.addComponent(linearLayoutComponentBuilder);
        return c0vj3;
    }

    public final C0VQ A02() {
        boolean z;
        IDxPDialogShape3S0000000_1 iDxPDialogShape3S0000000_1;
        String str;
        IDxPDialogShape3S0000000_1 iDxPDialogShape3S0000000_12;
        Resources resources;
        int i;
        String str2;
        if (!(this instanceof C0VR)) {
            if (this instanceof C0V3) {
                C0VQ c0vq = new C0VQ() { // from class: X.0Uv
                    @Override // X.C0VQ
                    public final void onSecondaryAction() {
                        C0S9.A0s(C0SA.A07(), "show_mini_nux", false);
                        C0V9.A0E.logNuxEvent(C0V9.A0C);
                        C0TG c0tg = C04880cj.A07;
                        c0tg.A02().A05(new C0TV() { // from class: X.0Uw
                            public final C03220Uw A00 = this;

                            @Override // X.C0TV
                            public final /* bridge */ /* synthetic */ Object A2S() {
                                return this.A00;
                            }
                        });
                        c0tg.A02().A05(new C0Ux());
                    }

                    @Override // X.C0VQ
                    public final void onPrimaryAction() {
                        new SettingsManager(C0Hx.A00()).setBoolean("assistant_wakeword_enabled", true);
                        AssistantLogger assistantLogger = C0V9.A0E;
                        assistantLogger.logNuxEvent(C0V9.A0D);
                        assistantLogger.logServiceEvent("WakeWord - enabled");
                        C0S9.A0s(C0SA.A07(), "show_mini_nux", false);
                        C0TG.A01();
                    }
                };
                String A01 = C03310Vh.A01();
                C02940Rv.A03(A01);
                Resources resources2 = C0Hx.A00().getResources();
                c0vq.setId("NUX_WAKE_WORD_INTRO_STEP_DIALOG");
                c0vq.setTitle(C0S9.A0b(resources2, A01, R.string.assistant_nux_wake_word_title));
                c0vq.setDescription(resources2.getString(R.string.assistant_nux_wake_word_description_branding, A01, A01));
                boolean A03 = C03310Vh.A03();
                int i2 = R.string.assistant_nux_wake_word_info_box;
                if (A03) {
                    i2 = R.string.assistant_nux_wake_word_no_reboot_info_box;
                }
                c0vq.setInformationBoxText(C0S9.A0b(resources2, A01, i2));
                c0vq.setPrimaryButton(R.string.assistant_nux_wake_word_primary);
                c0vq.setSecondaryButton(R.string.dialog_not_now);
                return c0vq;
            }
            if (this instanceof C0VP) {
                C0VP c0vp = (C0VP) this;
                IDxPDialogShape3S0100000_1 iDxPDialogShape3S0100000_1 = new IDxPDialogShape3S0100000_1(c0vp, 0);
                iDxPDialogShape3S0100000_1.setId("DIALOG_MIC_CHECK");
                iDxPDialogShape3S0100000_1.setHeight(617);
                iDxPDialogShape3S0100000_1.setAutoCloseOnSecondaryAction(false);
                iDxPDialogShape3S0100000_1.setBackButtonEnabled(false);
                iDxPDialogShape3S0100000_1.setDialogType("dialog");
                c0vp.A09(iDxPDialogShape3S0100000_1, false);
                return iDxPDialogShape3S0100000_1;
            }
            if (this instanceof C0VT) {
                return null;
            }
            if (this instanceof C0VO) {
                C0VO c0vo = (C0VO) this;
                if (C0S9.A1O(C05420dw.A00.A00, "enable_voice_storage_v2")) {
                    C0VM c0vm = new C0VM(c0vo.A01);
                    C0S9.A0z(c0vm.A01, "voice_storage_nux_v2_", "shown");
                    return c0vm.A03;
                }
                C0VX c0vx = new C0VX(c0vo.A00, null, c0vo.A01);
                C0S9.A0z(c0vx.A06, c0vx.A02, "shown");
                return c0vx.A08;
            }
            if ((this instanceof C03240Uz) || (this instanceof C0V0)) {
                return null;
            }
            if (this instanceof C0VU) {
                C0VU c0vu = (C0VU) this;
                iDxPDialogShape3S0000000_12 = new IDxPDialogShape3S0000000_1(4);
                iDxPDialogShape3S0000000_12.setId("NUX_WHAT_CAN_I_SAY_STEP_DIALOG");
                iDxPDialogShape3S0000000_12.setPrimaryButton(R.string.assistant_nux_skip_button);
                if (!c0vu.A02 || !C09910qC.A01.A05()) {
                    iDxPDialogShape3S0000000_12.setTitle(R.string.assistant_nux_wcis_step_description_double_tap);
                    return iDxPDialogShape3S0000000_12;
                }
                resources = ((AbstractC03280Ve) c0vu).A01;
                i = R.string.assistant_nux_wcis_step_description_wakeword;
                str2 = c0vu.A01;
            } else {
                if (this instanceof C03300Vg) {
                    return null;
                }
                if (this instanceof C03290Vf) {
                    IDxPDialogShape3S0000000_1 iDxPDialogShape3S0000000_13 = new IDxPDialogShape3S0000000_1(3);
                    iDxPDialogShape3S0000000_13.setId("NUX_TAKE_A_PHOTO_STEP_DIALOG");
                    iDxPDialogShape3S0000000_13.setTitle(R.string.assistant_nux_take_screenshot_description);
                    iDxPDialogShape3S0000000_13.setPrimaryButton(R.string.assistant_nux_skip_button);
                    return iDxPDialogShape3S0000000_13;
                }
                if (this instanceof C03270Vd) {
                    C03270Vd c03270Vd = (C03270Vd) this;
                    iDxPDialogShape3S0000000_12 = new IDxPDialogShape3S0000000_1(2);
                    iDxPDialogShape3S0000000_12.setId("NUX_TAKE_A_PHOTO_STEP_DIALOG");
                    iDxPDialogShape3S0000000_12.setPrimaryButton(R.string.assistant_nux_skip_button);
                    if (!c03270Vd.A04 || !C09910qC.A01.A05()) {
                        iDxPDialogShape3S0000000_12.setTitle(R.string.assistant_nux_take_a_photo_step_description_double_tap);
                        return iDxPDialogShape3S0000000_12;
                    }
                    resources = ((AbstractC03280Ve) c03270Vd).A01;
                    i = R.string.assistant_nux_take_a_photo_step_description_wakeword;
                    str2 = c03270Vd.A03;
                } else {
                    if (this instanceof C0VW) {
                        final C0VW c0vw = (C0VW) this;
                        C0VQ c0vq2 = new C0VQ() { // from class: X.0VF
                            @Override // X.C0VQ
                            public final void onPrimaryAction() {
                                AssistantLogger assistantLogger = C0V9.A0E;
                                assistantLogger.logNuxEvent(C0V9.A00);
                                assistantLogger.logNuxEvent(C0V9.A06);
                                C0SA.A0X(C0SA.A07(), "user_enrolled_nux_success_day", TimeUnit.MILLISECONDS.toDays(System.currentTimeMillis()));
                                C0S9.A0s(C0SA.A07(), "interaction_privacy_acknowledge", true);
                                new SettingsManager(C0Hx.A00()).setBoolean("voice_interaction_storage_enabled", C0VW.this.A00);
                                C0TG.A01();
                            }

                            @Override // X.C0VQ, X.C0V7
                            public final boolean onDialogResult(String str3, String str4, Bundle bundle) {
                                boolean A1V = C0S9.A1V(str3, str4);
                                if ("NUX_PRIVACY_STEP_TOGGLE_ID".equals(str4) && bundle != null && bundle.containsKey("checked") == A1V) {
                                    C0V9.A0E.logNuxEvent(C0V9.A0B);
                                    C0VW.this.A00 = bundle.getBoolean("checked");
                                }
                                return super.onDialogResult(str3, str4, bundle);
                            }
                        };
                        c0vq2.setId("NUX_PRIVACY_STEP_DIALOG");
                        c0vq2.setWidth(512);
                        c0vq2.setHeight(440);
                        c0vq2.setDialogType("dialog");
                        c0vq2.setTitle(R.string.nux_voice_commands_privacy_title);
                        c0vq2.setAutoCloseOnPrimaryAction(true);
                        LinearLayoutComponentBuilder linearLayoutComponentBuilder = new LinearLayoutComponentBuilder();
                        linearLayoutComponentBuilder.orientation = 0;
                        linearLayoutComponentBuilder.width = -1;
                        linearLayoutComponentBuilder.setTopPadding(28);
                        TextComponentBuilder A0E = C0SA.A0E(R.string.nux_store_voice_command);
                        ToggleComponentBuilder toggleComponentBuilder = new ToggleComponentBuilder(true);
                        toggleComponentBuilder.id = "NUX_PRIVACY_STEP_TOGGLE_ID";
                        C0S9.A14(toggleComponentBuilder, 48);
                        C0S9.A16(toggleComponentBuilder, 24);
                        linearLayoutComponentBuilder.addComponentBuilder(A0E, 1);
                        linearLayoutComponentBuilder.addComponentBuilder(toggleComponentBuilder);
                        TextComponentBuilder A0E2 = C0SA.A0E(R.string.nux_voice_commands_privacy_description_paragraph_1);
                        A0E2.setBottomMargin(24);
                        c0vq2.addComponents(A0E2, C0SA.A0E(R.string.nux_voice_commands_privacy_description_paragraph_2_branding), linearLayoutComponentBuilder);
                        if (C0SA.A00() >= 6) {
                            c0vq2.setPrimaryButton(R.string.dialog_continue_setup);
                            return c0vq2;
                        }
                        ButtonComponentBuilder A0D = C0SA.A0D(C0Hx.A00().getString(R.string.dialog_continue_setup));
                        A0D.id = "primary";
                        C0S9.A16(A0D, 42);
                        A0D.buttonStyle = "primary";
                        A0D.width = -1;
                        A0D.setTopMargin(24);
                        c0vq2.addComponent(A0D);
                        c0vq2.setHeight(364);
                        return c0vq2;
                    }
                    if (this instanceof C0VV) {
                        return null;
                    }
                    if (this instanceof C0VB) {
                        iDxPDialogShape3S0000000_1 = new IDxPDialogShape3S0000000_1(1);
                        iDxPDialogShape3S0000000_1.setId("NUX_DOUBLE_TAP_STEP_DIALOG");
                        iDxPDialogShape3S0000000_1.setHeight(508);
                        iDxPDialogShape3S0000000_1.setTitle(R.string.assistant_nux_double_tap_step_title);
                        iDxPDialogShape3S0000000_1.setDescription(R.string.assistant_nux_double_tap_step_description);
                        iDxPDialogShape3S0000000_1.setTertiaryButton(R.string.assistant_nux_skip_button);
                        z = false;
                    } else {
                        if (!(this instanceof C0VA)) {
                            return null;
                        }
                        z = false;
                        iDxPDialogShape3S0000000_1 = new IDxPDialogShape3S0000000_1(0);
                        iDxPDialogShape3S0000000_1.setId("NUX_DOUBLE_TAP_STEP_DIALOG");
                        iDxPDialogShape3S0000000_1.setHeight(508);
                        iDxPDialogShape3S0000000_1.setTitle(R.string.assistant_nux_double_tap_title_branding);
                        iDxPDialogShape3S0000000_1.setDescription(R.string.assistant_nux_double_tap_description_branding);
                        iDxPDialogShape3S0000000_1.setTertiaryButton(R.string.assistant_nux_double_tap_skip);
                    }
                    iDxPDialogShape3S0000000_1.setAutoCloseOnSecondaryAction(z);
                    iDxPDialogShape3S0000000_1.setBackButtonEnabled(z);
                    iDxPDialogShape3S0000000_1.setVideo(C0bF.A09 ? "assistant_nux_double_tap_video.mp4" : C0bF.A08 ? "assistant_nux_double_tap_video_arcata.mp4" : C05420dw.A00.A00.getBoolean("enable_assistant_branding_v2", z) ? "assistant_nux_double_tap_video_quest2_branding_v2.mp4" : "assistant_nux_double_tap_video2_quest2.mp4");
                    str = "system-dialog";
                }
            }
            iDxPDialogShape3S0000000_12.setTitle(C0S9.A0b(resources, str2, i));
            return iDxPDialogShape3S0000000_12;
        }
        iDxPDialogShape3S0000000_1 = new IDxPDialogShape3S0000000_1(5);
        iDxPDialogShape3S0000000_1.setId("NUXLITE_WELCOME_STEP");
        iDxPDialogShape3S0000000_1.setHeight(530);
        iDxPDialogShape3S0000000_1.setTitle(R.string.nuxlite_welcome_step_title);
        iDxPDialogShape3S0000000_1.setPrimaryButton(R.string.nuxlite_finish_setup_button);
        iDxPDialogShape3S0000000_1.setTertiaryButton(R.string.nuxlite_not_now_button);
        iDxPDialogShape3S0000000_1.setHeroAsset("assistant_nux_welcome_image_branding.png");
        TextComponentBuilder A0E3 = C0SA.A0E(R.string.nuxlite_welcome_bullet_1);
        TextComponentBuilder A0E4 = C0SA.A0E(R.string.nuxlite_welcome_bullet_2);
        TextComponentBuilder A0E5 = C0SA.A0E(R.string.nuxlite_welcome_bullet_3);
        A0E3.setTopMargin(4);
        A0E5.setBottomMargin(4);
        iDxPDialogShape3S0000000_1.addComponents((BaseComponentBuilder[]) Arrays.copyOf(new BaseComponentBuilder[]{A0E3, A0E4, A0E5}, 3));
        str = "dialog";
        iDxPDialogShape3S0000000_1.setDialogType(str);
        return iDxPDialogShape3S0000000_1;
    }

    public final String A03() {
        return this instanceof C0V3 ? "wake_word_step" : this instanceof AbstractC03250Va ? "voice_command_step" : "dialog_only_step";
    }

    public void A04() {
        if (this instanceof C0VZ) {
            C0TG.A01();
        }
    }

    public void A06() {
        C04880cj A00;
        Class cls;
        InterfaceC04920co interfaceC04920co;
        String str;
        C0V7 c0v7;
        if (this instanceof C03240Uz) {
            c0v7 = ((C03240Uz) this).A00;
        } else {
            if (!(this instanceof C0V0)) {
                if (this instanceof C0VU) {
                    C0VU c0vu = (C0VU) this;
                    C0S9.A0s(C0SA.A07(), "hide_tip_in_wcis", true);
                    c0vu.A00 = C0S9.A0N(c0vu, 29);
                    A00 = C0TG.A00();
                    cls = C0WD.class;
                    interfaceC04920co = c0vu.A00;
                    if (interfaceC04920co == null) {
                        str = "assistantWCISSubscriber";
                        C02940Rv.A0A(str);
                        throw null;
                    }
                    A00.A02(interfaceC04920co, cls);
                    return;
                }
                if (this instanceof C03300Vg) {
                    C03300Vg c03300Vg = (C03300Vg) this;
                    c03300Vg.A00 = C0S9.A0N(c03300Vg, 20);
                    A00 = C0TG.A00();
                    cls = C0WG.class;
                    interfaceC04920co = c03300Vg.A00;
                    if (interfaceC04920co == null) {
                        str = "assistantTimeSubscriber";
                        C02940Rv.A0A(str);
                        throw null;
                    }
                    A00.A02(interfaceC04920co, cls);
                    return;
                }
                if (this instanceof C03290Vf) {
                    C03290Vf c03290Vf = (C03290Vf) this;
                    c03290Vf.A00 = C0S9.A0N(c03290Vf, 19);
                    A00 = C0TG.A00();
                    cls = C0WJ.class;
                    interfaceC04920co = c03290Vf.A00;
                } else {
                    if (!(this instanceof C03270Vd)) {
                        if (this instanceof C0VB) {
                            C0V9.A0E.logNuxEvent(C0V9.A07);
                            C0TG.A00().A05(new C0VC());
                            return;
                        }
                        if (this instanceof C0VA) {
                            C0V9.A0E.logNuxEvent(C0V9.A07);
                            return;
                        }
                        if (this instanceof C0V6) {
                            C0S9.A0s(C0SA.A07(), "user_in_nux", false);
                            C0TG.A01();
                            return;
                        } else {
                            if (this instanceof C0VD) {
                                C0S9.A0s(C0SA.A07(), "user_in_nux", false);
                                C0TG c0tg = C04880cj.A07;
                                c0tg.A02().A05(new C0Ux());
                                c0tg.A02().A05(new C0TV() { // from class: X.0VE
                                    public final C0VE A00 = this;

                                    @Override // X.C0TV
                                    public final /* bridge */ /* synthetic */ Object A2S() {
                                        return this.A00;
                                    }
                                });
                                return;
                            }
                            return;
                        }
                    }
                    C03270Vd c03270Vd = (C03270Vd) this;
                    c03270Vd.A00 = C0S9.A0N(c03270Vd, 18);
                    A00 = C0TG.A00();
                    cls = C0WJ.class;
                    interfaceC04920co = c03270Vd.A00;
                }
                if (interfaceC04920co == null) {
                    str = "assistantPhotoTakenSubscriber";
                    C02940Rv.A0A(str);
                    throw null;
                }
                A00.A02(interfaceC04920co, cls);
                return;
            }
            AssistantPanelManager assistantPanelManager = AssistantPanelManager.A0A;
            C0Z0 A002 = C0Z0.A00();
            A002.A05(R.string.voice_selection_notification_branding);
            A002.A0D = "RESPONDING";
            C0Z0.A01(A002, 5000);
            A002.A0E = C0Hx.A00().getString(R.string.voice_selection_getting_voices);
            AssistantPanelManager.A05(assistantPanelManager, A002);
            c0v7 = ((C0V0) this).A00;
        }
        C03180Uf c03180Uf = AssistantPanelManager.A09;
        if (c0v7 != null) {
            c03180Uf.A01.add(c0v7);
        }
        C03710a4.A02(C03710a4.A01("dlg-voice-selection"), C0Hx.A00());
    }

    public final boolean A07() {
        if ((this instanceof C0VR) || (this instanceof C0V3) || (this instanceof C0VP) || (this instanceof C0VT) || (this instanceof C0VO) || (this instanceof C03240Uz)) {
            return false;
        }
        if ((this instanceof C0V0) || (this instanceof AbstractC03250Va)) {
            return true;
        }
        if ((this instanceof C0VW) || (this instanceof C0VV)) {
            return false;
        }
        return (this instanceof C0VB) || (this instanceof C0VA) || !(this instanceof C0VZ);
    }

    public AbstractC03280Ve() {
        Resources resources = C0Hx.A00().getResources();
        C02940Rv.A03(resources);
        this.A01 = resources;
    }
}
