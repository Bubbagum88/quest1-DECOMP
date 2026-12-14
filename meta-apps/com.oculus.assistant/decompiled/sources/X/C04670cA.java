package X;

import com.facebook.assistant.sdk.thrift.ScreenConfig;
import com.facebook.assistant.thrift.ux.AssistantTemplate;
import com.oculus.assistant.panel.AssistantPanelManager;
import com.oculus.assistant.platform.client.OculusScreen$showTipWithDelay$1;
import com.oculus.assistant.platform.ui.OculusTemplateTranslator;
import com.oculus.assistant.platform.ui.OculusUIRenderer;
import java.nio.ByteBuffer;
import java.util.List;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0cA, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C04670cA implements OculusUIRenderer, InterfaceC05330dm {
    public InterfaceC04820cW A00;
    public C0c6 A01;
    public C0c6 A02;
    public C0hF A03;
    public C08Z A04;
    public final C0TI A05;

    @Override // X.InterfaceC05330dm
    public final ScreenConfig A2M() {
        Object[] objArr = new Object[5];
        System.arraycopy(new Object[5], 0, objArr, 0, 5);
        ScreenConfig screenConfig = new ScreenConfig();
        screenConfig.A02("com.facebook.assistant.sdk.thrift.ScreenConfig", objArr);
        return screenConfig;
    }

    @Override // X.InterfaceC05330dm
    public final void A5e(ByteBuffer byteBuffer, String str) {
        C02940Rv.A07(byteBuffer, 0);
        C0LX.A0H("OculusScreen", "render assistant UI");
        OculusTemplateTranslator.Companion.getInstance().display(this, (AssistantTemplate) C05470eE.A00(C06900iO.A00(), "com.facebook.assistant.thrift.ux.AssistantTemplate", byteBuffer), false);
    }

    @Override // X.InterfaceC05330dm
    public final void A5f(String str, List list, int i, boolean z) {
        C0S9.A1A(str, 0, list);
        C0LX.A0C(z ? "final" : "partial", str, "OculusScreen", "render %s transcription: %s");
        InterfaceC04820cW interfaceC04820cW = this.A00;
        if (interfaceC04820cW != null) {
            interfaceC04820cW.A3N(str, list, i, z);
        }
    }

    @Override // X.InterfaceC05330dm
    public final void A6E(C08Z c08z) {
        C02940Rv.A07(c08z, 0);
        C0LX.A0H("OculusScreen", "setting touch handler");
        this.A04 = c08z;
    }

    /* JADX WARN: Code restructure failed: missing block: B:8:0x003a, code lost:
    
        if (r0 == false) goto L10;
     */
    @Override // com.oculus.assistant.platform.ui.OculusUIRenderer
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void handleTouchEvent(java.lang.String r6, java.lang.String r7) {
        /*
            r5 = this;
            r0 = 1
            X.C02940Rv.A07(r7, r0)
            java.lang.String r0 = "handling touch event, id: "
            java.lang.StringBuilder r1 = X.AnonymousClass000.A0O(r0)
            r1.append(r6)
            java.lang.String r0 = ", dialog update "
            r1.append(r0)
            r1.append(r7)
            r0 = 32
            java.lang.String r0 = X.AnonymousClass000.A0J(r1, r0)
            java.lang.String r4 = "OculusScreen"
            X.C0LX.A0F(r4, r0)
            int r1 = r7.hashCode()
            r0 = -453066949(0xffffffffe4febf3b, float:-3.759402E22)
            if (r1 == r0) goto L46
            r0 = 950033358(0x38a05bce, float:7.6464945E-5)
            if (r1 == r0) goto L3e
            r0 = 2079617937(0x7bf47391, float:2.5385288E36)
            if (r1 != r0) goto L3c
            java.lang.String r0 = "DIALOG_UPDATE_CONFIRM_ITEM"
            boolean r0 = r7.equals(r0)
            r3 = 3
        L3a:
            if (r0 != 0) goto L4e
        L3c:
            r3 = 0
            goto L4e
        L3e:
            java.lang.String r0 = "DIALOG_UPDATE_CLOSE_DIALOG"
            boolean r0 = r7.equals(r0)
            r3 = 1
            goto L3a
        L46:
            java.lang.String r0 = "DIALOG_UPDATE_PROVIDE_SLOT"
            boolean r0 = r7.equals(r0)
            r3 = 2
            goto L3a
        L4e:
            X.08Z r2 = r5.A04     // Catch: java.lang.NumberFormatException -> L63
            if (r2 == 0) goto L6d
            if (r6 == 0) goto L55
            goto L57
        L55:
            r1 = 0
            goto L5b
        L57:
            java.lang.Long r1 = X.C0SA.A0J(r6)     // Catch: java.lang.NumberFormatException -> L63
        L5b:
            java.lang.Integer r0 = java.lang.Integer.valueOf(r3)     // Catch: java.lang.NumberFormatException -> L63
            r2.invoke(r1, r0)     // Catch: java.lang.NumberFormatException -> L63
            return
        L63:
            r1 = move-exception
            java.lang.String r0 = "Failed to convert to Long type for "
            java.lang.String r0 = X.AnonymousClass002.A02(r0, r6)
            X.C0LX.A0M(r4, r0, r1)
        L6d:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C04670cA.handleTouchEvent(java.lang.String, java.lang.String):void");
    }

    @Override // com.oculus.assistant.platform.ui.OculusUIRenderer
    public final void handleTryItAction(String str) {
        C02940Rv.A07(str, 0);
        C0LX.A0F("OculusScreen", "Try it action");
        try {
            String optString = new JSONObject(str).optString("try_it");
            C02940Rv.A03(optString);
            if (optString.length() == 0) {
                C0LX.A0G("OculusScreen", "try_it value is missing");
                return;
            }
            C0c6 c0c6 = this.A02;
            if (c0c6 != null) {
                c0c6.A02(optString);
            }
        } catch (JSONException e) {
            C0LX.A0M("OculusScreen", "Could not parse try_it for this list item. Ignoring", e);
        }
    }

    @Override // com.oculus.assistant.platform.ui.OculusUIRenderer
    public final void showPanel(C0VQ c0vq, boolean z) {
        C02940Rv.A07(c0vq, 0);
        C0LX.A0F("OculusScreen", AnonymousClass002.A0B("Show dialog. Clear dialog stack? ", z));
        AssistantPanelManager.A0A.A0B(c0vq, z);
        C0S9.A0s(C0SA.A07(), "keep_panel_on_activation", true);
    }

    @Override // com.oculus.assistant.platform.ui.OculusUIRenderer
    public final void showPrimaryText(String str) {
        C02940Rv.A07(str, 0);
        C0c6 c0c6 = this.A01;
        if (c0c6 != null) {
            C0LX.A0F("VoiceCommandsServiceManager", "showUIPrimaryText");
            C0c5 c0c5 = c0c6.A0E;
            if (c0c5 != null) {
                c0c5.A05(str);
            }
        }
    }

    @Override // com.oculus.assistant.platform.ui.OculusUIRenderer
    public final void showTipWithDelay(String str, long j) {
        C02940Rv.A07(str, 0);
        if (j != 0) {
            this.A03 = C06470gh.A00(null, new OculusScreen$showTipWithDelay$1(this, str, null, j), this.A05, 3);
        } else {
            C0c6 c0c6 = this.A01;
            if (c0c6 != null) {
                c0c6.A03(str);
            }
        }
    }

    @Override // com.oculus.assistant.platform.ui.OculusUIRenderer
    public final void stopAssistant() {
        C0c6 c0c6 = this.A02;
        if (c0c6 != null) {
            c0c6.A0C.A03();
        }
    }

    @Override // com.oculus.assistant.platform.ui.OculusUIRenderer
    public final void stopTts() {
        C0c6 c0c6 = this.A02;
        if (c0c6 != null) {
            c0c6.A0C.A06.stopPlaying();
        }
    }

    public C04670cA(C0TI c0ti) {
        this.A05 = c0ti;
    }
}
