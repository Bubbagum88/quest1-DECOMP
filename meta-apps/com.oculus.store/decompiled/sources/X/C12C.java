package X;

import android.content.Context;
import android.os.ResultReceiver;
import androidx.room.TriggerBasedInvalidationTracker;

/* renamed from: X.12C, reason: invalid class name */
/* loaded from: classes.dex */
public final class C12C extends AbstractC29491bX implements C2O2 {
    public final int $t;
    public int A00;
    public Object A01;
    public final Object A02;
    public final Object A03;
    public final Object A04;
    public final boolean A05;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (Landroidx/room/TriggerBasedInvalidationTracker;[IZ[Ljava/lang/String;LX/0qF<-LX/12C;>;)V */
    public C12C(TriggerBasedInvalidationTracker triggerBasedInvalidationTracker, InterfaceC17170qF interfaceC17170qF, int[] iArr, String[] strArr, boolean z) {
        super(interfaceC17170qF, 2);
        this.$t = 0;
        this.A04 = triggerBasedInvalidationTracker;
        this.A03 = iArr;
        this.A05 = z;
        this.A02 = strArr;
    }

    @Override // X.AbstractC31141eW
    public final InterfaceC17170qF<C2RN> A03(Object obj, InterfaceC17170qF<?> interfaceC17170qF) {
        Object obj2;
        Object obj3;
        boolean z;
        Object obj4;
        int i;
        int i2 = this.$t;
        Object obj5 = this.A04;
        switch (i2) {
            case 0:
                C12C c12c = new C12C((TriggerBasedInvalidationTracker) obj5, interfaceC17170qF, (int[]) this.A03, (String[]) this.A02, this.A05);
                c12c.A01 = obj;
                return c12c;
            case 1:
                obj2 = this.A01;
                obj3 = this.A02;
                z = this.A05;
                obj4 = this.A03;
                i = 1;
                break;
            case 2:
                obj2 = this.A01;
                obj3 = this.A02;
                z = this.A05;
                obj4 = this.A03;
                i = 2;
                break;
            case 3:
                obj2 = this.A01;
                obj3 = this.A02;
                z = this.A05;
                obj4 = this.A03;
                i = 3;
                break;
            default:
                obj3 = this.A02;
                obj4 = this.A03;
                obj2 = this.A01;
                z = this.A05;
                i = 4;
                break;
        }
        return new C12C(obj3, obj4, obj2, obj5, interfaceC17170qF, i, z);
    }

    @Override // X.C2O2
    public final /* bridge */ /* synthetic */ Object ABF(Object obj, Object obj2) {
        return ((AbstractC31141eW) A03(obj, (InterfaceC17170qF) obj2)).A02(C2RN.A00);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    public C12C(Object obj, AnonymousClass143 anonymousClass143, Context context, ResultReceiver resultReceiver, AnonymousClass145 anonymousClass145, boolean z, InterfaceC17170qF<? super C12C> interfaceC17170qF) {
        super(anonymousClass145, 2);
        this.$t = z ? 1 : 0;
        this.A04 = resultReceiver;
        this.A02 = obj;
        this.A03 = anonymousClass143;
        this.A01 = context;
        this.A05 = interfaceC17170qF;
    }
}
