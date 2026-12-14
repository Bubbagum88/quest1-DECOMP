package X;

import com.facebook.assistant.sdk.AssistantClient;
import java.util.ArrayList;

/* renamed from: X.0d1, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C04990d1 {
    public AssistantClient A00;
    public C04330bD A02;
    public C05490eG A03;
    public C04680cB A04;
    public String A05;
    public boolean A06;
    public C04950cw A01 = new C04950cw();
    public final C0U0 A0G = new C0U0();
    public final C09L A0M = C09M.A00(new C05020d7());
    public final C0TI A0N = C06360gV.A01(C07990lO.A00);
    public final C04710cH A0H = new C04710cH();
    public final ArrayList A0L = AnonymousClass000.A0R();
    public final ArrayList A0K = AnonymousClass000.A0R();
    public final ArrayList A0J = AnonymousClass000.A0R();
    public final ArrayList A0I = AnonymousClass000.A0R();
    public final InterfaceC04920co A09 = C0S9.A0N(this, 42);
    public final InterfaceC04920co A0C = C0S9.A0N(this, 45);
    public final InterfaceC04920co A08 = C0S9.A0N(this, 41);
    public final InterfaceC04920co A07 = C0S9.A0N(this, 40);
    public final InterfaceC04920co A0A = C0S9.A0N(this, 43);
    public final InterfaceC04920co A0B = C0S9.A0N(this, 44);
    public final C07260jb A0F = C07260jb.A00(this, 19);
    public final C07260jb A0D = C07260jb.A00(this, 17);
    public final C07260jb A0E = C07260jb.A00(this, 18);

    /* JADX WARN: Code restructure failed: missing block: B:15:0x0055, code lost:
    
        if (r2 != false) goto L17;
     */
    /* JADX WARN: Code restructure failed: missing block: B:4:0x002d, code lost:
    
        if (X.C0S9.A1S(r0) == false) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A00(X.C04990d1 r10) {
        /*
            java.lang.String r1 = "CaptionServiceManager"
            java.lang.String r0 = "Starting captioning."
            X.C0LX.A0H(r1, r0)
            com.facebook.assistant.clientplatform.logger.AssistantLogger r0 = X.C09740po.A00
            r0.logCaptionStart()
            r9 = 0
            r10.A06 = r9
            X.09L r0 = r10.A0M
            java.lang.Object r1 = r0.getValue()
            com.oculus.os.PreferencesManager r1 = (com.oculus.os.PreferencesManager) r1
            java.lang.String r0 = "closed_captions_ondevice_enabled"
            android.util.Pair r1 = r1.getBoolean(r0)
            boolean r0 = X.C0S9.A1R(r1)
            if (r0 == 0) goto L2f
            java.lang.Object r0 = r1.second
            X.C02940Rv.A02(r0)
            boolean r0 = X.C0S9.A1S(r0)
            r2 = 1
            if (r0 != 0) goto L30
        L2f:
            r2 = 0
        L30:
            X.0cw r0 = r10.A01
            java.lang.String r5 = r0.A00
            java.lang.String r1 = X.C0SA.A0M()
            r10.A05 = r1
            if (r1 == 0) goto L70
            java.lang.String r0 = "caption"
            X.C05200dQ.A04(r1, r0)
            com.facebook.assistant.sdk.AssistantClient r3 = r10.A00
            if (r3 != 0) goto L4c
            java.lang.String r0 = "assistantClient"
            X.C02940Rv.A0A(r0)
            r0 = 0
            throw r0
        L4c:
            java.lang.String r4 = r10.A05
            X.0cw r0 = r10.A01
            boolean r0 = r0.A01
            if (r0 != 0) goto L57
            r7 = 0
            if (r2 == 0) goto L58
        L57:
            r7 = 1
        L58:
            java.util.concurrent.TimeUnit r2 = java.util.concurrent.TimeUnit.MINUTES
            r0 = 10
            long r0 = r2.toSeconds(r0)
            int r6 = (int) r0
            if (r5 == 0) goto L69
            int r0 = r5.length()
            if (r0 != 0) goto L6b
        L69:
            java.lang.String r5 = "live_videos"
        L6b:
            r8 = 1
            X.C05000d3.A00(r3, r4, r5, r6, r7, r8, r9)
            return
        L70:
            java.lang.String r0 = "Required value was null."
            java.lang.IllegalStateException r0 = X.C0S9.A0R(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C04990d1.A00(X.0d1):void");
    }
}
