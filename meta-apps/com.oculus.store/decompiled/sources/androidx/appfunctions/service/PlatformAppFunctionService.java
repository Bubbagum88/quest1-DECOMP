package androidx.appfunctions.service;

import X.AbstractAppFunctionServiceC27031Rj;
import X.AbstractC31751fg;
import X.AnonymousClass001;
import X.C1Ou;
import X.C1SB;
import X.C1SC;
import android.content.Context;
import androidx.appfunctions.internal.AggregatedAppFunctionInventory;

/* loaded from: classes.dex */
public final class PlatformAppFunctionService extends AbstractAppFunctionServiceC27031Rj {
    public AppFunctionServiceDelegate A00;

    /* JADX WARN: Removed duplicated region for block: B:11:0x001e  */
    @Override // X.AbstractAppFunctionServiceC27031Rj
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.lang.Object executeFunction(X.C27021Rf r6, X.InterfaceC17170qF<? super X.C1S7> r7) throws java.lang.Throwable {
        /*
            r5 = this;
            boolean r0 = r7 instanceof X.C1Rp
            if (r0 == 0) goto L1e
            r4 = r7
            X.1Rp r4 = (X.C1Rp) r4
            int r2 = r4.label
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L1e
            int r2 = r2 - r1
            r4.label = r2
        L12:
            java.lang.Object r3 = r4.result
            X.0fP r2 = X.EnumC11810fP.A02
            int r0 = r4.label
            r1 = 1
            if (r0 == 0) goto L29
            if (r0 != r1) goto L24
            goto L43
        L1e:
            X.1Rp r4 = new X.1Rp
            r4.<init>(r5, r7)
            goto L12
        L24:
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0W()
            throw r0
        L29:
            X.AbstractC15950nj.A00(r3)
            androidx.appfunctions.service.AppFunctionServiceDelegate r0 = r5.A00     // Catch: java.lang.Exception -> L4a X.AbstractC27061Rs -> L55
            if (r0 != 0) goto L3a
            java.lang.String r0 = "delegate"
            X.C12060fs.A0a(r0)     // Catch: java.lang.Exception -> L4a X.AbstractC27061Rs -> L55
            X.03u r0 = X.C008403u.createAndThrow()     // Catch: java.lang.Exception -> L4a X.AbstractC27061Rs -> L55
            throw r0     // Catch: java.lang.Exception -> L4a X.AbstractC27061Rs -> L55
        L3a:
            r4.label = r1     // Catch: java.lang.Exception -> L4a X.AbstractC27061Rs -> L55
            java.lang.Object r3 = r0.A05(r6, r4)     // Catch: java.lang.Exception -> L4a X.AbstractC27061Rs -> L55
            if (r3 != r2) goto L46
            return r2
        L43:
            X.AbstractC15950nj.A00(r3)     // Catch: java.lang.Exception -> L4a X.AbstractC27061Rs -> L55
        L46:
            r2 = r3
            X.1S7 r2 = (X.C1S7) r2     // Catch: java.lang.Exception -> L4a X.AbstractC27061Rs -> L55
            return r2
        L4a:
            r0 = move-exception
            java.lang.String r0 = r0.getMessage()
            X.1Rv r1 = new X.1Rv
            r1.<init>(r0)
            goto L56
        L55:
            r1 = move-exception
        L56:
            X.1Rq r2 = new X.1Rq
            r2.<init>(r1)
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.appfunctions.service.PlatformAppFunctionService.executeFunction(X.1Rf, X.0qF):java.lang.Object");
    }

    /* JADX WARN: Multi-variable type inference failed */
    public void onCreate() {
        super/*android.app.Service*/.onCreate();
        Context context = (Context) this;
        AbstractC31751fg abstractC31751fg = (AbstractC31751fg) C1Ou.A00.getValue();
        AggregatedAppFunctionInventory aggregatedAppFunctionInventoryA00 = C1SC.A00();
        if (aggregatedAppFunctionInventoryA00 == null) {
            throw AnonymousClass001.A0W();
        }
        this.A00 = new AppFunctionServiceDelegate(context, aggregatedAppFunctionInventoryA00, C1SC.A03(), C1SB.A00(), abstractC31751fg);
    }
}
