package X;

import android.media.AudioAttributes;

/* renamed from: X.06D, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C06D {
    public static void A00(AudioAttributes.Builder builder) {
        builder.setIsContentSpatialized(false);
    }

    public static void A01(AudioAttributes.Builder builder) {
        builder.setSpatializationBehavior(0);
    }
}
