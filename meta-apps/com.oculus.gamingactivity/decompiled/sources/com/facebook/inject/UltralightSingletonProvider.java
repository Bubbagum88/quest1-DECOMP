package com.facebook.inject;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.ultralight.UL;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class UltralightSingletonProvider<T> extends AbstractDefaultScopeProvider<T> implements Lazy<T> {
    private final int mBindingId;

    private UltralightSingletonProvider(int i, InjectorLike injectorLike) {
        super(injectorLike);
        this.mBindingId = i;
    }

    @Override // com.facebook.inject.AbstractDefaultScopeProvider
    protected final T onGetInstance(InjectorLike injectorLike) {
        try {
            return (T) UL.factorymap.get(this.mBindingId, injectorLike, (Object) null);
        } catch (IllegalArgumentException e) {
            throw new IllegalArgumentException(String.format("Invalid binding id %d", Integer.valueOf(this.mBindingId)), e);
        }
    }

    public static UltralightSingletonProvider get$6d439ad3(int i, InjectorLike injectorLike) {
        return new UltralightSingletonProvider(i, injectorLike);
    }
}
