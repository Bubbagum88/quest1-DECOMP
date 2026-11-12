package X;

import java.io.Serializable;

/* renamed from: X.2DI, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2DI implements Serializable {
    public static final C2DI A00 = new C2DI();

    private Object readResolve() {
        return A00;
    }
}
