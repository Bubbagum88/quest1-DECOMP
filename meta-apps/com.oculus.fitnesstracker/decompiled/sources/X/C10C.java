package X;

import java.util.Random;
import java.util.concurrent.ThreadLocalRandom;

/* renamed from: X.10C, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C10C {
    public static final C10D A00 = new C10D();
    public static final C10C A01;

    static {
        Integer num;
        A01 = (!(C12320wq.A00 instanceof C10J) || ((num = C10M.A00) != null && num.intValue() < 34)) ? new C1AT() : new C1AS() { // from class: X.1AU
        };
    }

    public final int A00() {
        Random random;
        if (this instanceof C10D) {
            return A01.A00();
        }
        C1AS c1as = (C1AS) this;
        if (c1as instanceof C1AU) {
            random = ThreadLocalRandom.current();
            C0U5.A01(random);
        } else {
            Object obj = ((C1AT) c1as).A00.get();
            C0U5.A01(obj);
            random = (Random) obj;
        }
        return random.nextInt();
    }
}
