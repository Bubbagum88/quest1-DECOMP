package X;

/* renamed from: X.2JA, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2JA implements Runnable {
    public static final String __redex_internal_original_name = "ListPopupWindow$ResizePopupRunnable";
    public final /* synthetic */ C2HM A00;

    public C2JA(C2HM c2hm) {
        this.A00 = c2hm;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C2HM c2hm = this.A00;
        C2G6 c2g6 = c2hm.A09;
        if (c2g6 == null || !c2g6.isAttachedToWindow() || c2hm.A09.getCount() <= c2hm.A09.getChildCount()) {
            return;
        }
        c2hm.A09.getChildCount();
        c2hm.A08.setInputMethodMode(2);
        c2hm.A00();
    }
}
