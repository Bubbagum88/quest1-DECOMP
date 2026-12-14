package com.google.common.base;

import com.google.common.annotations.GwtCompatible;
import kotlin.AnonymousClass001;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* loaded from: classes.dex */
public final class Absent<T> extends Optional<T> {
    public static final Absent<Object> INSTANCE = new Absent<>();
    public static final long serialVersionUID = 0;

    @Override // com.google.common.base.Optional
    public int hashCode() {
        return 2040732332;
    }

    @Override // com.google.common.base.Optional
    public boolean isPresent() {
        return false;
    }

    @Override // com.google.common.base.Optional
    public String toString() {
        return "Optional.absent()";
    }

    @Override // com.google.common.base.Optional
    public T get() {
        throw AnonymousClass001.A0N("Optional.get() cannot be called on an absent value");
    }

    private Object readResolve() {
        return INSTANCE;
    }

    @Override // com.google.common.base.Optional
    public boolean equals(@NullableDecl Object obj) {
        return AnonymousClass001.A1Z(obj, this);
    }
}
