package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0mv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public enum EnumC06840mv {
    DEFAULT,
    RTC_HERA,
    VR;

    public static EnumC06840mv of(int i) {
        return i != 1 ? i != 2 ? DEFAULT : VR : RTC_HERA;
    }
}
