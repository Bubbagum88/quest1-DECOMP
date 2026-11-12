package kotlin;

import java.io.ObjectStreamException;
import java.io.Serializable;
import kotlin.SinceKotlin;

@SinceKotlin(version = "1.2")
/* renamed from: X.0Z5, reason: invalid class name */
/* loaded from: classes.dex */
public class C0Z5 implements Serializable {
    public static final C0Z5 A00 = new C0Z5();

    private Object readResolve() throws ObjectStreamException {
        return A00;
    }
}
