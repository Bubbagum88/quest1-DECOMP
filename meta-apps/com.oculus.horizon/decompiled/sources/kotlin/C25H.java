package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RequiresApi;
import java.time.Duration;
import java.util.Set;
import java.util.UUID;
import kotlin.AnonymousClass293;
import kotlin.C25H;

/* renamed from: X.25H, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C25H<B extends C25H<?, ?>, W extends AnonymousClass293> {
    public UUID A00;
    public C2BQ A01;
    public Set<String> A02 = AnonymousClass001.A03();

    /* JADX WARN: Removed duplicated region for block: B:12:0x0025  */
    @androidx.annotation.NonNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final W A00() {
        /*
            r6 = this;
            r0 = r6
            X.25G r0 = (kotlin.C25G) r0
            X.292 r5 = new X.292
            r5.<init>(r0)
            X.2BQ r0 = r6.A01
            X.2Bf r2 = r0.A08
            int r1 = android.os.Build.VERSION.SDK_INT
            r0 = 24
            if (r1 < r0) goto L18
            boolean r0 = r2.A02()
            if (r0 != 0) goto L25
        L18:
            boolean r0 = r2.A03
            if (r0 != 0) goto L25
            boolean r0 = r2.A04
            if (r0 != 0) goto L25
            boolean r0 = r2.A05
            r2 = 0
            if (r0 == 0) goto L26
        L25:
            r2 = 1
        L26:
            X.2BQ r1 = r6.A01
            boolean r0 = r1.A0H
            if (r0 == 0) goto L40
            if (r2 != 0) goto L3d
            long r3 = r1.A03
            r1 = 0
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 <= 0) goto L40
            java.lang.String r0 = "Expedited jobs cannot be delayed"
        L38:
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass000.A0H(r0)
            throw r0
        L3d:
            java.lang.String r0 = "Expedited jobs only support network and storage constraints"
            goto L38
        L40:
            java.util.UUID r0 = java.util.UUID.randomUUID()
            r6.A00 = r0
            X.2BQ r0 = r6.A01
            X.2BQ r1 = new X.2BQ
            r1.<init>(r0)
            r6.A01 = r1
            java.util.UUID r0 = r6.A00
            java.lang.String r0 = r0.toString()
            r1.A0E = r0
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C25H.A00():X.293");
    }

    /* JADX WARN: Incorrect return type in method signature: (Ljava/time/Duration;)TB; */
    @NonNull
    @RequiresApi(26)
    public final void A01(@NonNull Duration duration) {
        this.A01.A03 = duration.toMillis();
        if (Long.MAX_VALUE - System.currentTimeMillis() <= this.A01.A03) {
            throw AnonymousClass000.A0H("The given initial delay is too large and will cause an overflow!");
        }
    }

    public C25H(@NonNull Class<? extends AbstractC10472Br> cls) {
        UUID uuidRandomUUID = UUID.randomUUID();
        this.A00 = uuidRandomUUID;
        String string = uuidRandomUUID.toString();
        String name = cls.getName();
        this.A01 = new C2BQ(string, name);
        this.A02.add(name);
    }
}
