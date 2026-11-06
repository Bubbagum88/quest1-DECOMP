package X;

import com.oculus.react.library.LibraryModule;

/* renamed from: X.11E, reason: invalid class name */
/* loaded from: classes.dex */
public final class C11E extends AbstractC29491bX implements C2O1 {
    public final int $t;
    public int A00;
    public final Object A01;
    public final String A02;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    public C11E(LibraryModule libraryModule, String str, LibraryModule libraryModule2, InterfaceC17170qF<? super C11E> interfaceC17170qF) {
        super(libraryModule2, 1);
        this.$t = interfaceC17170qF;
        if (interfaceC17170qF != 0) {
            this.A01 = libraryModule;
            this.A02 = str;
        } else {
            this.A02 = str;
            this.A01 = libraryModule;
        }
    }

    @Override // X.C2O1
    public final /* bridge */ /* synthetic */ Object ABE(Object obj) {
        C11E c11e;
        InterfaceC17170qF interfaceC17170qF = (InterfaceC17170qF) obj;
        if (this.$t != 0) {
            c11e = new C11E((LibraryModule) this.A01, this.A02, interfaceC17170qF, 1);
        } else {
            c11e = new C11E((LibraryModule) this.A01, this.A02, interfaceC17170qF, 0);
        }
        return c11e.A02(C2RN.A00);
    }
}
