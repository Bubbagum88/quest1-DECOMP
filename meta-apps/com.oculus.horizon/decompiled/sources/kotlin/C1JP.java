package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1JP, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C1JP {
    Facebook(0),
    Oculus(1),
    Flash(2),
    Onavo(4),
    ExpressWiFi(5),
    Anna(6),
    INSTAGRAM(7),
    HARDWARE(8),
    PORTAL(9),
    SCENES(10),
    AR(11),
    PORTAL_COMPANION(12),
    FRL(13);

    public int value;

    C1JP(int i) {
        this.value = i;
    }

    public int getValue() {
        return this.value;
    }
}
