package X;

import android.content.Context;
import android.media.AudioFocusRequest;
import android.media.AudioManager;
import android.os.Handler;
import android.os.Looper;
import com.google.common.base.Supplier;
import com.google.common.base.Suppliers$NonSerializableMemoizingSupplier;

/* renamed from: X.0Uw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07470Uw {
    public float A00 = 1.0f;
    public int A01 = 0;
    public int A02;
    public AnonymousClass050 A03;
    public C06U A04;
    public C0WS A05;
    public final Handler A06;
    public final Supplier<AudioManager> A07;

    public C07470Uw(Context context, Looper looper, C0WS c0ws) {
        this.A07 = new Suppliers$NonSerializableMemoizingSupplier(new C30321cz(context, 0));
        this.A05 = c0ws;
        this.A06 = new Handler(looper);
    }

    public static void A00(C07470Uw c07470Uw) {
        int i = c07470Uw.A01;
        if (i == 1 || i == 0 || c07470Uw.A04 == null) {
            return;
        }
        AudioManager audioManager = c07470Uw.A07.get();
        Object obj = c07470Uw.A04.A04;
        obj.getClass();
        audioManager.abandonAudioFocusRequest((AudioFocusRequest) obj);
    }

    public static void A01(C07470Uw c07470Uw, int i) {
        if (c07470Uw.A01 != i) {
            c07470Uw.A01 = i;
            float f = i == 4 ? 0.2f : 1.0f;
            if (c07470Uw.A00 != f) {
                c07470Uw.A00 = f;
                C0WS c0ws = c07470Uw.A05;
                if (c0ws != null) {
                    c0ws.AMg();
                }
            }
        }
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:9:0x0019  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A02(X.AnonymousClass050 r4) {
        /*
            r3 = this;
            X.050 r0 = r3.A03
            boolean r0 = X.AbstractC006402v.A00(r0, r4)
            if (r0 != 0) goto L27
            r3.A03 = r4
            if (r4 == 0) goto L19
            int r2 = r4.A01
            r0 = 3
            java.lang.String r1 = "AudioFocusManager"
            switch(r2) {
                case 0: goto L2c;
                case 1: goto L31;
                case 2: goto L2a;
                case 3: goto L19;
                case 4: goto L2a;
                case 5: goto L1a;
                case 6: goto L1a;
                case 7: goto L1a;
                case 8: goto L1a;
                case 9: goto L1a;
                case 10: goto L1a;
                case 11: goto L1a;
                case 12: goto L1a;
                case 13: goto L1a;
                case 14: goto L31;
                case 15: goto L14;
                case 16: goto L28;
                default: goto L14;
            }
        L14:
            java.lang.String r0 = "Unidentified audio usage: "
            X.AbstractC10410d4.A0c(r0, r2, r1)
        L19:
            r0 = 0
        L1a:
            r3.A02 = r0
            r1 = 1
            if (r0 == r1) goto L22
            if (r0 == 0) goto L22
            r1 = 0
        L22:
            java.lang.String r0 = "Automatic handling of audio focus is only available for USAGE_MEDIA and USAGE_GAME."
            X.C0PR.A05(r1, r0)
        L27:
            return
        L28:
            r0 = 4
            goto L1a
        L2a:
            r0 = 2
            goto L1a
        L2c:
            java.lang.String r0 = "Specify a proper usage in the audio attributes for audio focus handling. Using AUDIOFOCUS_GAIN by default."
            X.AbstractC06100Pi.A04(r1, r0)
        L31:
            r0 = 1
            goto L1a
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C07470Uw.A02(X.050):void");
    }
}
