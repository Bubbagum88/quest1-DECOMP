package X;

/* renamed from: X.1IS, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1IS implements Runnable {
    public static final String __redex_internal_original_name = "ListPopupWindow$ResizePopupRunnable";
    public final /* synthetic */ C14941Hu A00;

    public C1IS(C14941Hu c14941Hu) {
        this.A00 = c14941Hu;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C14941Hu c14941Hu = this.A00;
        C1HJ c1hj = c14941Hu.A0A;
        if (c1hj == null || !c1hj.isAttachedToWindow() || c14941Hu.A0A.getCount() <= c14941Hu.A0A.getChildCount()) {
            return;
        }
        c14941Hu.A0A.getChildCount();
        c14941Hu.A09.setInputMethodMode(2);
        c14941Hu.A6J();
    }
}
