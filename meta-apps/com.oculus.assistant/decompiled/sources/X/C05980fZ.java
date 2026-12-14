package X;

import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "kotlinx.coroutines.JobSupport$children$1", f = "JobSupport.kt", i = {1, 1, 1}, l = {952, 954}, m = "invokeSuspend", n = {"$this$sequence", "this_$iv", "cur$iv"}, s = {"L$0", "L$1", "L$2"})
/* renamed from: X.0fZ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05980fZ extends AnonymousClass028 implements C08Z {
    public /* synthetic */ Object L$0;
    public Object L$1;
    public Object L$2;
    public int label;
    public final /* synthetic */ C07410jw this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C05980fZ(C0Gs c0Gs, C07410jw c07410jw) {
        super(c0Gs);
        this.this$0 = c07410jw;
    }

    @Override // X.C09C
    public final C0Gs create(Object obj, C0Gs c0Gs) {
        C05980fZ c05980fZ = new C05980fZ(c0Gs, this.this$0);
        c05980fZ.L$0 = obj;
        return c05980fZ;
    }

    @Override // X.C08Z
    public final /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
        return ((C05980fZ) create(obj, (C0Gs) obj2)).invokeSuspend(C0EC.A00);
    }

    /* JADX WARN: Removed duplicated region for block: B:9:0x0023  */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:10:0x0025 -> B:6:0x0019). Please report as a decompilation issue!!! */
    @Override // X.C09C
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object invokeSuspend(java.lang.Object r7) {
        /*
            r6 = this;
            X.0JW r5 = X.C0JW.COROUTINE_SUSPENDED
            int r0 = r6.label
            r4 = 2
            r3 = 1
            if (r0 == 0) goto L3c
            if (r0 == r3) goto L70
            if (r0 != r4) goto L69
            java.lang.Object r0 = r6.L$2
            X.0gD r0 = (X.C06240gD) r0
            java.lang.Object r1 = r6.L$1
            java.lang.Object r2 = r6.L$0
            X.08B r2 = (X.C08B) r2
            X.C0AW.A00(r7)
        L19:
            X.0gD r0 = r0.A03()
        L1d:
            boolean r3 = X.C02940Rv.A0D(r0, r1)
            if (r3 != 0) goto L73
            boolean r3 = r0 instanceof X.C0k8
            if (r3 == 0) goto L19
            r3 = r0
            X.0k8 r3 = (X.C0k8) r3
            X.0jw r3 = r3.A00
            r6.L$0 = r2
            r6.L$1 = r1
            r6.L$2 = r0
            r6.label = r4
            r2.A01 = r3
        L36:
            r0 = 3
            r2.A00 = r0
            r2.A03 = r6
            return r5
        L3c:
            X.C0AW.A00(r7)
            java.lang.Object r2 = r6.L$0
            X.08B r2 = (X.C08B) r2
            X.0jw r0 = r6.this$0
            java.lang.Object r1 = r0.A0B()
            boolean r0 = r1 instanceof X.C0k8
            if (r0 == 0) goto L56
            X.0k8 r1 = (X.C0k8) r1
            X.0jw r0 = r1.A00
            r6.label = r3
            r2.A01 = r0
            goto L36
        L56:
            boolean r0 = r1 instanceof X.InterfaceC08460mH
            if (r0 == 0) goto L73
            X.0mH r1 = (X.InterfaceC08460mH) r1
            X.0jq r1 = r1.A2k()
            if (r1 == 0) goto L73
            java.lang.Object r0 = r1.A02()
            X.0gD r0 = (X.C06240gD) r0
            goto L1d
        L69:
            java.lang.String r0 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0A(r0)
            throw r0
        L70:
            X.C0AW.A00(r7)
        L73:
            X.0EC r0 = X.C0EC.A00
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C05980fZ.invokeSuspend(java.lang.Object):java.lang.Object");
    }
}
