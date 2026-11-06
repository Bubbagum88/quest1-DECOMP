package kotlin;

import java.lang.annotation.Annotation;
import javax.annotation.Nullable;

/* renamed from: X.0Kq, reason: invalid class name */
/* loaded from: classes.dex */
public enum C0Kq implements InterfaceC03420gl {
    INSTANCE;

    @Nullable
    public Annotation getAnnotation() {
        return null;
    }

    @Nullable
    public Class<? extends Annotation> getAnnotationType() {
        return null;
    }

    public boolean hasAttributes() {
        return false;
    }

    @Override // java.lang.Enum
    public String toString() {
        return "[none]";
    }

    public InterfaceC03420gl withoutAttributes() {
        throw new UnsupportedOperationException("Key already has no attributes.");
    }
}
