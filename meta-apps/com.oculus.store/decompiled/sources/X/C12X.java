package X;

import android.app.job.JobParameters;
import androidx.room.TriggerBasedInvalidationTracker;
import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.quicklog.QuickPerformanceLogger;

/* renamed from: X.12X, reason: invalid class name */
/* loaded from: classes.dex */
public final class C12X extends AbstractC29491bX implements C2O2 {
    public final int $t;
    public int A00;
    public Object A01;
    public Object A02;
    public Object A03;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C12X(TriggerBasedInvalidationTracker triggerBasedInvalidationTracker, InterfaceC17170qF<? super C12X> interfaceC17170qF) {
        super(interfaceC17170qF, 2);
        this.$t = 2;
        this.A03 = triggerBasedInvalidationTracker;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:136:0x0260 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:137:0x0261  */
    /* JADX WARN: Removed duplicated region for block: B:254:0x055d A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:266:0x059c A[PHI: r0
  0x059c: PHI (r0v22 java.lang.String) = (r0v11 java.lang.String), (r0v23 java.lang.String) binds: [B:265:0x059a, B:262:0x0592] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:268:0x05a2 A[PHI: r0
  0x05a2: PHI (r0v21 java.lang.String) = (r0v11 java.lang.String), (r0v22 java.lang.String) binds: [B:265:0x059a, B:267:0x05a0] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:68:0x0143  */
    /* JADX WARN: Type inference failed for: r6v7, types: [X.1eO, android.net.ConnectivityManager$NetworkCallback] */
    @Override // X.AbstractC31141eW
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A02(java.lang.Object r25) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 1660
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C12X.A02(java.lang.Object):java.lang.Object");
    }

    @Override // X.AbstractC31141eW
    public final InterfaceC17170qF<C2RN> A03(Object obj, InterfaceC17170qF<?> interfaceC17170qF) {
        Object obj2;
        Object obj3;
        Object obj4;
        int i;
        C12X c12x;
        Object obj5;
        Object obj6;
        int i2;
        Object obj7;
        Object obj8;
        int i3;
        switch (this.$t) {
            case 0:
                obj4 = this.A03;
                obj2 = this.A02;
                obj3 = this.A01;
                i = 0;
                return new C12X(obj3, obj2, obj4, interfaceC17170qF, i);
            case 1:
                obj5 = this.A01;
                obj6 = this.A03;
                i2 = 1;
                return new C12X(obj5, (C31501fB) obj6, (C31101eR) interfaceC17170qF, (InterfaceC17170qF<? super C12X>) i2);
            case 2:
                C12X c12x2 = new C12X((TriggerBasedInvalidationTracker) this.A03, interfaceC17170qF);
                c12x2.A01 = obj;
                return c12x2;
            case 3:
                obj5 = this.A01;
                obj6 = this.A03;
                i2 = 3;
                return new C12X(obj5, (C31501fB) obj6, (C31101eR) interfaceC17170qF, (InterfaceC17170qF<? super C12X>) i2);
            case 4:
                c12x = new C12X(this.A02, interfaceC17170qF, this.A01, (InterfaceC17170qF<? super C12X>) 4);
                c12x.A03 = obj;
                return c12x;
            case 5:
                c12x = new C12X(this.A02, interfaceC17170qF, this.A01, (InterfaceC17170qF<? super C12X>) 5);
                c12x.A03 = obj;
                return c12x;
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                obj4 = this.A03;
                obj2 = this.A02;
                obj3 = this.A01;
                i = 6;
                return new C12X(obj3, obj2, obj4, interfaceC17170qF, i);
            case 7:
                obj7 = this.A01;
                obj8 = this.A03;
                i3 = 7;
                C12X c12x3 = new C12X(obj7, (C31501fB) obj8, (C31101eR) interfaceC17170qF, (InterfaceC17170qF<? super C12X>) i3);
                c12x3.A02 = obj;
                return c12x3;
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                obj4 = this.A03;
                obj2 = this.A02;
                obj3 = this.A01;
                i = 8;
                return new C12X(obj3, obj2, obj4, interfaceC17170qF, i);
            case 9:
                obj4 = this.A03;
                obj2 = this.A02;
                obj3 = this.A01;
                i = 9;
                return new C12X(obj3, obj2, obj4, interfaceC17170qF, i);
            case 10:
                obj4 = this.A03;
                obj2 = this.A02;
                obj3 = this.A01;
                i = 10;
                return new C12X(obj3, obj2, obj4, interfaceC17170qF, i);
            case 11:
                obj2 = this.A02;
                obj3 = this.A01;
                obj4 = this.A03;
                i = 11;
                return new C12X(obj3, obj2, obj4, interfaceC17170qF, i);
            default:
                obj7 = this.A01;
                obj8 = this.A03;
                i3 = 12;
                C12X c12x32 = new C12X(obj7, (C31501fB) obj8, (C31101eR) interfaceC17170qF, (InterfaceC17170qF<? super C12X>) i3);
                c12x32.A02 = obj;
                return c12x32;
        }
    }

    @Override // X.C2O2
    public final /* bridge */ /* synthetic */ Object ABF(Object obj, Object obj2) {
        return ((C12X) A03(obj, (InterfaceC17170qF) obj2)).A02(C2RN.A00);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    public C12X(Object obj, C2O2<? super InterfaceC11790fN, ? super InterfaceC17170qF<? super T>, ? extends Object> c2o2, C33581iv<T> c33581iv, InterfaceC17170qF<? super C12X> interfaceC17170qF) {
        super(c2o2, 2);
        this.$t = interfaceC17170qF;
        this.A01 = c33581iv;
        this.A02 = obj;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    public C12X(Object obj, C31501fB c31501fB, C31101eR c31101eR, InterfaceC17170qF<? super C12X> interfaceC17170qF) {
        super(c31101eR, 2);
        this.$t = interfaceC17170qF;
        this.A01 = obj;
        this.A03 = c31501fB;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    public C12X(Object obj, AbstractJobServiceC17820rW abstractJobServiceC17820rW, QuickPerformanceLogger quickPerformanceLogger, JobParameters jobParameters, InterfaceC17170qF<? super C12X> interfaceC17170qF) {
        super(jobParameters, 2);
        this.$t = interfaceC17170qF;
        this.A03 = quickPerformanceLogger;
        this.A02 = abstractJobServiceC17820rW;
        this.A01 = obj;
    }
}
