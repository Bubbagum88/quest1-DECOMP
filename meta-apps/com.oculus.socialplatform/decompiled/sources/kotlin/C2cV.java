package kotlin;

import androidx.annotation.NonNull;
import androidx.work.ListenableWorker;
import java.util.Map;
import java.util.Set;
import java.util.UUID;
import kotlin.AbstractC10532lD;
import kotlin.C2cV;

/* renamed from: X.2cV, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2cV<B extends C2cV<?, ?>, W extends AbstractC10532lD> {
    public UUID A00;
    public C10612lN A01;
    public Set<String> A02 = AnonymousClass001.A0q();

    /* JADX WARN: Code restructure failed: missing block: B:8:0x0021, code lost:
    
        if (r1.A06 != false) goto L10;
     */
    @androidx.annotation.NonNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final W A01() {
        /*
            r6 = this;
            r0 = r6
            X.2cO r0 = (kotlin.C2cO) r0
            X.2cP r5 = new X.2cP
            r5.<init>(r0)
            X.2lN r0 = r6.A01
            X.2lO r1 = r0.A08
            X.2lE r0 = r1.A02
            java.util.Set<X.2lC> r0 = r0.A00
            int r0 = r0.size()
            if (r0 > 0) goto L23
            boolean r0 = r1.A04
            if (r0 != 0) goto L23
            boolean r0 = r1.A05
            if (r0 != 0) goto L23
            boolean r0 = r1.A06
            r2 = 0
            if (r0 == 0) goto L24
        L23:
            r2 = 1
        L24:
            X.2lN r1 = r6.A01
            boolean r0 = r1.A0H
            if (r0 == 0) goto L3e
            if (r2 != 0) goto L3b
            long r3 = r1.A03
            r1 = 0
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 <= 0) goto L3e
            java.lang.String r0 = "Expedited jobs cannot be delayed"
        L36:
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass001.A0M(r0)
            throw r0
        L3b:
            java.lang.String r0 = "Expedited jobs only support network and storage constraints"
            goto L36
        L3e:
            java.util.UUID r0 = java.util.UUID.randomUUID()
            r6.A00 = r0
            X.2lN r0 = r6.A01
            X.2lN r1 = new X.2lN
            r1.<init>(r0)
            r6.A01 = r1
            java.util.UUID r0 = r6.A00
            java.lang.String r0 = r0.toString()
            r1.A0E = r0
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2cV.A01():X.2lD");
    }

    public C2cV(@NonNull Class<? extends ListenableWorker> workerClass) {
        UUID randomUUID = UUID.randomUUID();
        this.A00 = randomUUID;
        String uuid = randomUUID.toString();
        String name = workerClass.getName();
        this.A01 = new C10612lN(uuid, name);
        this.A02.add(name);
    }

    public static C2cP A00(C2cV c2cV, Object obj, Object obj2, Map map, int i) {
        map.put(obj, obj2);
        map.put("notif_id", Integer.valueOf(i));
        C08842Pw c08842Pw = new C08842Pw((Map<String, ?>) map);
        C08842Pw.A01(c08842Pw);
        c2cV.A01.A09 = c08842Pw;
        return (C2cP) c2cV.A01();
    }
}
