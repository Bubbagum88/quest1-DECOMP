package kotlin;

import java.util.Random;
import java.util.concurrent.ThreadLocalRandom;
import kotlin.Metadata;
import kotlin.SinceKotlin;
import org.jetbrains.annotations.NotNull;

@SinceKotlin(version = "1.3")
@Metadata(d1 = {"\u0000:\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0012\n\u0002\b\u0005\n\u0002\u0010\u0006\n\u0002\b\u0003\n\u0002\u0010\u0007\n\u0002\b\u0002\n\u0002\u0010\t\n\u0002\b\u0002\b'\u0018\u0000 \u00172\u00020\u0001:\u0001\u0017B\u0005¢\u0006\u0002\u0010\u0002J\u0010\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0004H&J\b\u0010\u0006\u001a\u00020\u0007H\u0016J\u0010\u0010\b\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\tH\u0016J$\u0010\b\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\t2\b\b\u0002\u0010\u000b\u001a\u00020\u00042\b\b\u0002\u0010\f\u001a\u00020\u0004H\u0016J\u0010\u0010\b\u001a\u00020\t2\u0006\u0010\r\u001a\u00020\u0004H\u0016J\b\u0010\u000e\u001a\u00020\u000fH\u0016J\u0010\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u000fH\u0016J\u0018\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0011\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u000fH\u0016J\b\u0010\u0012\u001a\u00020\u0013H\u0016J\b\u0010\u0014\u001a\u00020\u0004H\u0016J\u0010\u0010\u0014\u001a\u00020\u00042\u0006\u0010\u0010\u001a\u00020\u0004H\u0016J\u0018\u0010\u0014\u001a\u00020\u00042\u0006\u0010\u0011\u001a\u00020\u00042\u0006\u0010\u0010\u001a\u00020\u0004H\u0016J\b\u0010\u0015\u001a\u00020\u0016H\u0016J\u0010\u0010\u0015\u001a\u00020\u00162\u0006\u0010\u0010\u001a\u00020\u0016H\u0016J\u0018\u0010\u0015\u001a\u00020\u00162\u0006\u0010\u0011\u001a\u00020\u00162\u0006\u0010\u0010\u001a\u00020\u0016H\u0016¨\u0006\u0018"}, d2 = {"Lkotlin/random/Random;", "", "()V", "nextBits", "", "bitCount", "nextBoolean", "", "nextBytes", "", "array", "fromIndex", "toIndex", "size", "nextDouble", "", "until", "from", "nextFloat", "", "nextInt", "nextLong", "", "Default", "kotlin-stdlib"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2LB, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2LB {

    @NotNull
    public static final C2LC A00 = new C2LC();

    @NotNull
    public static final C2LB A01;

    static {
        Integer num;
        A01 = (!(C1wH.A00 instanceof C1wL) || ((num = C1wM.A00) != null && num.intValue() < 34)) ? new C2L8() : new C2LA() { // from class: X.2L9
        };
    }

    private final int A01(int i) {
        Random random;
        if (this instanceof C2LC) {
            return A01.A01(i);
        }
        C2LA c2la = (C2LA) this;
        if (c2la instanceof C2L9) {
            random = ThreadLocalRandom.current();
            C2PO.A0E(random);
        } else {
            Random random2 = ((C2L8) c2la).A00.get();
            C2PO.A0E(random2);
            random = random2;
        }
        return (random.nextInt() >>> (32 - i)) & ((-i) >> 31);
    }

    public final int A00() {
        Random random;
        if (this instanceof C2LC) {
            return A01.A00();
        }
        C2LA c2la = (C2LA) this;
        if (c2la instanceof C2L9) {
            random = ThreadLocalRandom.current();
            C2PO.A0E(random);
        } else {
            Random random2 = ((C2L8) c2la).A00.get();
            C2PO.A0E(random2);
            random = random2;
        }
        return random.nextInt();
    }

    public final int A02(int i, int i2) {
        int A002;
        int i3;
        if (this instanceof C2L9) {
            return ThreadLocalRandom.current().nextInt(i, i2);
        }
        if (this instanceof C2LC) {
            return A01.A02(i, i2);
        }
        if (i2 <= i) {
            Integer valueOf = Integer.valueOf(i);
            Integer valueOf2 = Integer.valueOf(i2);
            C2PO.A0N(valueOf, valueOf2);
            StringBuilder A0h = AnonymousClass001.A0h(valueOf, "Random range is empty: [");
            C1Gf.A0e(A0h);
            A0h.append(valueOf2);
            throw AnonymousClass001.A0M(AnonymousClass001.A0Z(").", A0h).toString());
        }
        int i4 = i2 - i;
        if (i4 > 0 || i4 == Integer.MIN_VALUE) {
            if (((-i4) & i4) == i4) {
                i3 = A01(31 - Integer.numberOfLeadingZeros(i4));
            } else {
                do {
                    A002 = A00() >>> 1;
                    i3 = A002 % i4;
                } while ((A002 - i3) + (i4 - 1) < 0);
            }
            return i + i3;
        }
        while (true) {
            int A003 = A00();
            if (i <= A003 && A003 < i2) {
                return A003;
            }
        }
    }
}
