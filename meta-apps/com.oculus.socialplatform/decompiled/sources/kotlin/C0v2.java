package kotlin;

import androidx.annotation.NonNull;
import androidx.loader.app.LoaderManagerImpl;

/* renamed from: X.0v2, reason: invalid class name */
/* loaded from: classes.dex */
public class C0v2 extends C0Em {
    public static final InterfaceC01510En A01 = new InterfaceC01510En() { // from class: X.0v3
        @Override // kotlin.InterfaceC01510En
        @NonNull
        public final <T extends C0Em> T create(@NonNull Class<T> cls) {
            return new C0v2();
        }
    };
    public C002403e<LoaderManagerImpl.LoaderInfo> A00 = new C002403e<>();

    @Override // kotlin.C0Em
    public final void onCleared() {
        C002403e<LoaderManagerImpl.LoaderInfo> c002403e = this.A00;
        if (0 < c002403e.A00) {
            throw AnonymousClass001.A0O("destroy");
        }
        c002403e.A00 = 0;
    }
}
