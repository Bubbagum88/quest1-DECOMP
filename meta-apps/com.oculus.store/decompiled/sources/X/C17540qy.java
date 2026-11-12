package X;

import java.util.Random;
import java.util.concurrent.ThreadLocalRandom;

/* renamed from: X.0qy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C17540qy extends AbstractC17300qY {
    @Override // X.AbstractC17300qY
    public final Random A06() {
        ThreadLocalRandom threadLocalRandomCurrent = ThreadLocalRandom.current();
        C12060fs.A0L(threadLocalRandomCurrent);
        return threadLocalRandomCurrent;
    }
}
