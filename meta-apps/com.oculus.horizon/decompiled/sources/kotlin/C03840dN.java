package kotlin;

import java.io.ObjectStreamException;
import java.io.Serializable;
import kotlin.SinceKotlin;

@SinceKotlin(version = "1.2")
/* renamed from: X.0dN, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C03840dN implements Serializable {
    public static final C03840dN A00 = new C03840dN();

    private Object readResolve() throws ObjectStreamException {
        return A00;
    }
}
