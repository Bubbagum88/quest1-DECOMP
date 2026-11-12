package X;

/* renamed from: X.1Gc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC24991Gc {
    /* JADX WARN: Removed duplicated region for block: B:15:0x008a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A00(android.content.Context r10) {
        /*
            r6 = 0
            r7 = 16842840(0x1010058, float:2.3693805E-38)
            r5 = 16842836(0x1010054, float:2.3693793E-38)
            int[] r0 = new int[]{r7, r5}
            android.content.res.TypedArray r1 = r10.obtainStyledAttributes(r0)
            X.C12060fs.A0L(r1)
            boolean r9 = r1.getBoolean(r6, r6)     // Catch: java.lang.Throwable -> Lc6
            r4 = 1
            android.graphics.drawable.Drawable r3 = r1.getDrawable(r4)     // Catch: java.lang.Throwable -> Lc6
            r1.recycle()
            r0 = 2131820655(0x7f11006f, float:1.9274031E38)
            r10.setTheme(r0)
            android.content.res.Resources$Theme r1 = r10.getTheme()
            r0 = 2131820751(0x7f1100cf, float:1.9274226E38)
            r1.applyStyle(r0, r4)
            X.1GY r0 = X.C1GY.A06
            boolean r0 = X.AbstractC24981Gb.A00(r0)
            if (r0 != 0) goto L40
            android.content.res.Resources$Theme r1 = r10.getTheme()
            r0 = 2131820744(0x7f1100c8, float:1.9274212E38)
            r1.applyStyle(r0, r4)
        L40:
            X.1GY r8 = X.C1GY.A04
            boolean r0 = X.AbstractC24981Gb.A00(r8)
            if (r0 == 0) goto L72
            android.content.res.Resources$Theme r1 = r10.getTheme()
            r0 = 2131820747(0x7f1100cb, float:1.9274218E38)
            r1.applyStyle(r0, r4)
            X.1Ga r2 = X.AbstractC24981Gb.A00
            java.util.concurrent.ConcurrentHashMap<X.1GY, java.lang.Boolean> r1 = r2.A00
            X.1GX r0 = new X.1GX
            r0.<init>(r2, r8)
            java.lang.Object r0 = r1.computeIfAbsent(r8, r0)
            X.C12060fs.A0L(r0)
            boolean r0 = X.AnonymousClass000.A1W(r0)
            if (r0 == 0) goto L72
            android.content.res.Resources$Theme r1 = r10.getTheme()
            r0 = 2131820748(0x7f1100cc, float:1.927422E38)
            r1.applyStyle(r0, r4)
        L72:
            if (r9 != 0) goto L8a
            X.1Ga r2 = X.AbstractC24981Gb.A00
            java.util.concurrent.ConcurrentHashMap<X.1GY, java.lang.Boolean> r1 = r2.A00
            X.1GX r0 = new X.1GX
            r0.<init>(r2, r8)
            java.lang.Object r0 = r1.computeIfAbsent(r8, r0)
            X.C12060fs.A0L(r0)
            boolean r0 = X.AnonymousClass000.A1W(r0)
            if (r0 == 0) goto L94
        L8a:
            android.content.res.Resources$Theme r1 = r10.getTheme()
            r0 = 2131820742(0x7f1100c6, float:1.9274208E38)
            r1.applyStyle(r0, r4)
        L94:
            boolean r0 = r10 instanceof android.app.Activity
            if (r0 == 0) goto Lc5
            int[] r0 = new int[]{r7, r5}
            android.content.res.TypedArray r1 = r10.obtainStyledAttributes(r0)
            X.C12060fs.A0L(r1)
            boolean r2 = r1.getBoolean(r6, r6)     // Catch: java.lang.Throwable -> Lc6
            android.graphics.drawable.Drawable r0 = r1.getDrawable(r4)     // Catch: java.lang.Throwable -> Lc6
            r1.recycle()
            if (r9 != 0) goto Lb1
            r3 = r0
        Lb1:
            android.app.Activity r10 = (android.app.Activity) r10
            android.view.Window r0 = r10.getWindow()
            r0.setBackgroundDrawable(r3)
            android.view.Window r1 = r10.getWindow()
            r0 = -1
            if (r2 == 0) goto Lc2
            r0 = -2
        Lc2:
            r1.setFormat(r0)
        Lc5:
            return
        Lc6:
            r0 = move-exception
            r1.recycle()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC24991Gc.A00(android.content.Context):void");
    }
}
