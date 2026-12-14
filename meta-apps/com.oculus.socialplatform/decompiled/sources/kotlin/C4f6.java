package kotlin;

import android.os.IInterface;
import com.google.android.gms.common.annotation.KeepForSdk;
import com.google.android.gms.common.api.Scope;
import java.util.Set;

@KeepForSdk
/* renamed from: X.4f6, reason: invalid class name */
/* loaded from: classes3.dex */
public abstract class C4f6<T extends IInterface> extends C4ew<T> implements C4fI, InterfaceC17794fz {
    public final C4ep A00;
    public final Set<Scope> A01;

    /* JADX WARN: Illegal instructions before constructor call */
    @com.google.android.gms.common.annotation.KeepForSdk
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C4f6(@androidx.annotation.NonNull android.content.Context r13, @androidx.annotation.NonNull android.os.Looper r14, kotlin.C4ev r15, @androidx.annotation.NonNull kotlin.C4et r16, @androidx.annotation.NonNull kotlin.C4ep r17, @androidx.annotation.NonNull int r18) {
        /*
            r12 = this;
            java.lang.Object r3 = kotlin.C10002aE.A07
            monitor-enter(r3)
            X.2aE r0 = kotlin.C10002aE.A06     // Catch: java.lang.Throwable -> L5b
            r4 = r13
            if (r0 != 0) goto L17
            android.content.Context r2 = r13.getApplicationContext()     // Catch: java.lang.Throwable -> L5b
            android.os.Looper r1 = r13.getMainLooper()     // Catch: java.lang.Throwable -> L5b
            X.2aE r0 = new X.2aE     // Catch: java.lang.Throwable -> L5b
            r0.<init>(r2, r1)     // Catch: java.lang.Throwable -> L5b
            kotlin.C10002aE.A06 = r0     // Catch: java.lang.Throwable -> L5b
        L17:
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L5b
            X.2aE r9 = kotlin.C10002aE.A06
            com.google.android.gms.common.GoogleApiAvailability r6 = com.google.android.gms.common.GoogleApiAvailability.A00
            kotlin.C11902qj.A01(r15)
            r1 = r16
            kotlin.C11902qj.A01(r1)
            X.4fl r7 = new X.4fl
            r7.<init>(r15)
            X.4fk r8 = new X.4fk
            r8.<init>(r1)
            r0 = r17
            java.lang.String r10 = r0.A03
            r3 = r12
            r5 = r14
            r11 = r18
            r3.<init>(r4, r5, r6, r7, r8, r9, r10, r11)
            r12.A00 = r0
            java.util.Set<com.google.android.gms.common.api.Scope> r2 = r0.A05
            java.util.Iterator r1 = r2.iterator()
        L41:
            boolean r0 = r1.hasNext()
            if (r0 == 0) goto L58
            java.lang.Object r0 = r1.next()
            boolean r0 = r2.contains(r0)
            if (r0 != 0) goto L41
            java.lang.String r0 = "Expanding scopes is not permitted, use implied scopes instead"
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass001.A0N(r0)
            throw r0
        L58:
            r12.A01 = r2
            return
        L5b:
            r0 = move-exception
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L5b
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4f6.<init>(android.content.Context, android.os.Looper, X.4ev, X.4et, X.4ep, int):void");
    }
}
