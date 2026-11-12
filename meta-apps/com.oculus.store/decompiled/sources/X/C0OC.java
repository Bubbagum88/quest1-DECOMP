package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.0OC, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0OC {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ C0OC[] A01;
    public static final C0OC A02;
    public static final C0OC A03;
    public static final C0OC A04;
    public static final C0OC A05;
    public static final C0OC A06;
    public static final C0OC A07;
    public static final C0OC A08;
    public static final C0OC A09;
    public static final C0OC A0A;
    public static final C0OC A0B;
    public static final C0OC A0C;
    public final String str;
    public final int value;

    static {
        C0OC c0oc = new C0OC("None", 0, -1, "");
        A07 = c0oc;
        C0OC c0oc2 = new C0OC("Closed", 1, 0, "closed");
        A02 = c0oc2;
        C0OC c0oc3 = new C0OC("Initializing", 2, 1, "initializing");
        A06 = c0oc3;
        C0OC c0oc4 = new C0OC("Ready", 3, 2, "ready");
        A0B = c0oc4;
        C0OC c0oc5 = new C0OC("Playing", 4, 3, "playing");
        A0A = c0oc5;
        C0OC c0oc6 = new C0OC("Paused", 5, 4, "paused");
        A08 = c0oc6;
        C0OC c0oc7 = new C0OC("Finished", 6, 5, "finished");
        A05 = c0oc7;
        C0OC c0oc8 = new C0OC("Stopped", 7, 6, "stopped");
        A0C = c0oc8;
        C0OC c0oc9 = new C0OC("Failed", 8, 7, "failed");
        A04 = c0oc9;
        C0OC c0oc10 = new C0OC("PausedInBackground", 9, 8, "paused_on_background");
        A09 = c0oc10;
        C0OC c0oc11 = new C0OC("Evicted", 10, 9, "evicted");
        A03 = c0oc11;
        C0OC[] c0ocArr = {c0oc, c0oc2, c0oc3, c0oc4, c0oc5, c0oc6, c0oc7, c0oc8, c0oc9, c0oc10, c0oc11};
        A01 = c0ocArr;
        A00 = C12770hQ.A00(c0ocArr);
    }

    public C0OC(String str, int i, int i2, String str2) {
        this.value = i2;
        this.str = str2;
    }

    public static C0OC valueOf(String str) {
        return (C0OC) Enum.valueOf(C0OC.class, str);
    }

    public static C0OC[] values() {
        return (C0OC[]) A01.clone();
    }

    public final boolean A00() {
        C0OC[] c0ocArr = {A07, A06, A0B, A03};
        int i = 0;
        while (!equals(c0ocArr[i])) {
            i++;
            if (i >= 4) {
                return false;
            }
        }
        return i >= 0;
    }
}
