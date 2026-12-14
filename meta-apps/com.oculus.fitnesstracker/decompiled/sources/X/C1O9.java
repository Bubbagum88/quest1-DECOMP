package X;

import androidx.work.OverwritingInputMerger;
import java.util.Set;
import java.util.UUID;

/* renamed from: X.1O9, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1O9 {
    public C16691Ny A00;
    public Set A01 = AnonymousClass001.A0R();
    public UUID A02;

    /* JADX WARN: Code restructure failed: missing block: B:8:0x001e, code lost:
    
        if (r1.A06 != false) goto L10;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C1RR A00() {
        /*
            r6 = this;
            X.1RO r5 = new X.1RO
            r5.<init>(r6)
            X.1Ny r0 = r6.A00
            X.1OV r1 = r0.A08
            X.1RX r0 = r1.A02
            java.util.Set r0 = r0.A00
            int r0 = r0.size()
            if (r0 > 0) goto L20
            boolean r0 = r1.A04
            if (r0 != 0) goto L20
            boolean r0 = r1.A05
            if (r0 != 0) goto L20
            boolean r0 = r1.A06
            r2 = 0
            if (r0 == 0) goto L21
        L20:
            r2 = 1
        L21:
            X.1Ny r1 = r6.A00
            boolean r0 = r1.A0H
            if (r0 == 0) goto L3b
            if (r2 != 0) goto L38
            long r3 = r1.A03
            r1 = 0
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 <= 0) goto L3b
            java.lang.String r0 = "Expedited jobs cannot be delayed"
        L33:
            java.lang.IllegalArgumentException r0 = X.AnonymousClass000.A0E(r0)
            throw r0
        L38:
            java.lang.String r0 = "Expedited jobs only support network and storage constraints"
            goto L33
        L3b:
            java.util.UUID r0 = java.util.UUID.randomUUID()
            r6.A02 = r0
            X.1Ny r0 = r6.A00
            X.1Ny r1 = new X.1Ny
            r1.<init>(r0)
            r6.A00 = r1
            java.util.UUID r0 = r6.A02
            java.lang.String r0 = r0.toString()
            r1.A0E = r0
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1O9.A00():X.1RR");
    }

    public C1O9(Class workerClass) {
        UUID randomUUID = UUID.randomUUID();
        this.A02 = randomUUID;
        String obj = randomUUID.toString();
        String name = workerClass.getName();
        this.A00 = new C16691Ny(obj, name);
        this.A01.add(name);
        this.A00.A0F = OverwritingInputMerger.class.getName();
    }
}
