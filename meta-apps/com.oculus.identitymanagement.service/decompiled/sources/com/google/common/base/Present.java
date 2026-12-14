package com.google.common.base;

/* loaded from: classes.dex */
final class Present<T> extends Optional<T> {
    private final T reference;

    Present(T t) {
        this.reference = t;
    }

    @Override // com.google.common.base.Optional
    public final T or(T t) {
        Preconditions.checkNotNull(t, "use Optional.orNull() instead of Optional.or(null)");
        return this.reference;
    }

    public final boolean equals(Object obj) {
        if (obj instanceof Present) {
            return this.reference.equals(((Present) obj).reference);
        }
        return false;
    }

    public final int hashCode() {
        return this.reference.hashCode() + 1502476572;
    }

    public final String toString() {
        return "Optional.of(" + this.reference + ")";
    }
}
