package X;

import com.facebook.react.bridge.Promise;
import com.oculus.react.library.LibraryModule;

/* renamed from: X.0tq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C18830tq extends AbstractC29491bX implements C2O1 {
    public final int $t;
    public int A00;
    public final Object A01;
    public final Object A02;
    public final String A03;
    public final String A04;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    public C18830tq(Promise promise, LibraryModule libraryModule, String str, Promise promise2, String str2, InterfaceC17170qF<? super C18830tq> interfaceC17170qF) {
        super(str2, 1);
        this.$t = interfaceC17170qF;
        this.A02 = libraryModule;
        this.A03 = str;
        this.A01 = promise;
        this.A04 = promise2;
    }

    @Override // X.C2O1
    public final /* bridge */ /* synthetic */ Object ABE(Object obj) {
        int i;
        int i2 = this.$t;
        InterfaceC17170qF interfaceC17170qF = (InterfaceC17170qF) obj;
        LibraryModule libraryModule = (LibraryModule) this.A02;
        String str = this.A03;
        Promise promise = (Promise) this.A01;
        String str2 = this.A04;
        switch (i2) {
            case 0:
                i = 0;
                break;
            case 1:
                i = 1;
                break;
            case 2:
                i = 2;
                break;
            case 3:
                i = 3;
                break;
            case 4:
                i = 4;
                break;
            default:
                i = 5;
                break;
        }
        return new C18830tq(promise, libraryModule, str, str2, interfaceC17170qF, i).A02(C2RN.A00);
    }
}
