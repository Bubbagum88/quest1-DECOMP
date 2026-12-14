package X;

import android.os.Bundle;
import android.util.Pair;
import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.assistant.sdk.thrift.InteractionMetadata;
import com.facebook.assistant.sdk.thrift.ScreenConfig;
import com.facebook.common.time.RealtimeSinceBootClock;
import com.oculus.assistant.panel.AssistantPanelManager;
import com.oculus.os.PreferencesManager;
import java.nio.ByteBuffer;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;
import java.util.ListIterator;
import java.util.RandomAccess;

/* renamed from: X.0cB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C04680cB implements InterfaceC05330dm, InterfaceC04820cW {
    public long A00;
    public String A01;
    public String A02;
    public boolean A03;
    public final C0KX A04;
    public final C09L A05;
    public final ArrayList A06;
    public final ArrayList A07;
    public final ArrayList A08;

    public C04680cB(ArrayList arrayList, ArrayList arrayList2, ArrayList arrayList3) {
        this.A08 = arrayList;
        this.A06 = arrayList2;
        this.A07 = arrayList3;
        RealtimeSinceBootClock realtimeSinceBootClock = RealtimeSinceBootClock.A00;
        this.A04 = realtimeSinceBootClock;
        this.A05 = C09M.A00(new C04770cQ());
        this.A01 = OacrConstants.AUTO_SPEECH_DOMAIN;
        this.A02 = OacrConstants.AUTO_SPEECH_DOMAIN;
        this.A00 = realtimeSinceBootClock.now();
        this.A03 = true;
    }

    @Override // X.InterfaceC05330dm
    public final ScreenConfig A2M() {
        Object[] objArr = new Object[5];
        System.arraycopy(new Object[5], 0, objArr, 0, 5);
        ScreenConfig screenConfig = new ScreenConfig();
        screenConfig.A02("com.facebook.assistant.sdk.thrift.ScreenConfig", objArr);
        return screenConfig;
    }

    @Override // X.InterfaceC04820cW
    public final void A3N(String str, List list, int i, boolean z) {
    }

    @Override // X.InterfaceC04820cW
    public final void A3a(InteractionMetadata interactionMetadata) {
    }

    @Override // X.InterfaceC05330dm
    public final void A5e(ByteBuffer byteBuffer, String str) {
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r10v1, types: [java.util.ArrayList] */
    /* JADX WARN: Type inference failed for: r10v3, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r10v4 */
    /* JADX WARN: Type inference failed for: r10v5, types: [java.lang.Object, java.util.List] */
    @Override // X.InterfaceC05330dm
    public final void A5f(String str, List list, int i, boolean z) {
        Bundle A0C;
        C04880cj A00;
        ArrayList arrayList;
        String str2;
        ?? A0S;
        C02940Rv.A07(str, 0);
        C0LX.A0B(z ? "final" : "partial", str, "CaptionScreen", "render %s transcription: %s");
        if (z) {
            C04790cT c04790cT = new C04790cT(str);
            A0C = C0S9.A0C();
            A0C.putString("transcriptionResponse", c04790cT.A01);
            A00 = C0TG.A00();
            arrayList = this.A07;
            str2 = "CaptionFinalResponseMessage";
        } else {
            C04800cU c04800cU = new C04800cU(str);
            A0C = C0S9.A0C();
            A0C.putString("transcriptionResponse", c04800cU.A01);
            A00 = C0TG.A00();
            arrayList = this.A06;
            str2 = "CaptionPartialResponseMessage";
        }
        C04880cj.A00(A0C, A00, str2, arrayList);
        if (str.length() != 0) {
            C09L c09l = this.A05;
            Pair integer = ((PreferencesManager) c09l.getValue()).getInteger("closed_captions_text_size");
            double doubleValue = C0S9.A1R(integer) ? ((Number) integer.second).doubleValue() / 100.0d : 1.0d;
            Pair string = ((PreferencesManager) c09l.getValue()).getString("closed_captions_text_color");
            String str3 = C0S9.A1R(string) ? (String) string.second : "#FFFFFF";
            Pair string2 = ((PreferencesManager) c09l.getValue()).getString("closed_captions_bg_color");
            String str4 = C0S9.A1R(string2) ? (String) string2.second : "#000000";
            Pair string3 = ((PreferencesManager) c09l.getValue()).getString("closed_captions_window_color");
            String str5 = C0S9.A1R(string3) ? (String) string3.second : "#00000000";
            List A04 = AnonymousClass004.A04(str, new String[]{". "});
            int size = A04.size();
            if (size >= 2) {
                if (this.A04.now() - this.A00 > 4000) {
                    this.A02 = this.A01;
                } else {
                    if (this.A02.length() != 0) {
                        String str6 = this.A02;
                        String A0j = C0S9.A0j(A04, size - 2);
                        if (!AnonymousClass004.A05(str6, A0j) && !AnonymousClass004.A05(A0j, str6)) {
                            this.A02 = OacrConstants.AUTO_SPEECH_DOMAIN;
                        }
                    }
                    int size2 = A04.size();
                    if (2 < size2) {
                        A0S = AnonymousClass000.A0S(2);
                        if (A04 instanceof RandomAccess) {
                            for (int i2 = size2 - 2; i2 < size2; i2++) {
                                A0S.add(A04.get(i2));
                            }
                        } else {
                            ListIterator listIterator = A04.listIterator(size2 - 2);
                            while (listIterator.hasNext()) {
                                A0S.add(listIterator.next());
                            }
                        }
                        A04 = A0S;
                    }
                    A0S = AnonymousClass003.A05(A04);
                    A04 = A0S;
                }
                if (1 < A04.size()) {
                    A0S = Collections.singletonList(AnonymousClass003.A03(A04));
                    C02940Rv.A03(A0S);
                    A04 = A0S;
                }
                A0S = AnonymousClass003.A05(A04);
                A04 = A0S;
            }
            AssistantPanelManager assistantPanelManager = AssistantPanelManager.A0A;
            C0ZV c0zv = new C0ZV(null, null, null, null, null, null, null, 63);
            StringBuilder A0L = AnonymousClass000.A0L();
            AnonymousClass003.A0A(A0L, ".\n", OacrConstants.AUTO_SPEECH_DOMAIN, OacrConstants.AUTO_SPEECH_DOMAIN, A04, null);
            String sb = A0L.toString();
            C02940Rv.A03(sb);
            c0zv.A03 = sb;
            c0zv.A01 = Double.valueOf(doubleValue);
            c0zv.A05 = str3;
            c0zv.A04 = str4;
            c0zv.A06 = str5;
            c0zv.A00 = false;
            c0zv.A02 = 4000;
            assistantPanelManager.A0C(c0zv);
            this.A03 = false;
            this.A00 = this.A04.now();
            this.A01 = (String) AnonymousClass003.A03(A04);
        }
    }

    @Override // X.InterfaceC05330dm
    public final void A6E(C08Z c08z) {
    }

    @Override // X.InterfaceC04820cW
    public final void A6A(int i, String str) {
        C04780cS c04780cS = new C04780cS(C0HV.A00(Integer.valueOf(i)));
        Bundle A0C = C0S9.A0C();
        A0C.putString("transcriptionState", c04780cS.A01);
        C04880cj.A00(A0C, C0TG.A00(), "CaptioningStateMessage", this.A08);
        if (this.A03) {
            AssistantPanelManager assistantPanelManager = AssistantPanelManager.A0A;
            C0ZV c0zv = new C0ZV(null, null, null, null, null, null, null, 63);
            c0zv.A02 = 5000;
            assistantPanelManager.A0C(c0zv);
        }
    }
}
