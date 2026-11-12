package X;

import com.facebook.exoplayer.monitor.VpsEventCallback;
import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.0AY, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0AY {
    public final AtomicBoolean A00 = AnonymousClass001.A0y();
    public final int A01;
    public final VpsEventCallback A02;
    public final String A03;

    public C0AY(VpsEventCallback vpsEventCallback, String str, int i) {
        this.A03 = str;
        this.A01 = i;
        this.A02 = vpsEventCallback;
    }

    public static void A00(final C02880Ck c02880Ck, C0AY c0ay, final String str, final String str2) {
        if (AnonymousClass002.A1b(c0ay.A00)) {
            VpsEventCallback vpsEventCallback = c0ay.A02;
            final String str3 = c0ay.A03;
            final int i = c0ay.A01;
            vpsEventCallback.A2M(new AbstractC005402i(c02880Ck, str3, str, str2, i) { // from class: X.0CX
                public static final long serialVersionUID = 4185046266319470L;
                public final String outcome;
                public final int qplInstanceKey;
                public final C02880Ck stats;
                public final String terminalReason;
                public final String videoId;

                {
                    super(C0CZ.A0J);
                    this.videoId = str3;
                    this.qplInstanceKey = i;
                    this.outcome = str;
                    this.terminalReason = str2;
                    this.stats = c02880Ck;
                }
            });
        }
    }
}
