package X;

import java.io.IOException;
import java.util.Collection;
import java.util.HashSet;
import java.util.Set;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.TimeUnit;

/* renamed from: X.1tE, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C39171tE {
    public static final long A0E = TimeUnit.HOURS.toMillis(2);
    public static final long A0F = TimeUnit.MINUTES.toMillis(30);
    public long A00;
    public CountDownLatch A02;
    public final C39471ti A05;
    public final InterfaceC39271tO A06;
    public final C39311tS A07;
    public final C39201tH A08;
    public final Set<String> A0A;
    public final C39451tg A0B;
    public final C39441tf A0C;
    public final C10350cv A0D;
    public final Object A09 = new Object();
    public final long A04 = 10485760;
    public final long A03 = 41943040;
    public long A01 = 41943040;

    public C39171tE(C39451tg c39451tg, C39441tf c39441tf, C39471ti c39471ti, InterfaceC39271tO interfaceC39271tO) {
        C39201tH c39201tH;
        this.A06 = interfaceC39271tO;
        this.A05 = c39471ti;
        this.A0C = c39441tf;
        this.A0B = c39451tg;
        synchronized (C39201tH.class) {
            c39201tH = C39201tH.A07;
            if (c39201tH == null) {
                c39201tH = new C39201tH();
                C39201tH.A07 = c39201tH;
            }
        }
        this.A08 = c39201tH;
        this.A00 = -1L;
        this.A07 = new C39311tS();
        this.A0D = C10350cv.A00;
        this.A0A = new HashSet();
        this.A02 = new CountDownLatch(0);
    }

    public static final boolean A00(C39171tE c39171tE) {
        boolean z;
        long j;
        long jCurrentTimeMillis = System.currentTimeMillis();
        C39311tS c39311tS = c39171tE.A07;
        synchronized (c39311tS) {
            z = c39311tS.A02;
        }
        if (z) {
            long j2 = c39171tE.A00;
            if (j2 != -1 && jCurrentTimeMillis - j2 <= A0F) {
                return false;
            }
        }
        long jCurrentTimeMillis2 = System.currentTimeMillis();
        long j3 = A0E + jCurrentTimeMillis2;
        try {
            Collection<C39151tC> collectionA6y = c39171tE.A06.A6y();
            C12060fs.A0L(collectionA6y);
            long j4 = 0;
            int i = 0;
            for (C39151tC c39151tC : collectionA6y) {
                i++;
                long length = c39151tC.A00;
                if (length < 0) {
                    length = c39151tC.A02.A00.length();
                    c39151tC.A00 = length;
                }
                j4 += length;
                if (c39151tC.A00() > j3) {
                    if (c39151tC.A00 < 0) {
                        c39151tC.A00 = c39151tC.A02.A00.length();
                    }
                    c39151tC.A00();
                }
            }
            synchronized (c39311tS) {
                try {
                    j = c39311tS.A00;
                } catch (Throwable th) {
                    throw th;
                }
            }
            long j5 = i;
            if (j != j5 || c39311tS.A00() != j4) {
                synchronized (c39311tS) {
                    try {
                        c39311tS.A00 = j5;
                        c39311tS.A01 = j4;
                        c39311tS.A02 = true;
                    } finally {
                    }
                }
            }
            c39171tE.A00 = jCurrentTimeMillis2;
            return true;
        } catch (IOException e) {
            e.getMessage();
            return false;
        }
    }

    /* JADX WARN: Type inference failed for: r4v0, types: [java.util.AbstractCollection, java.util.AbstractList, java.util.ArrayList] */
    public final boolean A01(InterfaceC37861qZ interfaceC37861qZ) {
        synchronized (this.A09) {
            ?? A01 = AbstractC37841qX.A01(interfaceC37861qZ);
            int size = A01.size();
            for (int i = 0; i < size; i++) {
                if (this.A0A.contains((String) A01.get(i))) {
                    return true;
                }
            }
            return false;
        }
    }
}
