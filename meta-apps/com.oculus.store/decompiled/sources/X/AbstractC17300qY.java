package X;

import java.util.Random;

/* renamed from: X.0qY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC17300qY extends AbstractC17450qp {
    @Override // X.AbstractC17450qp
    public final int A02(int i) {
        return A06().nextInt(i);
    }

    public Random A06() {
        Random random = ((C17520qw) this).A00.get();
        C12060fs.A0L(random);
        return random;
    }
}
