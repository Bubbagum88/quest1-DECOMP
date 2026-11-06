package X;

import com.facebook.quicklog.QuickEventImpl;

/* renamed from: X.1Yv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC28361Yv {
    public static final boolean A00(C28271Ym c28271Ym, QuickEventImpl quickEventImpl) {
        C12060fs.A0P(c28271Ym, 1);
        if (quickEventImpl == null) {
            return false;
        }
        if (!quickEventImpl.A0K) {
            if (!c28271Ym.A03(quickEventImpl.A0C, quickEventImpl.getMarkerId(), quickEventImpl.A01)) {
                return false;
            }
        }
        return true;
    }
}
