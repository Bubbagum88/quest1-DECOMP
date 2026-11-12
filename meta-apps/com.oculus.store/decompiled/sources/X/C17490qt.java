package X;

import java.lang.reflect.InvocationTargetException;

/* renamed from: X.0qt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C17490qt extends AbstractC17470qr {
    public C17490qt(int i) {
    }

    @Override // X.AbstractC17470qr
    public final void A00(Throwable th, Throwable th2) throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
        C12060fs.A0T(th, th2);
        Integer num = AbstractC17510qv.A00;
        if (num == null || num.intValue() >= 19) {
            Throwable.class.getDeclaredMethod("addSuppressed", Throwable.class).invoke(th, th2);
        } else {
            super.A00(th, th2);
        }
    }

    public C17490qt() {
    }
}
