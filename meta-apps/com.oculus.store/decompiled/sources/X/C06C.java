package X;

import android.media.AudioAttributes;
import android.os.Build;

/* renamed from: X.06C, reason: invalid class name */
/* loaded from: classes.dex */
public final class C06C {
    public final AudioAttributes A00;

    public C06C(AnonymousClass050 anonymousClass050) {
        AudioAttributes.Builder usage = new AudioAttributes.Builder().setContentType(0).setFlags(0).setUsage(anonymousClass050.A01);
        int i = Build.VERSION.SDK_INT;
        if (i >= 29) {
            C06F.A00(usage);
            if (i >= 32) {
                C06D.A01(usage);
                C06D.A00(usage);
            }
        }
        this.A00 = usage.build();
    }
}
