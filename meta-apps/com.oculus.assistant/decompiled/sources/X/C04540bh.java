package X;

import com.oculus.os.VrApiManager;

/* renamed from: X.0bh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C04540bh {
    public static final Integer A00() {
        int displayBrightness = VrApiManager.getInstance().getDisplayBrightness();
        if (displayBrightness == -1) {
            C0LX.A0G("AssistantBrightnessUtil", "Error retrieving brightness from VrApiManager");
            return null;
        }
        float f = displayBrightness / 10.0f;
        if (Float.isNaN(f)) {
            throw AnonymousClass000.A09("Cannot round NaN value.");
        }
        return Integer.valueOf(Math.round(f));
    }
}
