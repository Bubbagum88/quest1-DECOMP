package X;

import com.facebook.react.bridge.Promise;
import com.oculus.react.QuickPromotionSdkModule;
import com.oculus.react.library.LibraryModule;

/* renamed from: X.12j, reason: invalid class name */
/* loaded from: classes.dex */
public final class C12j extends AbstractC29491bX implements C2O1 {
    public final int $t = 1;
    public int A00;
    public Object A01;
    public final Object A02;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C12j(QuickPromotionSdkModule quickPromotionSdkModule, InterfaceC17170qF<? super C12j> interfaceC17170qF) {
        super(interfaceC17170qF, 1);
        this.A02 = quickPromotionSdkModule;
    }

    @Override // X.C2O1
    public final /* bridge */ /* synthetic */ Object ABE(Object obj) {
        C12j c12j;
        InterfaceC17170qF interfaceC17170qF = (InterfaceC17170qF) obj;
        if (this.$t != 0) {
            c12j = new C12j((Promise) this.A01, (LibraryModule) this.A02, interfaceC17170qF);
        } else {
            c12j = new C12j((QuickPromotionSdkModule) this.A02, interfaceC17170qF);
        }
        return c12j.A02(C2RN.A00);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (Lcom/oculus/react/library/LibraryModule;Lcom/facebook/react/bridge/Promise;LX/0qF<-LX/12j;>;)V */
    public C12j(Promise promise, LibraryModule libraryModule, InterfaceC17170qF interfaceC17170qF) {
        super(interfaceC17170qF, 1);
        this.A02 = libraryModule;
        this.A01 = promise;
    }
}
