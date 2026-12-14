package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.atomic.AtomicInteger;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1fk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC07691fk {
    public static AbstractC07691fk A00;
    public static final AtomicInteger A02 = new AtomicInteger();
    public static final AtomicInteger A01 = new AtomicInteger();

    public static AbstractC07691fk A00() {
        AbstractC07691fk abstractC07691fk = A00;
        if (abstractC07691fk != null) {
            return abstractC07691fk;
        }
        AbstractC07691fk abstractC07691fk2 = new AbstractC07691fk() { // from class: X.1fl
        };
        A00 = abstractC07691fk2;
        return abstractC07691fk2;
    }
}
