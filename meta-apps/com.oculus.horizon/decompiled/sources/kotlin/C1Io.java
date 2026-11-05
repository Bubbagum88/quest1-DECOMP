package kotlin;

import java.util.concurrent.CancellationException;

/* renamed from: X.1Io, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1Io implements Runnable {
    public static final String __redex_internal_original_name = "Task$14";
    public final /* synthetic */ C1Iu A00;
    public final /* synthetic */ C1Ik A01;
    public final /* synthetic */ C08661In A02;

    public C1Io(C1Iu c1Iu, C1Ik c1Ik, C08661In c08661In) {
        this.A02 = c08661In;
        this.A00 = c1Iu;
        this.A01 = c1Ik;
    }

    @Override // java.lang.Runnable
    public final void run() {
        try {
            this.A02.A04(this.A00.then(this.A01));
        } catch (CancellationException unused) {
            this.A02.A02();
        } catch (Exception e) {
            this.A02.A03(e);
        }
    }
}
