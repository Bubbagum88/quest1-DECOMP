package com.facebook.redex;

import X.C07e;
import X.C07r;
import android.view.View;

/* loaded from: classes.dex */
public class IDxVPropertyShape0S0000000 extends C07e {
    public final int A00;

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public IDxVPropertyShape0S0000000(int r4) {
        /*
            r3 = this;
            r3.A00 = r4
            switch(r4) {
                case 0: goto L10;
                case 1: goto L16;
                case 2: goto L1c;
                default: goto L5;
            }
        L5:
            java.lang.Class<java.lang.Boolean> r2 = java.lang.Boolean.class
            r1 = 2131296672(0x7f0901a0, float:1.8211267E38)
        La:
            r0 = 28
        Lc:
            r3.<init>(r2, r1, r0)
            return
        L10:
            java.lang.Class<java.lang.Boolean> r2 = java.lang.Boolean.class
            r1 = 2131296677(0x7f0901a5, float:1.8211277E38)
            goto La
        L16:
            java.lang.Class<java.lang.CharSequence> r2 = java.lang.CharSequence.class
            r1 = 2131296673(0x7f0901a1, float:1.821127E38)
            goto La
        L1c:
            java.lang.Class<java.lang.CharSequence> r2 = java.lang.CharSequence.class
            r1 = 2131296678(0x7f0901a6, float:1.821128E38)
            r0 = 30
            goto Lc
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.redex.IDxVPropertyShape0S0000000.<init>(int):void");
    }

    @Override // X.C07e
    public final /* bridge */ /* synthetic */ Object A02(View view) {
        boolean isScreenReaderFocusable;
        switch (this.A00) {
            case 0:
                isScreenReaderFocusable = view.isScreenReaderFocusable();
                break;
            case 1:
                return view.getAccessibilityPaneTitle();
            case 2:
                return C07r.A00(view);
            default:
                isScreenReaderFocusable = view.isAccessibilityHeading();
                break;
        }
        return Boolean.valueOf(isScreenReaderFocusable);
    }
}
