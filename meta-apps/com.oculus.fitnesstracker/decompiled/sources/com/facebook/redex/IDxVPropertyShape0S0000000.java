package com.facebook.redex;

import X.AnonymousClass000;
import X.C08D;
import X.C08R;
import android.view.View;

/* loaded from: classes.dex */
public class IDxVPropertyShape0S0000000 extends C08D {
    public final int A00;

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public IDxVPropertyShape0S0000000(int r5) {
        /*
            r4 = this;
            r4.A00 = r5
            switch(r5) {
                case 0: goto L23;
                case 1: goto L1b;
                case 2: goto L11;
                default: goto L5;
            }
        L5:
            java.lang.Class<java.lang.Boolean> r3 = java.lang.Boolean.class
            r2 = 2131296623(0x7f09016f, float:1.8211168E38)
        La:
            r1 = 0
        Lb:
            r0 = 28
        Ld:
            r4.<init>(r3, r2, r1, r0)
            return
        L11:
            java.lang.Class<java.lang.CharSequence> r3 = java.lang.CharSequence.class
            r2 = 2131296629(0x7f090175, float:1.821118E38)
            r1 = 64
            r0 = 30
            goto Ld
        L1b:
            java.lang.Class<java.lang.CharSequence> r3 = java.lang.CharSequence.class
            r2 = 2131296624(0x7f090170, float:1.821117E38)
            r1 = 8
            goto Lb
        L23:
            java.lang.Class<java.lang.Boolean> r3 = java.lang.Boolean.class
            r2 = 2131296628(0x7f090174, float:1.8211178E38)
            goto La
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.redex.IDxVPropertyShape0S0000000.<init>(int):void");
    }

    public static final /* bridge */ /* synthetic */ void A01(View view, Object obj) {
        C08R.A01(view, (CharSequence) obj);
    }

    @Override // X.C08D
    public final /* bridge */ /* synthetic */ Object A04(View view) {
        boolean isScreenReaderFocusable;
        switch (this.A00) {
            case 0:
                isScreenReaderFocusable = view.isScreenReaderFocusable();
                break;
            case 1:
                return view.getAccessibilityPaneTitle();
            case 2:
                return C08R.A00(view);
            default:
                isScreenReaderFocusable = view.isAccessibilityHeading();
                break;
        }
        return Boolean.valueOf(isScreenReaderFocusable);
    }

    @Override // X.C08D
    public final /* bridge */ /* synthetic */ void A05(View view, Object obj) {
        switch (this.A00) {
            case 0:
                view.setScreenReaderFocusable(AnonymousClass000.A1V(obj));
                break;
            case 1:
                view.setAccessibilityPaneTitle((CharSequence) obj);
                break;
            case 2:
                A01(view, obj);
                break;
            default:
                view.setAccessibilityHeading(AnonymousClass000.A1V(obj));
                break;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x0011, code lost:
    
        if (r5.booleanValue() == false) goto L8;
     */
    /* JADX WARN: Code restructure failed: missing block: B:9:0x001b, code lost:
    
        if (r6.booleanValue() == false) goto L12;
     */
    @Override // X.C08D
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final /* bridge */ /* synthetic */ boolean A06(java.lang.Object r5, java.lang.Object r6) {
        /*
            r4 = this;
            int r0 = r4.A00
            switch(r0) {
                case 1: goto L24;
                case 2: goto L24;
                default: goto L5;
            }
        L5:
            java.lang.Boolean r5 = (java.lang.Boolean) r5
            java.lang.Boolean r6 = (java.lang.Boolean) r6
            r3 = 1
            if (r5 == 0) goto L13
            boolean r0 = r5.booleanValue()
            r2 = 1
            if (r0 != 0) goto L14
        L13:
            r2 = 0
        L14:
            if (r6 == 0) goto L1d
            boolean r1 = r6.booleanValue()
            r0 = 1
            if (r1 != 0) goto L1e
        L1d:
            r0 = 0
        L1e:
            if (r2 == r0) goto L21
            r3 = 0
        L21:
            r0 = r3 ^ 1
            return r0
        L24:
            java.lang.CharSequence r5 = (java.lang.CharSequence) r5
            java.lang.CharSequence r6 = (java.lang.CharSequence) r6
            boolean r3 = android.text.TextUtils.equals(r5, r6)
            goto L21
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.redex.IDxVPropertyShape0S0000000.A06(java.lang.Object, java.lang.Object):boolean");
    }
}
