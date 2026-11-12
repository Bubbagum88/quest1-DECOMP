package X;

/* renamed from: X.26L, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C26L {
    /* JADX WARN: Removed duplicated region for block: B:21:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0018  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A00(android.view.View r5, boolean r6) {
        /*
            r4 = 0
            X.C12060fs.A0P(r5, r4)
            r3 = 2131362063(0x7f0a010f, float:1.8343896E38)
            java.lang.Object r2 = r5.getTag(r3)
            boolean r0 = r2 instanceof X.AnonymousClass267
            r1 = 0
            if (r0 == 0) goto L4b
            X.267 r2 = (X.AnonymousClass267) r2
            r0 = 1
            if (r2 != 0) goto L16
        L15:
            r0 = 0
        L16:
            if (r6 == r0) goto L30
            if (r6 == 0) goto L31
            X.267 r2 = new X.267
            r2.<init>(r5)
            r5.setTag(r3, r2)
            android.view.View r1 = r2.A02
            r1.addOnAttachStateChangeListener(r2)
            boolean r0 = r1.isAttachedToWindow()
            if (r0 == 0) goto L30
            r2.onViewAttachedToWindow(r1)
        L30:
            return
        L31:
            r5.setTag(r3, r1)
            if (r2 == 0) goto L30
            android.view.View r1 = r2.A02
            r1.removeOnAttachStateChangeListener(r2)
            boolean r0 = r2.A01
            if (r0 == 0) goto L48
            r2.A01 = r4
            android.view.ViewTreeObserver r0 = r1.getViewTreeObserver()
            r0.removeOnPreDrawListener(r2)
        L48:
            r2.A00 = r4
            return
        L4b:
            r2 = r1
            goto L15
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C26L.A00(android.view.View, boolean):void");
    }
}
