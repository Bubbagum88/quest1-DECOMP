package androidx.room;

import X.AbstractC29491bX;
import X.C2O2;
import X.C2RN;
import X.EnumC34081k1;
import X.InterfaceC17170qF;
import X.InterfaceC33971jk;
import X.InterfaceC34811lG;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "androidx.room.TriggerBasedInvalidationTracker$syncTriggers$2$1$1$1", f = "InvalidationTracker.kt", l = {318, 319}, m = "invokeSuspend")
/* loaded from: classes.dex */
public final class TriggerBasedInvalidationTracker$syncTriggers$2$1$1$1 extends AbstractC29491bX implements C2O2<InterfaceC34811lG<C2RN>, InterfaceC17170qF<? super C2RN>, Object> {
    public final /* synthetic */ InterfaceC33971jk $connection;
    public final /* synthetic */ EnumC34081k1[] $tablesToSync;
    public int I$0;
    public int I$1;
    public int I$2;
    public Object L$0;
    public Object L$1;
    public Object L$2;
    public int label;
    public final /* synthetic */ TriggerBasedInvalidationTracker this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: ([LX/1k1;Landroidx/room/TriggerBasedInvalidationTracker;LX/1jk;LX/0qF<-Landroidx/room/TriggerBasedInvalidationTracker$syncTriggers$2$1$1$1;>;)V */
    public TriggerBasedInvalidationTracker$syncTriggers$2$1$1$1(InterfaceC33971jk interfaceC33971jk, TriggerBasedInvalidationTracker triggerBasedInvalidationTracker, InterfaceC17170qF interfaceC17170qF, EnumC34081k1[] enumC34081k1Arr) {
        super(interfaceC17170qF, 2);
        this.$tablesToSync = enumC34081k1Arr;
        this.this$0 = triggerBasedInvalidationTracker;
        this.$connection = interfaceC33971jk;
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x003b  */
    /* JADX WARN: Removed duplicated region for block: B:23:0x007a  */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:18:0x005d -> B:10:0x0037). Please report as a decompilation issue!!! */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:20:0x0072 -> B:10:0x0037). Please report as a decompilation issue!!! */
    @Override // X.AbstractC31141eW
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A02(java.lang.Object r13) throws java.lang.Throwable {
        /*
            r12 = this;
            X.0fP r11 = X.EnumC11810fP.A02
            int r0 = r12.label
            r10 = 2
            r9 = 1
            r8 = 0
            if (r0 == 0) goto L15
            if (r0 == r9) goto L22
            if (r0 == r10) goto L22
            java.lang.String r0 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r1 = new java.lang.IllegalStateException
            r1.<init>(r0)
            throw r1
        L15:
            X.AbstractC15950nj.A00(r13)
            X.1k1[] r3 = r12.$tablesToSync
            androidx.room.TriggerBasedInvalidationTracker r4 = r12.this$0
            X.1jk r5 = r12.$connection
            int r0 = r3.length
            r6 = 0
            r7 = 0
            goto L39
        L22:
            int r0 = r12.I$2
            int r7 = r12.I$1
            int r6 = r12.I$0
            java.lang.Object r5 = r12.L$2
            X.1k4 r5 = (X.InterfaceC34111k4) r5
            java.lang.Object r4 = r12.L$1
            androidx.room.TriggerBasedInvalidationTracker r4 = (androidx.room.TriggerBasedInvalidationTracker) r4
            java.lang.Object r3 = r12.L$0
            X.1k1[] r3 = (X.EnumC34081k1[]) r3
            X.AbstractC15950nj.A00(r13)
        L37:
            int r7 = r7 + 1
        L39:
            if (r7 >= r0) goto L7a
            r1 = r3[r7]
            int r2 = r6 + 1
            int r1 = r1.ordinal()
            if (r1 == r8) goto L72
            if (r1 == r9) goto L5f
            if (r1 != r10) goto L74
            r12.L$0 = r3
            r12.L$1 = r4
            r12.L$2 = r5
            r12.I$0 = r2
            r12.I$1 = r7
            r12.I$2 = r0
            r12.label = r10
            java.lang.Object r1 = androidx.room.TriggerBasedInvalidationTracker.A02(r5, r4, r12, r6)
        L5b:
            if (r1 == r11) goto L7c
            r6 = r2
            goto L37
        L5f:
            r12.L$0 = r3
            r12.L$1 = r4
            r12.L$2 = r5
            r12.I$0 = r2
            r12.I$1 = r7
            r12.I$2 = r0
            r12.label = r9
            java.lang.Object r1 = androidx.room.TriggerBasedInvalidationTracker.A01(r5, r4, r12, r6)
            goto L5b
        L72:
            r6 = r2
            goto L37
        L74:
            X.0Fe r1 = new X.0Fe
            r1.<init>()
            throw r1
        L7a:
            X.2RN r11 = X.C2RN.A00
        L7c:
            return r11
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.room.TriggerBasedInvalidationTracker$syncTriggers$2$1$1$1.A02(java.lang.Object):java.lang.Object");
    }

    @Override // X.AbstractC31141eW
    public final InterfaceC17170qF<C2RN> A03(Object obj, InterfaceC17170qF<?> interfaceC17170qF) {
        EnumC34081k1[] enumC34081k1Arr = this.$tablesToSync;
        return new TriggerBasedInvalidationTracker$syncTriggers$2$1$1$1(this.$connection, this.this$0, interfaceC17170qF, enumC34081k1Arr);
    }

    @Override // X.C2O2
    public final /* bridge */ /* synthetic */ Object ABF(InterfaceC34811lG<C2RN> interfaceC34811lG, InterfaceC17170qF<? super C2RN> interfaceC17170qF) {
        return ((TriggerBasedInvalidationTracker$syncTriggers$2$1$1$1) A03(interfaceC34811lG, interfaceC17170qF)).A02(C2RN.A00);
    }
}
