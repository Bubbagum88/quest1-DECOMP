package kotlin;

import java.lang.annotation.Annotation;
import javax.annotation.Nullable;

/* renamed from: X.0F8, reason: invalid class name */
/* loaded from: classes.dex */
public enum C0F8 implements AnonymousClass035 {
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

    public AnonymousClass035 withoutAttributes() {
        throw new UnsupportedOperationException("Key already has no attributes.");
    }
}
