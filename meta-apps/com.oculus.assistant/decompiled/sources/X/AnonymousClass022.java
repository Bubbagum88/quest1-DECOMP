package X;

import java.util.ConcurrentModificationException;

/* renamed from: X.022, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass022 {
    public Object A00;

    public final void A00(Object obj, Object obj2) {
        if (this.A00 != obj) {
            throw new ConcurrentModificationException();
        }
        this.A00 = obj2;
    }
}
