package kotlin;

import androidx.annotation.GuardedBy;
import androidx.annotation.Nullable;

/* renamed from: X.0ra, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05490ra implements InterfaceC02350Kt, InterfaceC02370Kv {

    @GuardedBy("requestLock")
    public EnumC02360Ku A00;

    @GuardedBy("requestLock")
    public EnumC02360Ku A01;

    @GuardedBy("requestLock")
    public boolean A02;

    @Nullable
    public final InterfaceC02370Kv A03;
    public final Object A04;
    public volatile InterfaceC02350Kt A05;
    public volatile InterfaceC02350Kt A06;

    @Override // kotlin.InterfaceC02350Kt
    public final void A1J() {
        synchronized (this.A04) {
            this.A02 = true;
            try {
                if (this.A00 != EnumC02360Ku.SUCCESS) {
                    EnumC02360Ku enumC02360Ku = this.A01;
                    EnumC02360Ku enumC02360Ku2 = EnumC02360Ku.RUNNING;
                    if (enumC02360Ku != enumC02360Ku2) {
                        this.A01 = enumC02360Ku2;
                        this.A06.A1J();
                    }
                }
                if (this.A02) {
                    EnumC02360Ku enumC02360Ku3 = this.A00;
                    EnumC02360Ku enumC02360Ku4 = EnumC02360Ku.RUNNING;
                    if (enumC02360Ku3 != enumC02360Ku4) {
                        this.A00 = enumC02360Ku4;
                        this.A05.A1J();
                    }
                }
            } finally {
                this.A02 = false;
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:16:0x001a, code lost:
    
        if (r4.A00 == kotlin.EnumC02360Ku.PAUSED) goto L12;
     */
    @Override // kotlin.InterfaceC02370Kv
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A1b(kotlin.InterfaceC02350Kt r5) {
        /*
            r4 = this;
            java.lang.Object r3 = r4.A04
            monitor-enter(r3)
            X.0Kv r0 = r4.A03     // Catch: java.lang.Throwable -> L1f
            if (r0 == 0) goto Ld
            boolean r0 = r0.A1b(r4)     // Catch: java.lang.Throwable -> L1f
            if (r0 == 0) goto L1c
        Ld:
            X.0Kt r0 = r4.A05     // Catch: java.lang.Throwable -> L1f
            boolean r0 = r5.equals(r0)     // Catch: java.lang.Throwable -> L1f
            if (r0 == 0) goto L1c
            X.0Ku r2 = r4.A00     // Catch: java.lang.Throwable -> L1f
            X.0Ku r1 = kotlin.EnumC02360Ku.PAUSED     // Catch: java.lang.Throwable -> L1f
            r0 = 1
            if (r2 != r1) goto L1d
        L1c:
            r0 = 0
        L1d:
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L1f
            return r0
        L1f:
            r0 = move-exception
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L1f
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C05490ra.A1b(X.0Kt):boolean");
    }

    /* JADX WARN: Code restructure failed: missing block: B:16:0x001a, code lost:
    
        if (A5C() != false) goto L12;
     */
    @Override // kotlin.InterfaceC02370Kv
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A1c(kotlin.InterfaceC02350Kt r4) {
        /*
            r3 = this;
            java.lang.Object r2 = r3.A04
            monitor-enter(r2)
            X.0Kv r0 = r3.A03     // Catch: java.lang.Throwable -> L1f
            if (r0 == 0) goto Ld
            boolean r0 = r0.A1c(r3)     // Catch: java.lang.Throwable -> L1f
            if (r0 == 0) goto L1c
        Ld:
            X.0Kt r0 = r3.A05     // Catch: java.lang.Throwable -> L1f
            boolean r0 = r4.equals(r0)     // Catch: java.lang.Throwable -> L1f
            if (r0 == 0) goto L1c
            boolean r1 = r3.A5C()     // Catch: java.lang.Throwable -> L1f
            r0 = 1
            if (r1 == 0) goto L1d
        L1c:
            r0 = 0
        L1d:
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L1f
            return r0
        L1f:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L1f
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C05490ra.A1c(X.0Kt):boolean");
    }

    @Override // kotlin.InterfaceC02370Kv
    public final boolean A1e(InterfaceC02350Kt interfaceC02350Kt) {
        boolean z;
        synchronized (this.A04) {
            InterfaceC02370Kv interfaceC02370Kv = this.A03;
            z = (interfaceC02370Kv == null || interfaceC02370Kv.A1e(this)) && (interfaceC02350Kt.equals(this.A05) || this.A00 != EnumC02360Ku.SUCCESS);
        }
        return z;
    }

    @Override // kotlin.InterfaceC02370Kv
    public final InterfaceC02370Kv A4E() {
        InterfaceC02370Kv A4E;
        synchronized (this.A04) {
            InterfaceC02370Kv interfaceC02370Kv = this.A03;
            A4E = interfaceC02370Kv != null ? interfaceC02370Kv.A4E() : this;
        }
        return A4E;
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x0012, code lost:
    
        if (r3.A05.A5C() != false) goto L8;
     */
    @Override // kotlin.InterfaceC02350Kt, kotlin.InterfaceC02370Kv
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A5C() {
        /*
            r3 = this;
            java.lang.Object r2 = r3.A04
            monitor-enter(r2)
            X.0Kt r0 = r3.A06     // Catch: java.lang.Throwable -> L17
            boolean r0 = r0.A5C()     // Catch: java.lang.Throwable -> L17
            if (r0 != 0) goto L14
            X.0Kt r0 = r3.A05     // Catch: java.lang.Throwable -> L17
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C05490ra.A5C():boolean");
    }

    @Override // kotlin.InterfaceC02350Kt
    public final boolean A5E() {
        boolean A1Z;
        synchronized (this.A04) {
            A1Z = AnonymousClass001.A1Z(this.A00, EnumC02360Ku.CLEARED);
        }
        return A1Z;
    }

    @Override // kotlin.InterfaceC02350Kt
    public final boolean A5G(InterfaceC02350Kt interfaceC02350Kt) {
        if (!(interfaceC02350Kt instanceof C05490ra)) {
            return false;
        }
        C05490ra c05490ra = (C05490ra) interfaceC02350Kt;
        if (this.A05 == null) {
            if (c05490ra.A05 != null) {
                return false;
            }
        } else if (!this.A05.A5G(c05490ra.A05)) {
            return false;
        }
        if (this.A06 == null) {
            if (c05490ra.A06 != null) {
                return false;
            }
        } else if (!this.A06.A5G(c05490ra.A06)) {
            return false;
        }
        return true;
    }

    @Override // kotlin.InterfaceC02370Kv
    public final void A6v(InterfaceC02350Kt interfaceC02350Kt) {
        synchronized (this.A04) {
            if (interfaceC02350Kt.equals(this.A05)) {
                this.A00 = EnumC02360Ku.FAILED;
                InterfaceC02370Kv interfaceC02370Kv = this.A03;
                if (interfaceC02370Kv != null) {
                    interfaceC02370Kv.A6v(this);
                }
            } else {
                this.A01 = EnumC02360Ku.FAILED;
            }
        }
    }

    @Override // kotlin.InterfaceC02370Kv
    public final void A70(InterfaceC02350Kt interfaceC02350Kt) {
        synchronized (this.A04) {
            if (interfaceC02350Kt.equals(this.A06)) {
                this.A01 = EnumC02360Ku.SUCCESS;
            } else {
                this.A00 = EnumC02360Ku.SUCCESS;
                InterfaceC02370Kv interfaceC02370Kv = this.A03;
                if (interfaceC02370Kv != null) {
                    interfaceC02370Kv.A70(this);
                }
                if (!this.A01.isComplete()) {
                    this.A06.clear();
                }
            }
        }
    }

    @Override // kotlin.InterfaceC02350Kt
    public final void clear() {
        synchronized (this.A04) {
            this.A02 = false;
            EnumC02360Ku enumC02360Ku = EnumC02360Ku.CLEARED;
            this.A00 = enumC02360Ku;
            this.A01 = enumC02360Ku;
            this.A06.clear();
            this.A05.clear();
        }
    }

    @Override // kotlin.InterfaceC02350Kt
    public final boolean isComplete() {
        boolean A1Z;
        synchronized (this.A04) {
            A1Z = AnonymousClass001.A1Z(this.A00, EnumC02360Ku.SUCCESS);
        }
        return A1Z;
    }

    @Override // kotlin.InterfaceC02350Kt
    public final boolean isRunning() {
        boolean A1Z;
        synchronized (this.A04) {
            A1Z = AnonymousClass001.A1Z(this.A00, EnumC02360Ku.RUNNING);
        }
        return A1Z;
    }

    @Override // kotlin.InterfaceC02350Kt
    public final void pause() {
        synchronized (this.A04) {
            if (!this.A01.isComplete()) {
                this.A01 = EnumC02360Ku.PAUSED;
                this.A06.pause();
            }
            if (!this.A00.isComplete()) {
                this.A00 = EnumC02360Ku.PAUSED;
                this.A05.pause();
            }
        }
    }

    public C05490ra(InterfaceC02370Kv interfaceC02370Kv, @Nullable Object obj) {
        EnumC02360Ku enumC02360Ku = EnumC02360Ku.CLEARED;
        this.A00 = enumC02360Ku;
        this.A01 = enumC02360Ku;
        this.A04 = obj;
        this.A03 = interfaceC02370Kv;
    }
}
