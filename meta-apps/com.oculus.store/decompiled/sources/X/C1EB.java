package X;

import com.facebook.react.runtime.ReactInstance;

/* renamed from: X.1EB, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1EB {
    public void A00(C1DZ c1dz) {
        C1DY c1dy = (C1DY) this;
        C12060fs.A0P(c1dz, 0);
        String str = c1dy.A01;
        String str2 = c1dy.A00;
        ReactInstance reactInstance = ((C1H5) c1dz).A00;
        C1I5 c1i5 = ReactInstance.Companion;
        reactInstance.context.A01.set(str2);
        reactInstance.loadJSBundleFromFile(str, str2);
    }
}
