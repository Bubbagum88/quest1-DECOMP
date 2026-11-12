package com.oculus.ocui.ocspinnernative;

import X.C12060fs;
import X.C2HI;
import X.C45692Hk;
import X.InterfaceC11770fL;
import X.InterfaceC12320gf;
import com.facebook.react.uimanager.SimpleViewManager;
import com.facebook.react.uimanager.annotations.ReactProp;

/* loaded from: classes.dex */
public final class OCSpinnerNativeViewManager extends SimpleViewManager implements InterfaceC11770fL {
    public final InterfaceC12320gf<C2HI> A00;

    public OCSpinnerNativeViewManager() {
        super(null);
        this.A00 = new C45692Hk(this);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final InterfaceC12320gf<C2HI> A0P() {
        return this.A00;
    }

    @ReactProp(customType = "Color", name = "color")
    public void setColor(C2HI c2hi, Integer num) {
        C12060fs.A0P(c2hi, 0);
        if (num == null) {
            c2hi.A00.A04();
        } else {
            c2hi.setColor(num.intValue());
        }
    }

    @ReactProp(name = "indeterminate")
    public void setIndeterminate(C2HI c2hi, boolean z) {
        C12060fs.A0P(c2hi, 0);
        c2hi.setIndeterminate(z);
    }

    @ReactProp(name = "inverse")
    public void setInverse(C2HI c2hi, boolean z) {
        C12060fs.A0P(c2hi, 0);
        c2hi.setInverse(z);
    }

    @ReactProp(name = "progress")
    public void setProgress(C2HI c2hi, int i) {
        C12060fs.A0P(c2hi, 0);
        c2hi.setProgress(i);
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0032  */
    @com.facebook.react.uimanager.annotations.ReactProp(name = "size")
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void setSize(X.C2HI r3, java.lang.String r4) {
        /*
            r2 = this;
            r0 = 0
            X.C12060fs.A0P(r3, r0)
            if (r4 == 0) goto L26
            int r1 = r4.hashCode()
            r0 = -1078030475(0xffffffffbfbe8f75, float:-1.488753)
            if (r1 == r0) goto L27
            r0 = 102742843(0x61fbb3b, float:3.0042132E-35)
            if (r1 == r0) goto L32
            r0 = 109548807(0x6879507, float:5.100033E-35)
            if (r1 != r0) goto L32
            java.lang.String r0 = "small"
            boolean r0 = r4.equals(r0)
            if (r0 == 0) goto L32
            X.2J9 r0 = X.C2J9.SMALL
        L23:
            r3.setSize(r0)
        L26:
            return
        L27:
            java.lang.String r0 = "medium"
            boolean r0 = r4.equals(r0)
            if (r0 == 0) goto L32
            X.2J9 r0 = X.C2J9.MEDIUM
            goto L23
        L32:
            X.2J9 r0 = X.C2J9.LARGE
            goto L23
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocui.ocspinnernative.OCSpinnerNativeViewManager.setSize(X.2HI, java.lang.String):void");
    }
}
