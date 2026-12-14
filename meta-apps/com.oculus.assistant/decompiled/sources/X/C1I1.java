package X;

/* renamed from: X.1I1, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1I1 implements Runnable {
    public static final String __redex_internal_original_name = "AppCompatDelegateImpl$6";
    public final /* synthetic */ C1HP A00;

    public C1I1(C1HP c1hp) {
        this.A00 = c1hp;
    }

    /* JADX WARN: Code restructure failed: missing block: B:9:0x0020, code lost:
    
        if (r1 == false) goto L11;
     */
    @Override // java.lang.Runnable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void run() {
        /*
            r5 = this;
            X.1HP r4 = r5.A00
            android.widget.PopupWindow r2 = r4.A09
            androidx.appcompat.widget.ActionBarContextView r1 = r4.A0J
            r0 = 55
            r3 = 0
            r2.showAtLocation(r1, r0, r3, r3)
            X.086 r0 = r4.A0L
            if (r0 == 0) goto L13
            r0.A00()
        L13:
            boolean r0 = r4.A0b
            if (r0 == 0) goto L22
            android.view.ViewGroup r0 = r4.A07
            if (r0 == 0) goto L22
            boolean r1 = r0.isLaidOut()
            r0 = 1
            if (r1 != 0) goto L23
        L22:
            r0 = 0
        L23:
            r2 = 1065353216(0x3f800000, float:1.0)
            androidx.appcompat.widget.ActionBarContextView r1 = r4.A0J
            if (r0 == 0) goto L41
            r0 = 0
            r1.setAlpha(r0)
            androidx.appcompat.widget.ActionBarContextView r0 = r4.A0J
            X.086 r1 = X.C009507v.A01(r0)
            r1.A01(r2)
            r4.A0L = r1
            com.facebook.redex.IDxLAdapterShape0S0100000_1 r0 = new com.facebook.redex.IDxLAdapterShape0S0100000_1
            r0.<init>(r5, r3)
            r1.A04(r0)
            return
        L41:
            r1.setAlpha(r2)
            androidx.appcompat.widget.ActionBarContextView r0 = r4.A0J
            r0.setVisibility(r3)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1I1.run():void");
    }
}
