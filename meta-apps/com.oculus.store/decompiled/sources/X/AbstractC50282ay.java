package X;

import java.io.Closeable;
import java.io.Flushable;

/* renamed from: X.2ay, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC50282ay implements Closeable, Flushable {
    public static final C50272ax<EnumC50292az> A00;
    public static final C50272ax<EnumC50292az> A01;
    public static final C50272ax<EnumC50292az> A02;

    static {
        C50272ax<EnumC50292az> c50272ax;
        C50272ax<EnumC50292az> c50272axA00 = C50272ax.A00(EnumC50292az.values());
        A02 = c50272axA00;
        EnumC50292az enumC50292az = EnumC50292az.A02;
        int i = c50272axA00._enabled;
        int i2 = enumC50292az._mask | i;
        if (i2 == i) {
            c50272ax = c50272axA00;
        } else {
            c50272ax = new C50272ax<>();
            c50272ax._enabled = i2;
        }
        A01 = c50272ax;
        EnumC50292az enumC50292az2 = EnumC50292az.A01;
        int i3 = c50272axA00._enabled;
        int i4 = enumC50292az2._mask | i3;
        if (i4 != i3) {
            c50272axA00 = new C50272ax<>();
            c50272axA00._enabled = i4;
        }
        A00 = c50272axA00;
    }
}
