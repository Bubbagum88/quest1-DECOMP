package com.facebook.inject;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.ultralight.UL;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class UltralightLazy<T> extends AbstractDefaultScopeLazy<T> {
    private final int mBindingId;

    private UltralightLazy(int i, InjectorLike injectorLike) {
        super(injectorLike);
        this.mBindingId = i;
    }

    @Override // com.facebook.inject.AbstractDefaultScopeLazy
    protected final T onGetInstance(InjectorLike injectorLike) {
        try {
            return (T) UL.factorymap.get(this.mBindingId, injectorLike, (Object) null);
        } catch (IllegalArgumentException e) {
            throw new IllegalArgumentException(String.format("Invalid binding id %d", Integer.valueOf(this.mBindingId)), e);
        }
    }

    public static UltralightLazy get$af8e3f9(int i, InjectorLike injectorLike) {
        return new UltralightLazy(i, injectorLike);
    }
}
