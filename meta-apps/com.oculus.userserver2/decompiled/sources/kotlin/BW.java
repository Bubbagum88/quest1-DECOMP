package kotlin;

import java.lang.annotation.Annotation;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public enum BW implements Vj {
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

    public Vj withoutAttributes() {
        throw new UnsupportedOperationException("Key already has no attributes.");
    }
}
