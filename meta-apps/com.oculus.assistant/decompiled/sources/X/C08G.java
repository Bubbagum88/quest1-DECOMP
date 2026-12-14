package X;

import java.util.Random;

/* renamed from: X.08G, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C08G extends AbstractC02280Ml {
    public abstract Random A02();

    @Override // X.AbstractC02280Ml
    public final int A00() {
        return A02().nextInt();
    }

    @Override // X.AbstractC02280Ml
    public final long A01() {
        return A02().nextLong();
    }
}
