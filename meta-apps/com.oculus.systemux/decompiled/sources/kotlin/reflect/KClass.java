package kotlin.reflect;

import kotlin.Metadata;
import org.jetbrains.annotations.Nullable;

/* compiled from: KClass.kt */
@Metadata
/* loaded from: classes.dex */
public interface KClass<T> extends KAnnotatedElement, KDeclarationContainer {
    @Nullable
    String getSimpleName();
}
