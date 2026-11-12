package X;

import com.google.common.base.UltralightOptionalBridge;
import java.io.Serializable;

/* renamed from: X.1Dh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C24651Dh<T> extends UltralightOptionalBridge<T> implements Serializable {
    public final InterfaceC17670rD<T> mLazyInjection;

    public C24651Dh(InterfaceC17670rD<T> interfaceC17670rD) {
        this.mLazyInjection = interfaceC17670rD;
    }

    @Override // com.google.common.base.Optional
    public final boolean equals(Object obj) {
        return (obj instanceof C24651Dh) && this.mLazyInjection == ((C24651Dh) obj).mLazyInjection;
    }

    @Override // com.google.common.base.Optional
    public final T get() {
        InterfaceC17670rD<T> interfaceC17670rD = this.mLazyInjection;
        if (interfaceC17670rD == null) {
            throw AnonymousClass000.A0Y("This binding is not present so a value cannot be returned.  Please call isPresent() before calling get()");
        }
        T t = (T) interfaceC17670rD.get();
        if (t != null) {
            return t;
        }
        throw AnonymousClass000.A0a("The nullable provider returned a null value. If you want to handle null cases yourself, call .orNull() instead of .get() or check isPresent() first, which returns false for a null value.");
    }

    @Override // com.google.common.base.Optional
    public final int hashCode() {
        return AnonymousClass002.A0A(this.mLazyInjection);
    }

    @Override // com.google.common.base.Optional
    public final T orNull() {
        InterfaceC17670rD<T> interfaceC17670rD = this.mLazyInjection;
        if (interfaceC17670rD == null) {
            return null;
        }
        return (T) interfaceC17670rD.get();
    }

    @Override // com.google.common.base.Optional
    public final String toString() {
        InterfaceC17670rD<T> interfaceC17670rD = this.mLazyInjection;
        return AbstractC10410d4.A0G("OptionalOf: ", interfaceC17670rD == null ? "missing binding" : interfaceC17670rD.toString());
    }
}
