package X;

import android.os.Build;
import android.view.View;

/* renamed from: X.2GN, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2GN<T> {
    public final int A00;
    public final int A01;
    public final int A02;
    public final Class<T> A03;

    /* JADX WARN: Incorrect types in method signature: (ILjava/lang/Class<TT;>;II)V */
    public C2GN(Class cls, int i, int i2, int i3) {
        this.A02 = i;
        this.A03 = cls;
        this.A00 = i2;
        this.A01 = i3;
    }

    public final T A00(View view) {
        boolean zIsScreenReaderFocusable;
        if (Build.VERSION.SDK_INT < this.A01) {
            T t = (T) view.getTag(this.A02);
            if (this.A03.isInstance(t)) {
                return t;
            }
            return null;
        }
        switch (((C52142fJ) this).$t) {
            case 0:
                zIsScreenReaderFocusable = view.isScreenReaderFocusable();
                break;
            case 1:
                return (T) view.getAccessibilityPaneTitle();
            case 2:
                return (T) AbstractC46722Mg.A01(view);
            default:
                zIsScreenReaderFocusable = view.isAccessibilityHeading();
                break;
        }
        return (T) Boolean.valueOf(zIsScreenReaderFocusable);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:14:0x0030  */
    /* JADX WARN: Removed duplicated region for block: B:18:0x003a  */
    /* JADX WARN: Removed duplicated region for block: B:34:0x008b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A01(android.view.View r7, T r8) {
        /*
            Method dump skipped, instructions count: 270
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2GN.A01(android.view.View, java.lang.Object):void");
    }
}
