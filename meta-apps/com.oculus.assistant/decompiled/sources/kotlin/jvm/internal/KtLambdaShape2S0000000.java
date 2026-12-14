package kotlin.jvm.internal;

import X.C02940Rv;
import X.C04G;
import X.C08Z;
import X.C0EC;
import X.C0Iu;
import X.C0S9;
import com.oculus.aidl.OVRServiceInterface;

/* loaded from: classes2.dex */
public class KtLambdaShape2S0000000 extends C04G implements C08Z {
    public final int A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public KtLambdaShape2S0000000(int i) {
        super(2);
        this.A00 = i;
    }

    @Override // X.C08Z
    public final /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
        switch (this.A00) {
            case 0:
                ((Number) obj).intValue();
                return C0EC.A00;
            case 1:
                return ((C0Iu) obj).A53((C0Iu) obj2);
            case 2:
                return Boolean.valueOf(C0S9.A1S(obj));
            case 3:
                return Boolean.valueOf(C02940Rv.A0D(obj, obj2));
            case 4:
                return Integer.valueOf(((Number) obj).intValue() + 1);
            case 5:
            case 7:
                return obj;
            case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
            default:
                return null;
        }
    }
}
