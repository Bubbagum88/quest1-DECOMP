package kotlin;

import java.io.ObjectStreamException;
import java.io.Serializable;
import kotlin.SinceKotlin;

@SinceKotlin(version = "1.2")
/* renamed from: X.2T5, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2T5 implements Serializable {
    public static final C2T5 A00 = new C2T5();

    private Object readResolve() throws ObjectStreamException {
        return A00;
    }
}
