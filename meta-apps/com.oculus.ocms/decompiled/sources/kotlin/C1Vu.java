package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RequiresApi;
import java.time.Duration;
import java.util.Set;
import java.util.UUID;
import kotlin.C1Vu;
import kotlin.C1Z9;

/* renamed from: X.1Vu, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1Vu<B extends C1Vu<?, ?>, W extends C1Z9> {
    public UUID A00;
    public C1Y4 A01;
    public Set<String> A02 = C04780kz.A11();

    /* JADX WARN: Removed duplicated region for block: B:17:0x002f  */
    @androidx.annotation.NonNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final W A00() {
        /*
            r6 = this;
            r1 = r6
            boolean r0 = r6 instanceof kotlin.C05351Vt
            if (r0 == 0) goto L4d
            X.1Vt r1 = (kotlin.C05351Vt) r1
            X.1Y4 r0 = r1.A01
            boolean r0 = r0.A0H
            if (r0 != 0) goto L4a
            X.1WJ r5 = new X.1WJ
            r5.<init>(r1)
        L12:
            X.1Y4 r0 = r6.A01
            X.1Xd r2 = r0.A08
            int r1 = android.os.Build.VERSION.SDK_INT
            r0 = 24
            if (r1 < r0) goto L22
            boolean r0 = r2.A04()
            if (r0 != 0) goto L2f
        L22:
            boolean r0 = r2.A03
            if (r0 != 0) goto L2f
            boolean r0 = r2.A04
            if (r0 != 0) goto L2f
            boolean r0 = r2.A05
            r2 = 0
            if (r0 == 0) goto L30
        L2f:
            r2 = 1
        L30:
            X.1Y4 r1 = r6.A01
            boolean r0 = r1.A0H
            if (r0 == 0) goto L55
            if (r2 != 0) goto L47
            long r3 = r1.A03
            r1 = 0
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 <= 0) goto L55
            java.lang.String r0 = "Expedited jobs cannot be delayed"
        L42:
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass000.A0G(r0)
            throw r0
        L47:
            java.lang.String r0 = "Expedited jobs only support network and storage constraints"
            goto L42
        L4a:
            java.lang.String r0 = "PeriodicWorkRequests cannot be expedited"
            goto L42
        L4d:
            X.1Vs r1 = (kotlin.C1Vs) r1
            X.1WI r5 = new X.1WI
            r5.<init>(r1)
            goto L12
        L55:
            java.util.UUID r0 = java.util.UUID.randomUUID()
            r6.A00 = r0
            X.1Y4 r0 = r6.A01
            X.1Y4 r1 = new X.1Y4
            r1.<init>(r0)
            r6.A01 = r1
            java.util.UUID r0 = r6.A00
            java.lang.String r0 = r0.toString()
            r1.A0E = r0
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1Vu.A00():X.1Z9");
    }

    /* JADX WARN: Incorrect return type in method signature: (Ljava/time/Duration;)TB; */
    @NonNull
    @RequiresApi(26)
    public final void A01(@NonNull Duration duration) {
        this.A01.A03 = duration.toMillis();
        if (Long.MAX_VALUE - System.currentTimeMillis() <= this.A01.A03) {
            throw AnonymousClass000.A0G("The given initial delay is too large and will cause an overflow!");
        }
    }

    public C1Vu(@NonNull Class<? extends AbstractC05521Yb> cls) {
        UUID uuidRandomUUID = UUID.randomUUID();
        this.A00 = uuidRandomUUID;
        String string = uuidRandomUUID.toString();
        String name = cls.getName();
        this.A01 = new C1Y4(string, name);
        this.A02.add(name);
    }
}
