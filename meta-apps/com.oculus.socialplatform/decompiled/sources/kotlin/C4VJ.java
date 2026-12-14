package kotlin;

/* renamed from: X.4VJ, reason: invalid class name */
/* loaded from: classes2.dex */
public class C4VJ implements Runnable {
    public static final String __redex_internal_original_name = "AppCompatDelegateImpl$6";
    public final /* synthetic */ C4V9 A00;

    public C4VJ(C4V9 c4v9) {
        this.A00 = c4v9;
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
            X.4V9 r4 = r5.A00
            android.widget.PopupWindow r2 = r4.A09
            androidx.appcompat.widget.ActionBarContextView r1 = r4.A0J
            r0 = 55
            r3 = 0
            r2.showAtLocation(r1, r0, r3, r3)
            X.0Ao r0 = r4.A0L
            if (r0 == 0) goto L13
            r0.A00()
        L13:
            boolean r0 = r4.A0d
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
            X.0Ao r1 = kotlin.C00890Ai.A02(r0)
            r1.A01(r2)
            r4.A0L = r1
            X.4WH r0 = new X.4WH
            r0.<init>()
            r1.A04(r0)
            return
        L41:
            r1.setAlpha(r2)
            androidx.appcompat.widget.ActionBarContextView r0 = r4.A0J
            r0.setVisibility(r3)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4VJ.run():void");
    }
}
