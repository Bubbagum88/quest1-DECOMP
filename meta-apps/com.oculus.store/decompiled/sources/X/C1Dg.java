package X;

import android.content.Context;
import com.google.common.base.UltralightOptionalBridge;
import java.io.Serializable;

/* renamed from: X.1Dg, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1Dg<T> extends UltralightOptionalBridge<T> implements Serializable {
    public static final Object A00 = AnonymousClass000.A0b();
    public volatile T mInstance = null;
    public final C1E4<T> mNullableSupplier;
    public final C1E3 mScopeCacheChecker;

    /* JADX WARN: Incorrect types in method signature: (LX/1E4<TT;>;LX/1E3;)V */
    public C1Dg(C1E3 c1e3, C1E4 c1e4) {
        this.mNullableSupplier = c1e4;
        this.mScopeCacheChecker = c1e3;
    }

    @Override // com.google.common.base.Optional
    public final boolean equals(Object obj) {
        return (obj instanceof C1Dg) && this.mNullableSupplier == ((C1Dg) obj).mNullableSupplier;
    }

    @Override // com.google.common.base.Optional
    public final T get() {
        if (this.mNullableSupplier == null) {
            throw AnonymousClass000.A0Y("This binding is not present so a value cannot be returned.  Please call isPresent() before calling get()");
        }
        this.mInstance = orNull();
        if (this.mInstance != null) {
            return this.mInstance;
        }
        throw AnonymousClass000.A0a("The nullable provider returned a null value. If you want to handle null cases yourself, call .orNull() instead of .get() or check isPresent() first, which returns false for a null value.");
    }

    @Override // com.google.common.base.Optional
    public final int hashCode() {
        return AnonymousClass002.A0A(this.mNullableSupplier);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // com.google.common.base.Optional
    public final T orNull() {
        T tA00;
        if (this.mNullableSupplier == null) {
            return null;
        }
        if (this.mInstance == null) {
            C1E3 c1e3 = this.mScopeCacheChecker;
            if (c1e3 == null) {
                tA00 = this.mNullableSupplier.A00();
            } else {
                Object obj = c1e3.A00;
                tA00 = (T) c1e3.A00();
                if (tA00 == null) {
                    synchronized (obj) {
                        tA00 = (T) c1e3.A00();
                        if (tA00 == null) {
                            tA00 = this.mNullableSupplier.A00();
                            Object obj2 = tA00 == null ? A00 : tA00;
                            if (c1e3 instanceof C24741Dt) {
                                C11Y.A00.getValue();
                                throw AnonymousClass000.A0V("The given FoaUserSession does not implement FoaUserScopeObjCache");
                            }
                            C24721Dr c24721Dr = (C24721Dr) c1e3;
                            Context context = c24721Dr.A00;
                            if (context instanceof C1E6) {
                                ((C1E6) context).AMI(c24721Dr.A02, obj2);
                            } else {
                                C24641Df.A00(context).put(c24721Dr.A01, obj2);
                            }
                        }
                    }
                }
            }
            this.mInstance = tA00;
        }
        if (this.mInstance != A00) {
            return this.mInstance;
        }
        return null;
    }

    @Override // com.google.common.base.Optional
    public final String toString() {
        C1E4<T> c1e4 = this.mNullableSupplier;
        return AbstractC10410d4.A0G("NullableOptionalOf: ", c1e4 == null ? "missing binding" : c1e4.toString());
    }
}
