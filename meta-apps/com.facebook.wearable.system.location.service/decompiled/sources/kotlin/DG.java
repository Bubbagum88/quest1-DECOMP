package kotlin;

import java.io.ObjectStreamException;
import java.io.Serializable;
import kotlin.SinceKotlin;

@SinceKotlin(version = "1.2")
/* loaded from: classes.dex */
public class DG implements Serializable {
    public static final DG A00 = new DG();

    private Object readResolve() throws ObjectStreamException {
        return A00;
    }
}
