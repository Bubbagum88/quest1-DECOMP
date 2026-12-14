package X;

/* renamed from: X.0St, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C03000St {
    public static boolean A00;
    public static C03000St A01;

    public static void A00() {
        if (A01 == null) {
            try {
                Class.forName("com.oculus.os.PreferencesManager");
                A01 = new C03000St(true);
            } catch (ClassNotFoundException unused) {
                A01 = new C03000St(false);
            }
        }
    }

    public C03000St(boolean z) {
        A00 = z;
    }
}
