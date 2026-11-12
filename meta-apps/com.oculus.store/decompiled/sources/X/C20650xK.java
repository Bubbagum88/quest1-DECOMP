package X;

import androidx.room.coroutines.PassthroughConnection;
import com.oculus.react.QuickPromotionSdkModule;

/* renamed from: X.0xK, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C20650xK extends AbstractC29491bX implements C2O1 {
    public final int $t;
    public int A00;
    public Object A01;
    public final Object A02;
    public final String A03;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    public C20650xK(Object obj, PassthroughConnection passthroughConnection, String str, C2O1<? super InterfaceC33441ih, ? extends R> c2o1, InterfaceC17170qF<? super C20650xK> interfaceC17170qF) {
        super(c2o1, 1);
        this.$t = interfaceC17170qF;
        this.A02 = obj;
        this.A03 = str;
        this.A01 = passthroughConnection;
    }

    @Override // X.C2O1
    public final /* bridge */ /* synthetic */ Object ABE(Object obj) {
        Object obj2;
        Object obj3;
        String str;
        int i;
        C20650xK c20650xK;
        InterfaceC17170qF interfaceC17170qF = (InterfaceC17170qF) obj;
        switch (this.$t) {
            case 0:
                obj2 = this.A02;
                str = this.A03;
                obj3 = this.A01;
                i = 0;
                c20650xK = new C20650xK(obj2, obj3, str, interfaceC17170qF, i);
                return c20650xK.A02(C2RN.A00);
            case 1:
                c20650xK = new C20650xK((QuickPromotionSdkModule) this.A02, this.A03, interfaceC17170qF);
                return c20650xK.A02(C2RN.A00);
            case 2:
                obj2 = this.A02;
                str = this.A03;
                obj3 = this.A01;
                i = 2;
                c20650xK = new C20650xK(obj2, obj3, str, interfaceC17170qF, i);
                return c20650xK.A02(C2RN.A00);
            case 3:
                obj2 = this.A02;
                str = this.A03;
                obj3 = this.A01;
                i = 3;
                c20650xK = new C20650xK(obj2, obj3, str, interfaceC17170qF, i);
                return c20650xK.A02(C2RN.A00);
            case 4:
                obj2 = this.A02;
                obj3 = this.A01;
                str = this.A03;
                i = 4;
                c20650xK = new C20650xK(obj2, obj3, str, interfaceC17170qF, i);
                return c20650xK.A02(C2RN.A00);
            default:
                return new C20650xK(this.A02, this.A01, this.A03, interfaceC17170qF, 5).A02(C2RN.A00);
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C20650xK(QuickPromotionSdkModule quickPromotionSdkModule, String str, InterfaceC17170qF<? super C20650xK> interfaceC17170qF) {
        super(interfaceC17170qF, 1);
        this.$t = 1;
        this.A02 = quickPromotionSdkModule;
        this.A03 = str;
    }
}
