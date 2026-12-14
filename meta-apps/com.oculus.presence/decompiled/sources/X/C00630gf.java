package X;

import java.util.ConcurrentModificationException;

/* renamed from: X.0gf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00630gf {
    public Object A00;

    public final void A00(Object obj, Object obj2) {
        if (this.A00 != obj) {
            throw new ConcurrentModificationException();
        }
        this.A00 = obj2;
    }
}
