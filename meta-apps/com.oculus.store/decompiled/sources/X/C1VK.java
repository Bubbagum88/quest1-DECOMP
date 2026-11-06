package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.1VK, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1VK {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ C1VK[] A01;
    public static final C1VK A02;
    public static final C1VK A03;
    public static final C1VK A04;
    public static final C1VK A05;
    public static final C1VK A06;

    static {
        C1VK c1vk = new C1VK("UNSET_OR_UNRECOGNIZED_ENUM_VALUE", 0);
        A06 = c1vk;
        C1VK c1vk2 = new C1VK("CO_EX", 1);
        A02 = c1vk2;
        C1VK c1vk3 = new C1VK("CO_OP", 2);
        A03 = c1vk3;
        C1VK c1vk4 = new C1VK("MULTI_USER", 3);
        A04 = c1vk4;
        C1VK c1vk5 = new C1VK("SINGLE_USER", 4);
        A05 = c1vk5;
        C1VK[] c1vkArr = {c1vk, c1vk2, c1vk3, c1vk4, c1vk5};
        A01 = c1vkArr;
        A00 = C12770hQ.A00(c1vkArr);
    }

    public C1VK(String str, int i) {
    }

    public static C1VK valueOf(String str) {
        return (C1VK) Enum.valueOf(C1VK.class, str);
    }

    public static C1VK[] values() {
        return (C1VK[]) A01.clone();
    }
}
