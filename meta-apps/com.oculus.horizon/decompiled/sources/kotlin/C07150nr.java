package kotlin;

import android.os.Handler;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Future;
import java.util.concurrent.ScheduledExecutorService;
import javax.annotation.Nullable;

/* renamed from: X.0nr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07150nr {
    public long A02;

    @Nullable
    public C0PI A03;
    public InterfaceC03830dK A04;
    public C0np A05;
    public C0Rg A06;

    @Nullable
    public Runnable A07;
    public Runnable A08;
    public Future<?> A09;
    public boolean A0A;
    public final Handler A0B;
    public final InterfaceC03340bi<Boolean> A0C;
    public final ExecutorService A0D;
    public final ScheduledExecutorService A0E;
    public final InterfaceC03090az A0F;
    public final C07130nn A0G;
    public int A01 = 0;
    public int A00 = 0;

    public final synchronized boolean A02() {
        boolean z;
        Future<?> future = this.A09;
        if (future == null || future.isDone()) {
            if (this.A05 == null) {
                this.A00++;
                A00(this);
                A03();
            } else {
                A03();
            }
            z = true;
        } else {
            z = false;
        }
        return z;
    }

    /* JADX WARN: Code restructure failed: missing block: B:30:0x0075, code lost:
    
        if (r5.A3x(r4) == false) goto L31;
     */
    /* JADX WARN: Removed duplicated region for block: B:22:0x0040  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized boolean A03() {
        /*
            Method dump skipped, instructions count: 239
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C07150nr.A03():boolean");
    }

    public static void A00(C07150nr c07150nr) {
        Future<?> future = c07150nr.A09;
        if (future != null) {
            future.cancel(false);
            c07150nr.A09 = null;
        }
        C07360oS c07360oS = c07150nr.A06.A02;
        final int i = c07360oS.A03;
        final int i2 = c07360oS.A06;
        final int i3 = c07360oS.A04;
        c07150nr.A05 = new C0np(i, i2, i3) { // from class: X.0SQ
            public int A00 = 0;
            public final int A01;
            public final int A02;
            public final int A03;

            @Override // kotlin.C0np
            public final boolean A3x(boolean z) {
                return this.A00 < (z ? this.A01 : this.A02);
            }

            public final String toString() {
                Object[] objArr = new Object[4];
                AnonymousClass000.A1E(objArr, this.A00);
                AnonymousClass000.A1F(objArr, this.A01);
                objArr[2] = Integer.valueOf(this.A02);
                objArr[3] = Integer.valueOf(this.A03);
                return String.format(null, "BackToBackRetryStrategy: attempt:%d/%d/%d, delay:%d seconds", objArr);
            }

            {
                this.A01 = i;
                this.A02 = i2;
                this.A03 = i3;
            }

            @Override // kotlin.C0np
            public final int A4y(boolean z) {
                if (!A3x(z)) {
                    return -1;
                }
                this.A00++;
                return this.A03;
            }

            @Override // kotlin.C0np
            public final EnumC07140nq A3e() {
                return EnumC07140nq.BACK_TO_BACK;
            }
        };
        C07130nn c07130nn = c07150nr.A0G;
        c07130nn.A00 = c07130nn.A01;
        c07150nr.A01 = 0;
    }

    public final String A01() {
        String str;
        C0np c0np = this.A05;
        if (c0np == null) {
            str = "Strategy is not initialized";
        } else {
            EnumC07140nq enumC07140nqA3e = c0np.A3e();
            str = enumC07140nqA3e == EnumC07140nq.BACK_OFF ? "back_off" : enumC07140nqA3e == EnumC07140nq.BACK_TO_BACK ? "back_to_back" : "undefined";
        }
        return AnonymousClass000.A0V("_", AnonymousClass000.A0e(str), this.A01);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0az;LX/0bi<Ljava/lang/Boolean;>;Ljava/util/concurrent/ExecutorService;Ljava/util/concurrent/ScheduledExecutorService;Landroid/os/Handler;Lcom/facebook/rti/mqtt/common/config/ConnectionConfigManager;LX/0dK;LX/0PI;)V */
    public C07150nr(Handler handler, C0PI c0pi, InterfaceC03090az interfaceC03090az, InterfaceC03340bi interfaceC03340bi, InterfaceC03830dK interfaceC03830dK, C0Rg c0Rg, ExecutorService executorService, @Nullable ScheduledExecutorService scheduledExecutorService) {
        this.A0F = interfaceC03090az;
        this.A0C = interfaceC03340bi;
        this.A0D = executorService;
        this.A0E = scheduledExecutorService;
        this.A0B = handler;
        this.A06 = c0Rg;
        this.A04 = interfaceC03830dK;
        this.A03 = c0pi;
        C07360oS c07360oS = c0Rg.A02;
        this.A0G = new C07130nn(c07360oS.A01, c07360oS.A02);
    }
}
