package kotlinx.coroutines;

import kotlin.Metadata;
import org.jetbrains.annotations.Nullable;

/* compiled from: JobSupport.kt */
@Metadata
/* loaded from: classes2.dex */
public interface Incomplete {
    @Nullable
    NodeList getList();

    boolean isActive();
}
