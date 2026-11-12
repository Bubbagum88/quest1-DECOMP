package kotlin;

import java.util.concurrent.CancellationException;

/* renamed from: X.0HH, reason: invalid class name */
/* loaded from: classes.dex */
public class C0HH implements Runnable {
    public static final String __redex_internal_original_name = "Task$14";
    public final /* synthetic */ C0HF A00;
    public final /* synthetic */ C0HN A01;
    public final /* synthetic */ C0HO A02;

    public C0HH(C0HF c0hf, C0HN c0hn, C0HO c0ho) {
        this.A02 = c0ho;
        this.A00 = c0hf;
        this.A01 = c0hn;
    }

    @Override // java.lang.Runnable
    public final void run() {
        try {
            this.A02.A02(this.A00.then(this.A01));
        } catch (CancellationException unused) {
            this.A02.A00();
        } catch (Exception e) {
            this.A02.A01(e);
        }
    }
}
