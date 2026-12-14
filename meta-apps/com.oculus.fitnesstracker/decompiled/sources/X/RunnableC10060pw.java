package X;

/* renamed from: X.0pw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class RunnableC10060pw implements Runnable {
    public static final String __redex_internal_original_name = "ListPopupWindow$ResizePopupRunnable";
    public final /* synthetic */ C09770pT A00;

    public RunnableC10060pw(C09770pT c09770pT) {
        this.A00 = c09770pT;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C09770pT c09770pT = this.A00;
        C08600nH c08600nH = c09770pT.A0A;
        if (c08600nH == null || !c08600nH.isAttachedToWindow() || c09770pT.A0A.getCount() <= c09770pT.A0A.getChildCount()) {
            return;
        }
        c09770pT.A0A.getChildCount();
        c09770pT.A09.setInputMethodMode(2);
        c09770pT.A80();
    }
}
