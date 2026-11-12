package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.1zs, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC42011zs {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ EnumC42011zs[] A01;
    public static final EnumC42011zs A02;
    public static final EnumC42011zs A03;
    public static final EnumC42011zs A04;
    public static final EnumC42011zs A05;
    public static final EnumC42011zs A06;
    public final int order;

    static {
        EnumC42011zs enumC42011zs = new EnumC42011zs("PERF_MARKERS", 0, 0);
        A05 = enumC42011zs;
        EnumC42011zs enumC42011zs2 = new EnumC42011zs("DISPATCH_UI", 1, 1);
        A02 = enumC42011zs2;
        EnumC42011zs enumC42011zs3 = new EnumC42011zs("NATIVE_ANIMATED_MODULE", 2, 2);
        A04 = enumC42011zs3;
        EnumC42011zs enumC42011zs4 = new EnumC42011zs("TIMERS_EVENTS", 3, 3);
        A06 = enumC42011zs4;
        EnumC42011zs enumC42011zs5 = new EnumC42011zs("IDLE_EVENT", 4, 4);
        A03 = enumC42011zs5;
        EnumC42011zs[] enumC42011zsArr = {enumC42011zs, enumC42011zs2, enumC42011zs3, enumC42011zs4, enumC42011zs5};
        A01 = enumC42011zsArr;
        A00 = new C12770hQ(enumC42011zsArr);
    }

    public EnumC42011zs(String str, int i, int i2) {
        this.order = i2;
    }

    public static EnumC42011zs valueOf(String str) {
        return (EnumC42011zs) Enum.valueOf(EnumC42011zs.class, str);
    }

    public static EnumC42011zs[] values() {
        return (EnumC42011zs[]) A01.clone();
    }
}
