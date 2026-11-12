package com.facebook.inject;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.ultralight.UL;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class UltralightProvider<T> extends AbstractDefaultScopeProvider<T> {
    private final int mBindingId;

    private UltralightProvider(int i, InjectorLike injectorLike) {
        super(injectorLike);
        this.mBindingId = i;
    }

    @Override // com.facebook.inject.AbstractDefaultScopeProvider
    protected T onGetInstance(InjectorLike injectorLike) {
        try {
            return (T) UL.factorymap.get(this.mBindingId, injectorLike, null);
        } catch (IllegalArgumentException e) {
            throw new IllegalArgumentException(String.format("Invalid binding id %d", Integer.valueOf(this.mBindingId)), e);
        }
    }

    public static UltralightProvider get(int i, InjectorLike injectorLike, Object obj) {
        return new UltralightProvider(i, injectorLike);
    }
}
