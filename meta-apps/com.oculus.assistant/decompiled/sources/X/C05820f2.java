package X;

import com.facebook.assistant.oacr.OacrConstants;
import java.util.concurrent.LinkedBlockingDeque;
import kotlin.coroutines.jvm.internal.KtSLambdaShape1S0301000;

/* renamed from: X.0f2, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05820f2 {
    public static final Object A07 = new Object();
    public static volatile C05820f2 A08;
    public InterfaceC08970nx A00;
    public C05760eu A01;
    public boolean A02;
    public C0hF A03;
    public final C09L A04;
    public final C0TI A05 = C06360gV.A01(C07990lO.A01);
    public volatile String A06 = OacrConstants.AUTO_SPEECH_DOMAIN;

    public final void A00(C0iA c0iA, String str, C08Z c08z) {
        C0hF c0hF;
        C02940Rv.A07(c0iA, 1);
        if (C02940Rv.A0D(this.A06, str)) {
            return;
        }
        this.A01.A04();
        C0hF c0hF2 = this.A03;
        boolean z = false;
        if (c0hF2 != null && c0hF2.A3h()) {
            z = true;
        }
        if (z && (c0hF = this.A03) != null) {
            c0hF.A1T(null);
        }
        this.A03 = C06470gh.A00(new C07790kt("`microphone`"), new KtSLambdaShape1S0301000(this, c0iA, c08z, null, 4), this.A05, 2);
        this.A06 = str;
        this.A02 = true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x0016, code lost:
    
        if (r1 != true) goto L8;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A01(java.lang.String r5) {
        /*
            r4 = this;
            r3 = 0
            X.C02940Rv.A07(r5, r3)
            java.lang.String r0 = r4.A06
            boolean r0 = X.C02940Rv.A0D(r0, r5)
            if (r0 == 0) goto L35
            X.0hF r0 = r4.A03     // Catch: java.io.IOException -> L2d
            r2 = 1
            if (r0 == 0) goto L18
            boolean r1 = r0.A3h()     // Catch: java.io.IOException -> L2d
            r0 = 1
            if (r1 == r2) goto L19
        L18:
            r0 = 0
        L19:
            r1 = 0
            if (r0 == 0) goto L23
            X.0hF r0 = r4.A03     // Catch: java.io.IOException -> L2d
            if (r0 == 0) goto L23
            r0.A1T(r1)     // Catch: java.io.IOException -> L2d
        L23:
            r4.A03 = r1     // Catch: java.io.IOException -> L2d
            X.0eu r0 = r4.A01     // Catch: java.io.IOException -> L2d
            r0.close()     // Catch: java.io.IOException -> L2d
            r4.A02 = r3     // Catch: java.io.IOException -> L2d
            return
        L2d:
            r2 = move-exception
            java.lang.String r1 = "MicVoiceInput"
            java.lang.String r0 = "deactiveMic: "
            X.C0LX.A0M(r1, r0, r2)
        L35:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C05820f2.A01(java.lang.String):void");
    }

    public C05820f2() {
        C09L A0U = C0SA.A0U(3);
        this.A04 = A0U;
        C05760eu c05760eu = new C05760eu((C05900fI) A0U.getValue());
        this.A01 = c05760eu;
        if (c05760eu.A05.get()) {
            C0LX.A0J("AudioInputOvrSource", "Failed to set max buffer samples, close the audio source first");
        } else {
            c05760eu.A01 = new LinkedBlockingDeque(10);
        }
    }
}
