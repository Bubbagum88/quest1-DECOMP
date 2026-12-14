package X;

/* renamed from: X.0SO, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0SO implements Runnable {
    public static final String __redex_internal_original_name = "NamedRunnable";
    public final String mName;

    public String toString() {
        String str = this.mName;
        return str == null ? super.toString() : str;
    }

    public C0SO(String str) {
        this.mName = str;
    }
}
