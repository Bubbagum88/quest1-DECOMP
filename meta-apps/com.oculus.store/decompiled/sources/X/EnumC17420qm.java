package X;

import java.util.concurrent.TimeUnit;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.0qm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC17420qm {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ EnumC17420qm[] A01;
    public static final EnumC17420qm A02;
    public static final EnumC17420qm A03;
    public static final EnumC17420qm A04;
    public static final EnumC17420qm A05;
    public static final EnumC17420qm A06;
    public static final EnumC17420qm A07;
    public static final EnumC17420qm A08;
    public final TimeUnit timeUnit;

    static {
        EnumC17420qm enumC17420qm = new EnumC17420qm("NANOSECONDS", TimeUnit.NANOSECONDS, 0);
        A07 = enumC17420qm;
        EnumC17420qm enumC17420qm2 = new EnumC17420qm("MICROSECONDS", TimeUnit.MICROSECONDS, 1);
        A04 = enumC17420qm2;
        EnumC17420qm enumC17420qm3 = new EnumC17420qm("MILLISECONDS", TimeUnit.MILLISECONDS, 2);
        A05 = enumC17420qm3;
        EnumC17420qm enumC17420qm4 = new EnumC17420qm("SECONDS", TimeUnit.SECONDS, 3);
        A08 = enumC17420qm4;
        EnumC17420qm enumC17420qm5 = new EnumC17420qm("MINUTES", TimeUnit.MINUTES, 4);
        A06 = enumC17420qm5;
        EnumC17420qm enumC17420qm6 = new EnumC17420qm("HOURS", TimeUnit.HOURS, 5);
        A03 = enumC17420qm6;
        EnumC17420qm enumC17420qm7 = new EnumC17420qm("DAYS", TimeUnit.DAYS, 6);
        A02 = enumC17420qm7;
        EnumC17420qm[] enumC17420qmArr = {enumC17420qm, enumC17420qm2, enumC17420qm3, enumC17420qm4, enumC17420qm5, enumC17420qm6, enumC17420qm7};
        A01 = enumC17420qmArr;
        A00 = new C12770hQ(enumC17420qmArr);
    }

    public EnumC17420qm(String str, TimeUnit timeUnit, int i) {
        this.timeUnit = timeUnit;
    }

    public static EnumC17420qm valueOf(String str) {
        return (EnumC17420qm) Enum.valueOf(EnumC17420qm.class, str);
    }

    public static EnumC17420qm[] values() {
        return (EnumC17420qm[]) A01.clone();
    }
}
