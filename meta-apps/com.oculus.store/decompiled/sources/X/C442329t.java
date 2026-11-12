package X;

import android.content.res.Resources;

/* renamed from: X.29t, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C442329t extends AbstractC29511bZ implements C2O3<Resources, InterfaceC40611vl, C29H, C2BZ> {
    public final /* synthetic */ C442029q this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C442329t(C442029q c442029q) {
        super(3);
        this.this$0 = c442029q;
    }

    /* JADX WARN: Code restructure failed: missing block: B:20:0x0063, code lost:
    
        if (r3 != null) goto L6;
     */
    @Override // X.C2O3
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final /* bridge */ /* synthetic */ X.C2BZ ABG(android.content.res.Resources r10, X.InterfaceC40611vl r11, X.C29H r12) {
        /*
            r9 = this;
            android.content.res.Resources r10 = (android.content.res.Resources) r10
            X.1vl r11 = (X.InterfaceC40611vl) r11
            X.29H r12 = (X.C29H) r12
            r0 = 0
            X.C12060fs.A0P(r10, r0)
            r1 = 1
            X.C12060fs.A0P(r11, r1)
            r0 = 2
            X.C12060fs.A0P(r12, r0)
            X.29q r2 = r9.this$0
            X.C2DL.A00()
            java.lang.Boolean r7 = java.lang.Boolean.valueOf(r1)
            java.lang.String r8 = "is_rounded"
            java.lang.String r6 = "underlyingBitmap is null, image may be closed"
            java.lang.String r5 = "KFrescoController"
            r1 = 0
            java.lang.String r4 = "Could not create Drawable for CloseableImage: "
            X.2C9 r0 = r12.A0J
            if (r0 == 0) goto L3d
            android.graphics.drawable.Drawable r3 = r0.A3L(r10, r12, r11)
            if (r3 == 0) goto L3d
        L2e:
            boolean r0 = r3 instanceof android.graphics.drawable.Animatable
            if (r0 == 0) goto L66
            r2 = r3
            android.graphics.drawable.Animatable r2 = (android.graphics.drawable.Animatable) r2
            boolean r0 = r12.A0S
            X.2BY r1 = new X.2BY
            r1.<init>(r2, r3, r0)
            return r1
        L3d:
            boolean r0 = r11 instanceof X.AbstractC40571vh
            if (r0 == 0) goto L5b
            r0 = r11
            X.1vh r0 = (X.AbstractC40571vh) r0
            android.graphics.Bitmap r2 = r0.A04
            if (r2 != 0) goto L74
            X.AbstractC25841Lg.A06(r5, r6)
        L4b:
            java.lang.StringBuilder r0 = new java.lang.StringBuilder
            r0.<init>(r4)
            r0.append(r12)
            java.lang.String r0 = r0.toString()
            X.AbstractC25841Lg.A05(r5, r0)
            return r1
        L5b:
            X.2C9 r0 = r2.A04
            if (r0 == 0) goto L4b
            android.graphics.drawable.Drawable r3 = r0.A3L(r10, r12, r11)
            if (r3 == 0) goto L4b
            goto L2e
        L66:
            X.2TF r1 = r12.A0D
            X.2TF r0 = X.C2TF.A03
            boolean r0 = X.C12060fs.areEqual(r1, r0)
            X.2BD r1 = new X.2BD
            r1.<init>(r3, r0)
            return r1
        L74:
            java.util.Map r0 = r11.A79()
            java.lang.Object r0 = r0.get(r8)
            X.C12060fs.areEqual(r0, r7)
            X.2AW r1 = new X.2AW
            r1.<init>(r2)
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C442329t.ABG(java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object");
    }
}
