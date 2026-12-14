package kotlin;

import android.net.Uri;
import androidx.annotation.NonNull;

/* renamed from: X.0sx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05920sx<Data> implements InterfaceC02120Jt<String, Data> {
    public final InterfaceC02120Jt<Uri, Data> A00;

    /* JADX WARN: Code restructure failed: missing block: B:6:0x0019, code lost:
    
        if (r2.getScheme() == null) goto L8;
     */
    @Override // kotlin.InterfaceC02120Jt
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final /* bridge */ /* synthetic */ kotlin.C02110Js A1X(@androidx.annotation.NonNull kotlin.C06160ua r4, java.lang.Object r5, int r6, @androidx.annotation.NonNull int r7) {
        /*
            r3 = this;
            java.lang.String r5 = (java.lang.String) r5
            boolean r0 = android.text.TextUtils.isEmpty(r5)
            if (r0 != 0) goto L33
            r0 = 0
            char r1 = r5.charAt(r0)
            r0 = 47
            if (r1 == r0) goto L1b
            android.net.Uri r2 = android.net.Uri.parse(r5)
            java.lang.String r0 = r2.getScheme()
            if (r0 != 0) goto L26
        L1b:
            java.io.File r0 = new java.io.File
            r0.<init>(r5)
            android.net.Uri r2 = android.net.Uri.fromFile(r0)
            if (r2 == 0) goto L33
        L26:
            X.0Jt<android.net.Uri, Data> r1 = r3.A00
            boolean r0 = r1.A4n(r2)
            if (r0 == 0) goto L33
            X.0Js r0 = r1.A1X(r4, r2, r6, r7)
            return r0
        L33:
            r0 = 0
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C05920sx.A1X(X.0ua, java.lang.Object, int, int):X.0Js");
    }

    public C05920sx(InterfaceC02120Jt<Uri, Data> interfaceC02120Jt) {
        this.A00 = interfaceC02120Jt;
    }

    @Override // kotlin.InterfaceC02120Jt
    public final /* bridge */ /* synthetic */ boolean A4n(@NonNull String str) {
        return true;
    }
}
