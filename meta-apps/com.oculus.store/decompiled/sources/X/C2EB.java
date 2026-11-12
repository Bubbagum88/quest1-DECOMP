package X;

import com.facebook.perf.background.BackgroundStartupDetector;

/* renamed from: X.2EB, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2EB {
    public static final int[] A00;
    public static final EnumC45122Df[] A01;

    static {
        EnumC45122Df enumC45122Df = EnumC45122Df.w100;
        EnumC45122Df enumC45122Df2 = EnumC45122Df.w200;
        EnumC45122Df enumC45122Df3 = EnumC45122Df.w300;
        EnumC45122Df enumC45122Df4 = EnumC45122Df.Normal;
        EnumC45122Df enumC45122Df5 = EnumC45122Df.w500;
        EnumC45122Df enumC45122Df6 = EnumC45122Df.w600;
        EnumC45122Df enumC45122Df7 = EnumC45122Df.Bold;
        EnumC45122Df enumC45122Df8 = EnumC45122Df.w800;
        EnumC45122Df enumC45122Df9 = EnumC45122Df.w900;
        A01 = new EnumC45122Df[]{enumC45122Df, enumC45122Df, enumC45122Df2, enumC45122Df3, enumC45122Df4, enumC45122Df5, enumC45122Df6, enumC45122Df7, enumC45122Df8, enumC45122Df9, enumC45122Df9};
        A00 = new int[]{400, 700, 100, BackgroundStartupDetector.ACTIVITY_REDIRECT_LAUNCH_TIMEOUT_MS, 300, 400, 500, 600, 700, 800, 900};
    }
}
