package kotlin;

import androidx.annotation.NonNull;
import java.util.Map;

/* renamed from: X.0If, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01820If {
    public static final InterfaceC01800Id<?> A01 = new InterfaceC01800Id<Object>() { // from class: X.0uW
        @Override // kotlin.InterfaceC01800Id
        @NonNull
        public final InterfaceC01810Ie<Object> A1T(@NonNull Object obj) {
            return new InterfaceC01810Ie<Object>(obj) { // from class: X.0uV
                public final Object A00;

                @Override // kotlin.InterfaceC01810Ie
                public final void A1r() {
                }

                {
                    this.A00 = obj;
                }

                @Override // kotlin.InterfaceC01810Ie
                @NonNull
                public final Object A8D() {
                    return this.A00;
                }
            };
        }

        @Override // kotlin.InterfaceC01800Id
        @NonNull
        public final Class<Object> A37() {
            throw new UnsupportedOperationException("Not implemented");
        }
    };
    public final Map<Class<?>, InterfaceC01800Id<?>> A00 = AnonymousClass001.A0p();
}
