package kotlin.coroutines.jvm.internal;

import X.AnonymousClass027;
import X.C08Z;
import X.C0EC;
import X.C0Gs;
import com.oculus.aidl.OVRServiceInterface;

/* loaded from: classes2.dex */
public class KtSLambdaShape1S0201000 extends AnonymousClass027 implements C08Z {
    public int A00;
    public Object A01;
    public Object A02;
    public final int A03;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public KtSLambdaShape1S0201000(Object obj, Object obj2, C0Gs c0Gs, int i) {
        super(2, c0Gs);
        this.A03 = i;
        this.A02 = obj;
        this.A01 = obj2;
    }

    @Override // X.C09C
    public final C0Gs create(Object obj, C0Gs c0Gs) {
        Object obj2;
        Object obj3;
        int i;
        Object obj4;
        Object obj5;
        int i2;
        Object obj6;
        int i3;
        Object obj7;
        int i4;
        switch (this.A03) {
            case 0:
                obj6 = this.A01;
                i3 = 0;
                KtSLambdaShape1S0201000 ktSLambdaShape1S0201000 = new KtSLambdaShape1S0201000(obj6, c0Gs, i3, 42);
                ktSLambdaShape1S0201000.A02 = obj;
                return ktSLambdaShape1S0201000;
            case 1:
                obj6 = this.A01;
                i3 = 1;
                KtSLambdaShape1S0201000 ktSLambdaShape1S02010002 = new KtSLambdaShape1S0201000(obj6, c0Gs, i3, 42);
                ktSLambdaShape1S02010002.A02 = obj;
                return ktSLambdaShape1S02010002;
            case 2:
                obj2 = this.A02;
                obj3 = this.A01;
                i = 2;
                return new KtSLambdaShape1S0201000(obj2, obj3, c0Gs, i);
            case 3:
                obj6 = this.A01;
                i3 = 3;
                KtSLambdaShape1S0201000 ktSLambdaShape1S020100022 = new KtSLambdaShape1S0201000(obj6, c0Gs, i3, 42);
                ktSLambdaShape1S020100022.A02 = obj;
                return ktSLambdaShape1S020100022;
            case 4:
                obj4 = this.A01;
                obj5 = this.A02;
                i2 = 4;
                return new KtSLambdaShape1S0201000(obj5, obj4, c0Gs, i2);
            case 5:
                obj4 = this.A01;
                obj5 = this.A02;
                i2 = 5;
                return new KtSLambdaShape1S0201000(obj5, obj4, c0Gs, i2);
            case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                obj2 = this.A02;
                obj3 = this.A01;
                i = 6;
                return new KtSLambdaShape1S0201000(obj2, obj3, c0Gs, i);
            case 7:
                obj2 = this.A02;
                obj3 = this.A01;
                i = 7;
                return new KtSLambdaShape1S0201000(obj2, obj3, c0Gs, i);
            case 8:
                obj4 = this.A01;
                obj5 = this.A02;
                i2 = 8;
                return new KtSLambdaShape1S0201000(obj5, obj4, c0Gs, i2);
            case OVRServiceInterface.Stub.TRANSACTION_getLatestAvailableAppInformation /* 9 */:
                obj2 = this.A02;
                obj3 = this.A01;
                i = 9;
                return new KtSLambdaShape1S0201000(obj2, obj3, c0Gs, i);
            case OVRServiceInterface.Stub.TRANSACTION_getInvitableUsersFlowIntent /* 10 */:
                KtSLambdaShape1S0201000 ktSLambdaShape1S02010003 = new KtSLambdaShape1S0201000(this.A02, c0Gs, 10);
                ktSLambdaShape1S02010003.A01 = obj;
                return ktSLambdaShape1S02010003;
            case OVRServiceInterface.Stub.TRANSACTION_getInstalledVRApplications /* 11 */:
                obj7 = this.A02;
                i4 = 11;
                return new KtSLambdaShape1S0201000(obj7, c0Gs, i4);
            case OVRServiceInterface.Stub.TRANSACTION_setSystemVoipPassthrough /* 12 */:
                obj7 = this.A02;
                i4 = 12;
                return new KtSLambdaShape1S0201000(obj7, c0Gs, i4);
            default:
                obj7 = this.A02;
                i4 = 13;
                return new KtSLambdaShape1S0201000(obj7, c0Gs, i4);
        }
    }

    @Override // X.C08Z
    public final /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
        return ((KtSLambdaShape1S0201000) create(obj, (C0Gs) obj2)).invokeSuspend(C0EC.A00);
    }

    /* JADX WARN: Code restructure failed: missing block: B:18:0x0053, code lost:
    
        if (r0 == 1) goto L72;
     */
    /* JADX WARN: Code restructure failed: missing block: B:19:0x01fd, code lost:
    
        X.C0AW.A00(r3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x01fb, code lost:
    
        if (r0 != r6) goto L299;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:133:0x03c1  */
    /* JADX WARN: Removed duplicated region for block: B:212:0x0571 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:213:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:22:0x013e A[RETURN] */
    @Override // X.C09C
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object invokeSuspend(java.lang.Object r32) {
        /*
            Method dump skipped, instructions count: 2214
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.coroutines.jvm.internal.KtSLambdaShape1S0201000.invokeSuspend(java.lang.Object):java.lang.Object");
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public KtSLambdaShape1S0201000(Object obj, C0Gs c0Gs, int i, int i2) {
        super(2, c0Gs);
        this.A03 = i;
        this.A01 = obj;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public KtSLambdaShape1S0201000(Object obj, C0Gs c0Gs, int i) {
        super(2, c0Gs);
        this.A03 = i;
        this.A02 = obj;
    }
}
