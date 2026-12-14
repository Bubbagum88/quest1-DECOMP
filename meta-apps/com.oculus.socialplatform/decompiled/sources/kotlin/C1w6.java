package kotlin;

import java.lang.annotation.Annotation;
import javax.annotation.Nullable;

/* renamed from: X.1w6, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C1w6 implements C1w9 {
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

    public C1w9 withoutAttributes() {
        throw C1Gd.A0t("Key already has no attributes.");
    }
}
