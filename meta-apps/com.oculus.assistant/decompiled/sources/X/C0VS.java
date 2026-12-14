package X;

import android.content.Context;
import android.content.SharedPreferences;
import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.redex.IDxBSubscriberShape4S0100000_1;
import com.oculus.os.SettingsManager;
import java.util.ArrayList;
import java.util.Iterator;

/* renamed from: X.0VS, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0VS {
    public InterfaceC04920co A00;
    public InterfaceC04920co A01;
    public InterfaceC04920co A02;
    public InterfaceC04920co A03;
    public InterfaceC04920co A04;
    public InterfaceC04920co A05;
    public InterfaceC04920co A06;
    public InterfaceC04920co A07;
    public C04880cj A08;
    public boolean A09;
    public final Context A0A;
    public final C03260Vb A0B;
    public final C03130Tw A0C;
    public final String A0D;
    public final boolean A0E;

    public static C03260Vb A00(IDxBSubscriberShape4S0100000_1 iDxBSubscriberShape4S0100000_1) {
        C0VS c0vs = (C0VS) iDxBSubscriberShape4S0100000_1.A00;
        C03260Vb c03260Vb = c0vs.A0B;
        C02940Rv.A03(c0vs.A0A.getResources());
        return c03260Vb;
    }

    public final void A01() {
        AbstractC03280Ve abstractC03280Ve;
        C03260Vb c03260Vb = this.A0B;
        A02((c03260Vb == null || (abstractC03280Ve = c03260Vb.A04) == null) ? null : abstractC03280Ve.A00, false);
        if (this.A09) {
            this.A0A.unregisterReceiver(this.A0C);
            this.A09 = false;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:20:0x006e  */
    /* JADX WARN: Removed duplicated region for block: B:23:0x0095  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x00da  */
    /* JADX WARN: Removed duplicated region for block: B:35:0x00e0  */
    /* JADX WARN: Removed duplicated region for block: B:61:0x0157  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A02(X.C0VK r11, boolean r12) {
        /*
            Method dump skipped, instructions count: 415
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0VS.A02(X.0VK, boolean):void");
    }

    /* JADX WARN: Type inference failed for: r0v4, types: [X.0Tw] */
    public C0VS(Context context, String str) {
        String str2;
        this.A0A = context;
        this.A0D = str;
        SharedPreferences sharedPreferences = C05420dw.A00.A00;
        this.A0E = sharedPreferences.getBoolean("enable_voice_storage_strategy", false);
        C0TG c0tg = C04880cj.A07;
        this.A08 = c0tg.A02();
        this.A0C = new C0Up() { // from class: X.0Tw
            @Override // X.C0Up
            public final void onLayerEvent(String str3, String str4) {
                if (C02940Rv.A0D(str3, "SYSTEM_BACK_PRESSED")) {
                    C0VS.this.A01();
                }
                if (C02940Rv.A0D(str4, "home-button") || C02940Rv.A0D(str4, "task-bar-navigation")) {
                    C0VS.this.A01();
                }
            }
        };
        ArrayList A0R = AnonymousClass000.A0R();
        if (sharedPreferences.getBoolean("assistant_nux_refresh_enabled", false)) {
            String string = C0UW.A00.getString("user_enrolled_nuxlite_success_day", OacrConstants.AUTO_SPEECH_DOMAIN);
            if (string == null || string.length() <= 0) {
                A0R.add(new C0VP());
            } else {
                A0R.add(new AbstractC03280Ve() { // from class: X.0VR
                    @Override // X.AbstractC03280Ve
                    public final void A06() {
                        new SettingsManager(C0Hx.A00()).setInt("oculus_button_doublepress_behavior", 2);
                    }
                });
            }
            A0R.add(new C0VO(this.A0A, this.A0D));
            A0R.add(new C03240Uz());
            A0R.add(new C0VV());
            A0R.add(new C0VB());
            A0R.add(new C03270Vd());
            A0R.add(new C0VU());
            A0R.add(new AbstractC03280Ve() { // from class: X.0V6
            });
        } else {
            A0R.add(new C0VT());
            if (this.A0E) {
                A0R.add(new C0VO(this.A0A, this.A0D));
            } else {
                A0R.add(new C0VW());
            }
            A0R.add(new C0VV());
            A0R.add(new AbstractC03280Ve() { // from class: X.0VA
            });
            A0R.add(new C0VZ());
            A0R.add(new C03300Vg());
            A0R.add(new C03290Vf());
            A0R.add(new AbstractC03280Ve() { // from class: X.0VD
            });
            A0R.add(new C0V3(null));
            A0R.add(new C0V0(null));
        }
        this.A0B = new C03260Vb(A0R);
        C04880cj A02 = c0tg.A02();
        this.A08 = A02;
        IDxBSubscriberShape4S0100000_1 A0N = C0S9.A0N(this, 21);
        this.A04 = A0N;
        this.A07 = C0S9.A0N(this, 22);
        this.A02 = C0S9.A0N(this, 23);
        this.A06 = C0S9.A0N(this, 24);
        this.A00 = C0S9.A0N(this, 25);
        this.A01 = C0S9.A0N(this, 26);
        this.A05 = C0S9.A0N(this, 27);
        this.A03 = C0S9.A0N(this, 28);
        A02.A02(A0N, C0Ux.class);
        InterfaceC04920co interfaceC04920co = this.A07;
        if (interfaceC04920co == null) {
            str2 = "assistantValidVoiceCommandSubscriber";
        } else {
            A02.A02(interfaceC04920co, C0W3.class);
            InterfaceC04920co interfaceC04920co2 = this.A02;
            if (interfaceC04920co2 == null) {
                str2 = "assistantIncorrectVoiceCommandSubscriber";
            } else {
                A02.A02(interfaceC04920co2, C03100Ts.class);
                InterfaceC04920co interfaceC04920co3 = this.A00;
                if (interfaceC04920co3 == null) {
                    str2 = "assistantCloseNuxCloseBusSubscriber";
                } else {
                    A02.A02(interfaceC04920co3, C03410Vt.class);
                    InterfaceC04920co interfaceC04920co4 = this.A01;
                    if (interfaceC04920co4 == null) {
                        str2 = "assistantDoubleTapTimeoutMessage";
                    } else {
                        A02.A02(interfaceC04920co4, C0WA.class);
                        InterfaceC04920co interfaceC04920co5 = this.A06;
                        if (interfaceC04920co5 == null) {
                            str2 = "assistantUnknownCommand";
                        } else {
                            A02.A02(interfaceC04920co5, C0WF.class);
                            InterfaceC04920co interfaceC04920co6 = this.A05;
                            if (interfaceC04920co6 == null) {
                                str2 = "assistantNuxSilenceMessage";
                            } else {
                                A02.A02(interfaceC04920co6, C0WI.class);
                                InterfaceC04920co interfaceC04920co7 = this.A03;
                                if (interfaceC04920co7 != null) {
                                    A02.A02(interfaceC04920co7, C0WL.class);
                                    Iterator it = this.A0B.A06().iterator();
                                    while (it.hasNext()) {
                                        C0VQ.A01((C0VQ) it.next());
                                    }
                                    C03260Vb c03260Vb = this.A0B;
                                    if (c03260Vb.A00 != -1) {
                                        throw C0S9.A0R("Nux has already started");
                                    }
                                    c03260Vb.A00 = 0;
                                    c03260Vb.A04 = (AbstractC03280Ve) c03260Vb.A0A.get(0);
                                    return;
                                }
                                str2 = "assistantInteractionStateMessage";
                            }
                        }
                    }
                }
            }
        }
        C02940Rv.A0A(str2);
        throw null;
    }
}
