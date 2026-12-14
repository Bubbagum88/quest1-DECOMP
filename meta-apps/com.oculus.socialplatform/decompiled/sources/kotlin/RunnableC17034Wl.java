package kotlin;

/* renamed from: X.4Wl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class RunnableC17034Wl implements Runnable {
    public static final String __redex_internal_original_name = "ListPopupWindow$ResizePopupRunnable";
    public final /* synthetic */ C4Vs A00;

    public RunnableC17034Wl(C4Vs c4Vs) {
        this.A00 = c4Vs;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C4Vs c4Vs = this.A00;
        C49E c49e = c4Vs.A0A;
        if (c49e == null || !c49e.isAttachedToWindow() || c4Vs.A0A.getCount() <= c4Vs.A0A.getChildCount()) {
            return;
        }
        c4Vs.A0A.getChildCount();
        c4Vs.A09.setInputMethodMode(2);
        c4Vs.A9F();
    }
}
