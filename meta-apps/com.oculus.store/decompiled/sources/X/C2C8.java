package X;

/* renamed from: X.2C8, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2C8 implements Runnable {
    public static final String __redex_internal_original_name = "ImageFetchSubscriber$invalidate$1";
    public final /* synthetic */ C442229s A00;

    public C2C8(C442229s c442229s) {
        this.A00 = c442229s;
    }

    @Override // java.lang.Runnable
    public final void run() {
        this.A00.invalidateSelf();
    }
}
