package X;

import com.facebook.common.util.TriState;
import java.util.List;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.locks.ReentrantLock;

/* renamed from: X.0zF, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12550zF {
    public RunnableC12570zH A00;
    public C09800pw A01;
    public final C0KY A02;
    public final C0zL A03;
    public final C12710zZ A04;
    public final C12710zZ A05;
    public final C09890q9 A06;
    public final C0PB A07;
    public final C12750zd A08;
    public final C09880q8 A09;
    public final C08J A0A;
    public volatile Boolean A0B;

    public static long A00(int i, int i2) {
        return (i & 4294967295L) | (i2 << 32);
    }

    public static C0PB A01(C12550zF c12550zF, long j) {
        C08J c08j = c12550zF.A0A;
        C12690zX c12690zX = null;
        if (c08j != null && j != 0) {
            C09800pw c09800pw = c12550zF.A01;
            C09770ps c09770ps = c09800pw == null ? null : c09800pw instanceof C09720pm ? ((C09720pm) c09800pw).A00 : null;
            C09680pi c09680pi = (C09680pi) c08j.get();
            for (int i : c09680pi.A00) {
                if ((j & (1 << (i - 1))) != 0 && c09770ps != null) {
                    InterfaceC12510zB interfaceC12510zB = c09680pi.A01[i];
                    if (interfaceC12510zB == null) {
                        throw AnonymousClass000.A09(AnonymousClass002.A01("Unknown provider with id = ", i));
                    }
                    if (interfaceC12510zB.A3j(c09770ps)) {
                        if (c12690zX == null) {
                            c12690zX = new C12690zX();
                        }
                        c12690zX.put(interfaceC12510zB.A2z(), interfaceC12510zB.A6N());
                    }
                }
            }
        }
        return c12690zX;
    }

    public static ReentrantLock A02(C12550zF c12550zF) {
        ReentrantLock reentrantLock = c12550zF.A04.A01;
        reentrantLock.lock();
        return reentrantLock;
    }

    public static void A04(C12550zF c12550zF, C0PB c0pb, long j) {
        C08J c08j = c12550zF.A0A;
        if (c08j == null || j == 0) {
            return;
        }
        C09800pw c09800pw = c12550zF.A01;
        C09770ps c09770ps = null;
        if (c09800pw != null && (c09800pw instanceof C09720pm)) {
            c09770ps = ((C09720pm) c09800pw).A00;
        }
        C09680pi c09680pi = (C09680pi) c08j.get();
        for (int i : c09680pi.A00) {
            if (((1 << (i - 1)) & j) != 0 && c09770ps != null) {
                InterfaceC12510zB interfaceC12510zB = c09680pi.A01[i];
                if (interfaceC12510zB == null) {
                    throw AnonymousClass000.A09(AnonymousClass002.A01("Unknown provider with id = ", i));
                }
                if (interfaceC12510zB.A3j(c09770ps)) {
                    int A2z = interfaceC12510zB.A2z();
                    if (c0pb != null) {
                        c0pb.get(A2z);
                    }
                }
            }
        }
    }

    public final C0PB A05(long j) {
        C08J c08j = this.A0A;
        if (c08j == null || j == 0) {
            return null;
        }
        C12690zX c12690zX = new C12690zX();
        for (int i : ((C09680pi) c08j.get()).A00) {
            C09800pw c09800pw = this.A01;
            C09770ps c09770ps = c09800pw == null ? null : c09800pw instanceof C09720pm ? ((C09720pm) c09800pw).A00 : null;
            if ((j & (1 << (i - 1))) != 0 && c09770ps != null) {
                InterfaceC12510zB interfaceC12510zB = ((C09680pi) c08j.get()).A01[i];
                if (interfaceC12510zB == null) {
                    throw AnonymousClass000.A09(AnonymousClass002.A01("Unknown provider with id = ", i));
                }
                if (interfaceC12510zB.A3j(c09770ps)) {
                    c12690zX.put(interfaceC12510zB.A2z(), interfaceC12510zB.A6M());
                }
            }
        }
        return c12690zX;
    }

    public C12550zF(C0KY c0ky, C09800pw c09800pw, C09890q9 c09890q9, C12750zd c12750zd, C09880q8 c09880q8, C08J c08j) {
        this.A06 = c09890q9;
        this.A0A = c08j;
        this.A02 = c0ky;
        this.A04 = new C12710zZ(c0ky);
        C12710zZ c12710zZ = new C12710zZ(c0ky);
        this.A05 = c12710zZ;
        this.A07 = new C12690zX();
        TriState.NO.asBooleanObject();
        this.A01 = c09800pw;
        this.A08 = c12750zd;
        this.A09 = c09880q8;
        this.A03 = new C0zL(c12710zZ);
    }

    public static void A03(C12550zF c12550zF, RunnableC12570zH runnableC12570zH, TimeUnit timeUnit, long j, short s) {
        runnableC12570zH.A07 = timeUnit.toNanos(j) - runnableC12570zH.A09;
        if (runnableC12570zH.A0K) {
            List list = (List) c12550zF.A07.get((short) (runnableC12570zH.A03 >> 16));
            if (list != null && !list.isEmpty()) {
                runnableC12570zH.A0Q.addAll(list);
            }
        }
        runnableC12570zH.A0J = s;
    }
}
