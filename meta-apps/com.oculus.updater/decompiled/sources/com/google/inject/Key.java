package com.google.inject;

import com.facebook.infer.annotation.Nullsafe;
import java.lang.annotation.Annotation;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.STRICT)
/* loaded from: classes.dex */
public class Key<T> {
    private final AnnotationStrategy annotationStrategy = NullAnnotationStrategy.INSTANCE;
    private final TypeLiteral<T> typeLiteral = (TypeLiteral<T>) TypeLiteral.fromSuperclassTypeParameter(getClass());
    private final int hashCode = computeHashCode();

    interface AnnotationStrategy {
    }

    private Key() {
    }

    private int computeHashCode() {
        return (this.typeLiteral.hashCode() * 31) + this.annotationStrategy.hashCode();
    }

    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof Key)) {
            return false;
        }
        Key key = (Key) obj;
        return this.annotationStrategy.equals(key.annotationStrategy) && this.typeLiteral.equals(key.typeLiteral);
    }

    public final int hashCode() {
        return this.hashCode;
    }

    public final String toString() {
        return "Key[type=" + this.typeLiteral + ", annotation=" + this.annotationStrategy + "]";
    }

    enum NullAnnotationStrategy implements AnnotationStrategy {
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

        public AnnotationStrategy withoutAttributes() {
            throw new UnsupportedOperationException("Key already has no attributes.");
        }
    }
}
