package kotlin;

import androidx.annotation.GuardedBy;
import androidx.annotation.Nullable;

/* renamed from: X.0rd, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0rd implements InterfaceC02350Kt, InterfaceC02370Kv {

    @GuardedBy("requestLock")
    public EnumC02360Ku A00;

    @GuardedBy("requestLock")
    public EnumC02360Ku A01;

    @Nullable
    public final InterfaceC02370Kv A02;
    public final Object A03;
    public volatile InterfaceC02350Kt A04;
    public volatile InterfaceC02350Kt A05;

    @GuardedBy("requestLock")
    private boolean A00(InterfaceC02350Kt interfaceC02350Kt) {
        if (interfaceC02350Kt.equals(this.A05)) {
            return true;
        }
        return this.A01 == EnumC02360Ku.FAILED && interfaceC02350Kt.equals(this.A04);
    }

    @Override // kotlin.InterfaceC02350Kt
    public final void A1J() {
        synchronized (this.A03) {
            EnumC02360Ku enumC02360Ku = this.A01;
            EnumC02360Ku enumC02360Ku2 = EnumC02360Ku.RUNNING;
            if (enumC02360Ku != enumC02360Ku2) {
                this.A01 = enumC02360Ku2;
                this.A05.A1J();
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:14:0x0012, code lost:
    
        if (A00(r4) == false) goto L10;
     */
    @Override // kotlin.InterfaceC02370Kv
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A1b(kotlin.InterfaceC02350Kt r4) {
        /*
            r3 = this;
            java.lang.Object r2 = r3.A03
            monitor-enter(r2)
            X.0Kv r0 = r3.A02     // Catch: java.lang.Throwable -> L17
            if (r0 == 0) goto Ld
            boolean r0 = r0.A1b(r3)     // Catch: java.lang.Throwable -> L17
            if (r0 == 0) goto L14
        Ld:
            boolean r1 = r3.A00(r4)     // Catch: java.lang.Throwable -> L17
            r0 = 1
            if (r1 != 0) goto L15
        L14:
            r0 = 0
        L15:
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L17
            return r0
        L17:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L17
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0rd.A1b(X.0Kt):boolean");
    }

    /* JADX WARN: Code restructure failed: missing block: B:14:0x0012, code lost:
    
        if (A00(r4) == false) goto L10;
     */
    @Override // kotlin.InterfaceC02370Kv
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A1c(kotlin.InterfaceC02350Kt r4) {
        /*
            r3 = this;
            java.lang.Object r2 = r3.A03
            monitor-enter(r2)
            X.0Kv r0 = r3.A02     // Catch: java.lang.Throwable -> L17
            if (r0 == 0) goto Ld
            boolean r0 = r0.A1c(r3)     // Catch: java.lang.Throwable -> L17
            if (r0 == 0) goto L14
        Ld:
            boolean r1 = r3.A00(r4)     // Catch: java.lang.Throwable -> L17
            r0 = 1
            if (r1 != 0) goto L15
        L14:
            r0 = 0
        L15:
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L17
            return r0
        L17:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L17
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0rd.A1c(X.0Kt):boolean");
    }

    /* JADX WARN: Code restructure failed: missing block: B:14:0x0012, code lost:
    
        if (A00(r4) == false) goto L10;
     */
    @Override // kotlin.InterfaceC02370Kv
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A1e(kotlin.InterfaceC02350Kt r4) {
        /*
            r3 = this;
            java.lang.Object r2 = r3.A03
            monitor-enter(r2)
            X.0Kv r0 = r3.A02     // Catch: java.lang.Throwable -> L17
            if (r0 == 0) goto Ld
            boolean r0 = r0.A1e(r3)     // Catch: java.lang.Throwable -> L17
            if (r0 == 0) goto L14
        Ld:
            boolean r1 = r3.A00(r4)     // Catch: java.lang.Throwable -> L17
            r0 = 1
            if (r1 != 0) goto L15
        L14:
            r0 = 0
        L15:
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L17
            return r0
        L17:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L17
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0rd.A1e(X.0Kt):boolean");
    }

    @Override // kotlin.InterfaceC02370Kv
    public final InterfaceC02370Kv A4E() {
        InterfaceC02370Kv A4E;
        synchronized (this.A03) {
            InterfaceC02370Kv interfaceC02370Kv = this.A02;
            A4E = interfaceC02370Kv != null ? interfaceC02370Kv.A4E() : this;
        }
        return A4E;
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x0012, code lost:
    
        if (r3.A04.A5C() != false) goto L8;
     */
    @Override // kotlin.InterfaceC02350Kt, kotlin.InterfaceC02370Kv
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A5C() {
        /*
            r3 = this;
            java.lang.Object r2 = r3.A03
            monitor-enter(r2)
            X.0Kt r0 = r3.A05     // Catch: java.lang.Throwable -> L17
            boolean r0 = r0.A5C()     // Catch: java.lang.Throwable -> L17
            if (r0 != 0) goto L14
            X.0Kt r0 = r3.A04     // Catch: java.lang.Throwable -> L17
            boolean r1 = r0.A5C()     // Catch: java.lang.Throwable -> L17
            r0 = 0
            if (r1 == 0) goto L15
        L14:
            r0 = 1
        L15:
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L17
            return r0
        L17:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L17
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0rd.A5C():boolean");
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x000c, code lost:
    
        if (r4.A00 != r2) goto L8;
     */
    @Override // kotlin.InterfaceC02350Kt
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A5E() {
        /*
            r4 = this;
            java.lang.Object r3 = r4.A03
            monitor-enter(r3)
            X.0Ku r0 = r4.A01     // Catch: java.lang.Throwable -> L11
            X.0Ku r2 = kotlin.EnumC02360Ku.CLEARED     // Catch: java.lang.Throwable -> L11
            if (r0 != r2) goto Le
            X.0Ku r1 = r4.A00     // Catch: java.lang.Throwable -> L11
            r0 = 1
            if (r1 == r2) goto Lf
        Le:
            r0 = 0
        Lf:
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L11
            return r0
        L11:
            r0 = move-exception
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L11
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0rd.A5E():boolean");
    }

    @Override // kotlin.InterfaceC02350Kt
    public final boolean A5G(InterfaceC02350Kt interfaceC02350Kt) {
        if (!(interfaceC02350Kt instanceof C0rd)) {
            return false;
        }
        C0rd c0rd = (C0rd) interfaceC02350Kt;
        return this.A05.A5G(c0rd.A05) && this.A04.A5G(c0rd.A04);
    }

    @Override // kotlin.InterfaceC02370Kv
    public final void A6v(InterfaceC02350Kt interfaceC02350Kt) {
        synchronized (this.A03) {
            if (interfaceC02350Kt.equals(this.A04)) {
                this.A00 = EnumC02360Ku.FAILED;
                InterfaceC02370Kv interfaceC02370Kv = this.A02;
                if (interfaceC02370Kv != null) {
                    interfaceC02370Kv.A6v(this);
                }
            } else {
                this.A01 = EnumC02360Ku.FAILED;
                EnumC02360Ku enumC02360Ku = this.A00;
                EnumC02360Ku enumC02360Ku2 = EnumC02360Ku.RUNNING;
                if (enumC02360Ku != enumC02360Ku2) {
                    this.A00 = enumC02360Ku2;
                    this.A04.A1J();
                }
            }
        }
    }

    @Override // kotlin.InterfaceC02370Kv
    public final void A70(InterfaceC02350Kt interfaceC02350Kt) {
        synchronized (this.A03) {
            if (interfaceC02350Kt.equals(this.A05)) {
                this.A01 = EnumC02360Ku.SUCCESS;
            } else if (interfaceC02350Kt.equals(this.A04)) {
                this.A00 = EnumC02360Ku.SUCCESS;
            }
            InterfaceC02370Kv interfaceC02370Kv = this.A02;
            if (interfaceC02370Kv != null) {
                interfaceC02370Kv.A70(this);
            }
        }
    }

    @Override // kotlin.InterfaceC02350Kt
    public final void clear() {
        synchronized (this.A03) {
            EnumC02360Ku enumC02360Ku = EnumC02360Ku.CLEARED;
            this.A01 = enumC02360Ku;
            this.A05.clear();
            if (this.A00 != enumC02360Ku) {
                this.A00 = enumC02360Ku;
                this.A04.clear();
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x000c, code lost:
    
        if (r4.A00 == r2) goto L8;
     */
    @Override // kotlin.InterfaceC02350Kt
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean isComplete() {
        /*
            r4 = this;
            java.lang.Object r3 = r4.A03
            monitor-enter(r3)
            X.0Ku r0 = r4.A01     // Catch: java.lang.Throwable -> L11
            X.0Ku r2 = kotlin.EnumC02360Ku.SUCCESS     // Catch: java.lang.Throwable -> L11
            if (r0 == r2) goto Le
            X.0Ku r1 = r4.A00     // Catch: java.lang.Throwable -> L11
            r0 = 0
            if (r1 != r2) goto Lf
        Le:
            r0 = 1
        Lf:
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L11
            return r0
        L11:
            r0 = move-exception
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L11
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0rd.isComplete():boolean");
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x000c, code lost:
    
        if (r4.A00 == r2) goto L8;
     */
    @Override // kotlin.InterfaceC02350Kt
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean isRunning() {
        /*
            r4 = this;
            java.lang.Object r3 = r4.A03
            monitor-enter(r3)
            X.0Ku r0 = r4.A01     // Catch: java.lang.Throwable -> L11
            X.0Ku r2 = kotlin.EnumC02360Ku.RUNNING     // Catch: java.lang.Throwable -> L11
            if (r0 == r2) goto Le
            X.0Ku r1 = r4.A00     // Catch: java.lang.Throwable -> L11
            r0 = 0
            if (r1 != r2) goto Lf
        Le:
            r0 = 1
        Lf:
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L11
            return r0
        L11:
            r0 = move-exception
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L11
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0rd.isRunning():boolean");
    }

    @Override // kotlin.InterfaceC02350Kt
    public final void pause() {
        synchronized (this.A03) {
            EnumC02360Ku enumC02360Ku = this.A01;
            EnumC02360Ku enumC02360Ku2 = EnumC02360Ku.RUNNING;
            if (enumC02360Ku == enumC02360Ku2) {
                this.A01 = EnumC02360Ku.PAUSED;
                this.A05.pause();
            }
            if (this.A00 == enumC02360Ku2) {
                this.A00 = EnumC02360Ku.PAUSED;
                this.A04.pause();
            }
        }
    }

    public C0rd(InterfaceC02370Kv interfaceC02370Kv, @Nullable Object obj) {
        EnumC02360Ku enumC02360Ku = EnumC02360Ku.CLEARED;
        this.A01 = enumC02360Ku;
        this.A00 = enumC02360Ku;
        this.A03 = obj;
        this.A02 = interfaceC02370Kv;
    }
}
