package X;

/* renamed from: X.0TZ, reason: invalid class name */
/* loaded from: classes.dex */
public final /* synthetic */ class C0TZ implements Runnable {
    public static final String __redex_internal_original_name = "VideoRendererEventListener$EventDispatcher$$ExternalSyntheticLambda8";
    public final /* synthetic */ C012605r A00;
    public final /* synthetic */ C06900Sp A01;

    public /* synthetic */ C0TZ(C012605r c012605r, C06900Sp c06900Sp) {
        this.A01 = c06900Sp;
        this.A00 = c012605r;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C06900Sp c06900Sp = this.A01;
        C012605r c012605r = this.A00;
        synchronized (c012605r) {
        }
        c06900Sp.A01.onVideoDisabled(c012605r);
    }
}
